#!/usr/bin/env python3
from __future__ import annotations

import argparse
from pathlib import Path

from leanlib import Arity, header


SUBS = "₀₁₂₃₄₅₆₇₈₉"


def subscript(n: int) -> str:
    return "".join(SUBS[int(d)] for d in str(n))


def custom(n: int) -> dict[str, str]:
    if n == 0:
        return {
            "implicit_types": "",
            "rel_type": "Rel0",
            "args": "",
            "binders": "",
            "ctor": "",
            "sig_type": "Sig0",
            "proj": "",
            "aux": "",
        }
    if n == 1:
        return {
            "implicit_types": "{α : Sort u}",
            "rel_type": "Rel1 α",
            "args": "x0",
            "binders": "(x0 : α)",
            "ctor": "x0",
            "sig_type": "Sig1 α",
            "proj": "x.x0",
            "aux": "y0",
        }
    if n == 2:
        return {
            "implicit_types": "{α : Sort u} {β : α → Sort v}",
            "rel_type": "Rel2 β",
            "args": "x0 x1",
            "binders": "(x0 : α) (x1 : β x0)",
            "ctor": "x0, x1",
            "sig_type": "Sig2 β",
            "proj": "x.x0 x.x1",
            "aux": "y0 y1",
        }
    a = Arity(n)
    return {
        "implicit_types": a.implicit_types,
        "rel_type": a.rel_type,
        "args": a.args,
        "binders": a.binders,
        "ctor": a.sig_ctor_args,
        "sig_type": f"{a.sig_name} {a.explicit_type_args}",
        "proj": a.sig_proj_args,
        "aux": " ".join(f"y{i}" for i in range(n)),
    }


def le(n: int, p: str, q: str) -> str:
    return f"LeRel{n} ({p}) ({q})"


def union(n: int, p: str, q: str) -> str:
    return f"UnionRel{n} ({p}) ({q})"


def inter(n: int, p: str, q: str) -> str:
    return f"InterRel{n} ({p}) ({q})"


def gen_rel_defs(lines: list[str]) -> None:
    lines.append("abbrev Rel0 := Prop")
    lines.append("abbrev Rel1 (α : Sort u) := α → Prop")
    lines.append("abbrev Rel2 {α : Sort u} (β : α → Sort v) := (x : α) → β x → Prop")
    lines.append("")
    for n in range(3, 16):
        a = Arity(n)
        lines.append(f"abbrev Rel{n} {a.level_params} := {a.rel_body}")
    lines.append("")


def gen_relation_ops(lines: list[str], max_arity: int) -> None:
    for n in range(0, max_arity + 1):
        c = custom(n)
        imp = (c["implicit_types"] + " ") if c["implicit_types"] else ""
        rel = c["rel_type"]
        args = c["args"]
        if n == 0:
            lines.append("def Bot0 : Rel0 := False")
            lines.append("def LeRel0 (p q : Rel0) : Prop := p → q")
            lines.append("def UnionRel0 (p q : Rel0) : Rel0 := p ∨ q")
            lines.append("def InterRel0 (p q : Rel0) : Rel0 := p ∧ q")
        else:
            lines.append(f"def Bot{n} {imp}: {rel} := fun {args} => False")
            lines.append(
                f"def LeRel{n} {imp}(p q : {rel}) : Prop := ∀ {args}, p {args} → q {args}"
            )
            lines.append(
                f"def UnionRel{n} {imp}(p q : {rel}) : {rel} := "
                f"fun {args} => p {args} ∨ q {args}"
            )
            lines.append(
                f"def InterRel{n} {imp}(p q : {rel}) : {rel} := "
                f"fun {args} => p {args} ∧ q {args}"
            )
        lines.append(f"abbrev Le{n} {imp}(p q : {rel}) : Prop := LeRel{n} p q")
        lines.append(f"abbrev Union{n} {imp}(p q : {rel}) : {rel} := UnionRel{n} p q")
        lines.append(f"abbrev Inter{n} {imp}(p q : {rel}) : {rel} := InterRel{n} p q")
        if n <= 14:
            lines.append(
                f"def LeTrans{n} {imp}(p q : {rel} → {rel}) : Prop := ∀ r, {le(n, 'p r', 'q r')}"
            )
            lines.append(
                f"def UnionTrans{n} {imp}(p q : {rel} → {rel}) : {rel} → {rel} := "
                f"fun r => {union(n, 'p r', 'q r')}"
            )
            lines.append(
                f"def InterTrans{n} {imp}(p q : {rel} → {rel}) : {rel} → {rel} := "
                f"fun r => {inter(n, 'p r', 'q r')}"
            )
        lines.append("")

    for n in range(0, max_arity + 1):
        lines.append(f'infix:50 " <{n}= " => LeRel{n}')
    for n in range(0, 15):
        lines.append(f'infix:50 " <{n}== " => LeRel{n}')
    for n in range(0, max_arity + 1):
        lines.append(f'infixl:55 " ∪{subscript(n)} " => UnionRel{n}')
    for n in range(0, max_arity + 1):
        lines.append(f'infixl:60 " ∩{subscript(n)} " => InterRel{n}')
    lines.append("")


def gen_le_lemmas(lines: list[str]) -> None:
    for n in range(0, 15):
        c = custom(n)
        imp = (c["implicit_types"] + " ") if c["implicit_types"] else ""
        rel = c["rel_type"]
        args = c["args"]
        if n == 0:
            lines.append("theorem le0_refl (r : Rel0) : r <0== r := fun h => h")
            lines.append(
                "theorem le0_trans {r₀ r₁ r₂ : Rel0} "
                "(h₀ : r₀ <0== r₁) (h₁ : r₁ <0== r₂) : r₀ <0== r₂ := "
                "fun h => h₁ (h₀ h)"
            )
        else:
            lines.append(
                f"theorem le{n}_refl {imp}(r : {rel}) : r <{n}== r := by\n"
                f"  intro {args} h\n"
                "  exact h"
            )
            lines.append(
                f"theorem le{n}_trans {imp}{{r₀ r₁ r₂ : {rel}}}\n"
                f"    (h₀ : r₀ <{n}== r₁) (h₁ : r₁ <{n}== r₂) : r₀ <{n}== r₂ := by\n"
                f"  intro {args} h\n"
                f"  exact h₁ {args} (h₀ {args} h)"
            )
        lines.append("")


def gen_monotone(lines: list[str]) -> None:
    lines.append(
        "def Monotone1 {α : Sort u} (gf : Rel1 α → Rel1 α) : Prop :=\n"
        "  ∀ x r r', gf r x → r <1= r' → gf r' x\n"
    )
    lines.append(
        "def Monotone1' {α : Sort u} (gf : Rel1 α → Rel1 α) : Prop :=\n"
        "  ∀ r r', r <1= r' → gf r <1== gf r'\n"
    )
    lines.append(
        "theorem monotone1_eq {α : Sort u} (gf : Rel1 α → Rel1 α) :\n"
        "    Monotone1 gf ↔ Monotone1' gf := by\n"
        "  constructor\n"
        "  · intro h r r' hr x hx\n"
        "    exact h x r r' hx hr\n"
        "  · intro h x r r' hx hr\n"
        "    exact h r r' hr x hx\n"
    )
    lines.append(
        "theorem monotone1_compose {α : Sort u} (gf gf' : Rel1 α → Rel1 α)\n"
        "    (hgf : Monotone1 gf) (hgf' : Monotone1 gf') :\n"
        "    Monotone1 (fun r => gf (gf' r)) := by\n"
        "  intro x r r' h le\n"
        "  exact hgf x (gf' r) (gf' r') h (fun y h' => hgf' y r r' h' le)\n"
    )
    lines.append(
        "theorem monotone1_union {α : Sort u} (gf gf' : Rel1 α → Rel1 α)\n"
        "    (hgf : Monotone1 gf) (hgf' : Monotone1 gf') :\n"
        "    Monotone1 (fun r => gf r ∪₁ gf' r) := by\n"
        "  intro x r r' h le\n"
        "  cases h with\n"
        "  | inl h => exact Or.inl (hgf x r r' h le)\n"
        "  | inr h => exact Or.inr (hgf' x r r' h le)\n"
    )
    lines.append(
        "def Monotone2 {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) : Prop :=\n"
        "  ∀ x y r r', gf r x y → r <2= r' → gf r' x y\n"
    )
    lines.append(
        "def Monotone2' {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) : Prop :=\n"
        "  ∀ r r', r <2= r' → gf r <2== gf r'\n"
    )
    lines.append(
        "theorem monotone2_eq {α : Sort u} {β : α → Sort v} (gf : Rel2 β → Rel2 β) :\n"
        "    Monotone2 gf ↔ Monotone2' gf := by\n"
        "  constructor\n"
        "  · intro h r r' hr x y hx\n"
        "    exact h x y r r' hx hr\n"
        "  · intro h x y r r' hx hr\n"
        "    exact h r r' hr x y hx\n"
    )
    lines.append(
        "theorem monotone2_compose {α : Sort u} {β : α → Sort v}\n"
        "    (gf gf' : Rel2 β → Rel2 β)\n"
        "    (hgf : Monotone2 gf) (hgf' : Monotone2 gf') :\n"
        "    Monotone2 (fun r => gf (gf' r)) := by\n"
        "  intro x y r r' h le\n"
        "  exact hgf x y (gf' r) (gf' r') h (fun a b h' => hgf' a b r r' h' le)\n"
    )
    lines.append(
        "theorem monotone2_union {α : Sort u} {β : α → Sort v}\n"
        "    (gf gf' : Rel2 β → Rel2 β)\n"
        "    (hgf : Monotone2 gf) (hgf' : Monotone2 gf') :\n"
        "    Monotone2 (fun r => gf r ∪₂ gf' r) := by\n"
        "  intro x y r r' h le\n"
        "  cases h with\n"
        "  | inl h => exact Or.inl (hgf x y r r' h le)\n"
        "  | inr h => exact Or.inr (hgf' x y r r' h le)\n"
    )


def gen_sig(lines: list[str]) -> None:
    for n in range(0, 15):
        c = custom(n)
        if n == 0:
            lines.append("structure Sig0 where")
        elif n == 1:
            lines.append("structure Sig1 (α : Sort u) where")
            lines.append("  x0 : α")
        elif n == 2:
            lines.append("structure Sig2 {α : Sort u} (β : α → Sort v) where")
            lines.append("  x0 : α")
            lines.append("  x1 : β x0")
        else:
            a = Arity(n)
            lines.append(f"structure Sig{n} {a.level_params} where")
            for field in a.sig_fields:
                lines.append(f"  {field}")
        lines.append("")
        imp = (c["implicit_types"] + " ") if c["implicit_types"] else ""
        rel = c["rel_type"]
        sig = c["sig_type"]
        args = c["args"]
        proj = c["proj"]
        ctor = c["ctor"]
        aux = c["aux"]
        if n == 0:
            lines.append("def uncurry0 (r : Rel0) : Rel1 Sig0 := fun _ => r")
            lines.append("def curry0 (r : Rel1 Sig0) : Rel0 := r ⟨⟩")
        else:
            lines.append(f"def uncurry{n} {imp}(r : {rel}) : Rel1 ({sig}) := fun x => r {proj}")
            lines.append(f"def curry{n} {imp}(r : Rel1 ({sig})) : {rel} := fun {args} => r ⟨{ctor}⟩")
        lines.append("")
        if n == 0:
            lines.append(
                "theorem uncurry_map0 {r₀ r₁ : Rel0} (le : r₀ <0== r₁) :\n"
                "    uncurry0 r₀ <1== uncurry0 r₁ := by\n"
                "  intro x h\n"
                "  exact le h"
            )
            lines.append(
                "theorem uncurry_map_rev0 {r₀ r₁ : Rel0}\n"
                "    (le : uncurry0 r₀ <1== uncurry0 r₁) : r₀ <0== r₁ := by\n"
                "  intro h\n"
                "  exact le ⟨⟩ h"
            )
            lines.append(
                "theorem curry_map0 {r₀ r₁ : Rel1 Sig0} (le : r₀ <1== r₁) :\n"
                "    curry0 r₀ <0== curry0 r₁ := by\n"
                "  intro h\n"
                "  exact le ⟨⟩ h"
            )
            lines.append(
                "theorem curry_map_rev0 {r₀ r₁ : Rel1 Sig0}\n"
                "    (le : curry0 r₀ <0== curry0 r₁) : r₀ <1== r₁ := by\n"
                "  intro x h\n"
                "  rcases x with ⟨⟩\n"
                "  exact le h"
            )
        else:
            lines.append(
                f"theorem uncurry_map{n} {imp}{{r₀ r₁ : {rel}}}\n"
                f"    (le : r₀ <{n}== r₁) : uncurry{n} r₀ <1== uncurry{n} r₁ := by\n"
                "  intro x h\n"
                f"  exact le {proj} h"
            )
            lines.append(
                f"theorem uncurry_map_rev{n} {imp}{{r₀ r₁ : {rel}}}\n"
                f"    (le : uncurry{n} r₀ <1== uncurry{n} r₁) : r₀ <{n}== r₁ := by\n"
                f"  intro {args} h\n"
                f"  exact le ⟨{ctor}⟩ h"
            )
            lines.append(
                f"theorem curry_map{n} {imp}{{r₀ r₁ : Rel1 ({sig})}}\n"
                f"    (le : r₀ <1== r₁) : curry{n} r₀ <{n}== curry{n} r₁ := by\n"
                f"  intro {args} h\n"
                f"  exact le ⟨{ctor}⟩ h"
            )
            lines.append(
                f"theorem curry_map_rev{n} {imp}{{r₀ r₁ : Rel1 ({sig})}}\n"
                f"    (le : curry{n} r₀ <{n}== curry{n} r₁) : r₀ <1== r₁ := by\n"
                "  intro x h\n"
                f"  rcases x with ⟨{args.replace(' ', ', ')}⟩\n"
                f"  exact le {args} h"
            )
        lines.append("")
        if n == 0:
            lines.append("theorem uncurry_bij1_0 (r : Rel0) : curry0 (uncurry0 r) <0== r := fun h => h")
            lines.append("theorem uncurry_bij2_0 (r : Rel0) : r <0== curry0 (uncurry0 r) := fun h => h")
            lines.append(
                "theorem curry_bij1_0 (r : Rel1 Sig0) : uncurry0 (curry0 r) <1== r := by\n"
                "  intro x h\n"
                "  rcases x with ⟨⟩\n"
                "  exact h"
            )
            lines.append(
                "theorem curry_bij2_0 (r : Rel1 Sig0) : r <1== uncurry0 (curry0 r) := by\n"
                "  intro x h\n"
                "  rcases x with ⟨⟩\n"
                "  exact h"
            )
            lines.append(
                "theorem uncurry_adjoint1_0 {r₀ : Rel0} {r₁ : Rel1 Sig0}\n"
                "    (le : uncurry0 r₀ <1== r₁) : r₀ <0== curry0 r₁ := by\n"
                "  intro h\n"
                "  exact le ⟨⟩ h"
            )
            lines.append(
                "theorem uncurry_adjoint2_0 {r₀ : Rel0} {r₁ : Rel1 Sig0}\n"
                "    (le : r₀ <0== curry0 r₁) : uncurry0 r₀ <1== r₁ := by\n"
                "  intro x h\n"
                "  rcases x with ⟨⟩\n"
                "  exact le h"
            )
            lines.append(
                "theorem curry_adjoint1_0 {r₀ : Rel1 Sig0} {r₁ : Rel0}\n"
                "    (le : curry0 r₀ <0== r₁) : r₀ <1== uncurry0 r₁ := by\n"
                "  intro x h\n"
                "  rcases x with ⟨⟩\n"
                "  exact le h"
            )
            lines.append(
                "theorem curry_adjoint2_0 {r₀ : Rel1 Sig0} {r₁ : Rel0}\n"
                "    (le : r₀ <1== uncurry0 r₁) : curry0 r₀ <0== r₁ := by\n"
                "  intro h\n"
                "  exact le ⟨⟩ h"
            )
        else:
            rcases_line = f"  rcases x with ⟨{args.replace(' ', ', ')}⟩"
            lines.append(
                f"theorem uncurry_bij1_{n} {imp}(r : {rel}) :\n"
                f"    curry{n} (uncurry{n} r) <{n}== r := by\n"
                f"  intro {args} h\n"
                "  exact h"
            )
            lines.append(
                f"theorem uncurry_bij2_{n} {imp}(r : {rel}) :\n"
                f"    r <{n}== curry{n} (uncurry{n} r) := by\n"
                f"  intro {args} h\n"
                "  exact h"
            )
            lines.append(
                f"theorem curry_bij1_{n} {imp}(r : Rel1 ({sig})) :\n"
                f"    uncurry{n} (curry{n} r) <1== r := by\n"
                "  intro x h\n"
                f"{rcases_line}\n"
                "  exact h"
            )
            lines.append(
                f"theorem curry_bij2_{n} {imp}(r : Rel1 ({sig})) :\n"
                f"    r <1== uncurry{n} (curry{n} r) := by\n"
                "  intro x h\n"
                f"{rcases_line}\n"
                "  exact h"
            )
            lines.append(
                f"theorem uncurry_adjoint1_{n} {imp}{{r₀ : {rel}}} {{r₁ : Rel1 ({sig})}}\n"
                f"    (le : uncurry{n} r₀ <1== r₁) : r₀ <{n}== curry{n} r₁ := by\n"
                f"  intro {args} h\n"
                f"  exact le ⟨{ctor}⟩ h"
            )
            lines.append(
                f"theorem uncurry_adjoint2_{n} {imp}{{r₀ : {rel}}} {{r₁ : Rel1 ({sig})}}\n"
                f"    (le : r₀ <{n}== curry{n} r₁) : uncurry{n} r₀ <1== r₁ := by\n"
                "  intro x h\n"
                f"{rcases_line}\n"
                f"  exact le {args} h"
            )
            lines.append(
                f"theorem curry_adjoint1_{n} {imp}{{r₀ : Rel1 ({sig})}} {{r₁ : {rel}}}\n"
                f"    (le : curry{n} r₀ <{n}== r₁) : r₀ <1== uncurry{n} r₁ := by\n"
                "  intro x h\n"
                f"{rcases_line}\n"
                f"  exact le {args} h"
            )
            lines.append(
                f"theorem curry_adjoint2_{n} {imp}{{r₀ : Rel1 ({sig})}} {{r₁ : {rel}}}\n"
                f"    (le : r₀ <1== uncurry{n} r₁) : curry{n} r₀ <{n}== r₁ := by\n"
                f"  intro {args} h\n"
                f"  exact le ⟨{ctor}⟩ h"
            )
        lines.append("")


def gen() -> str:
    lines: list[str] = [
        "module",
        "",
        "@[expose] public section",
        "",
        header(),
        "set_option linter.unusedVariables false",
        "",
        "universe u v u0 u1 u2 u3 u4 u5 u6 u7 u8 u9 u10 u11 u12 u13 u14",
        "",
        "namespace Paco",
        "",
    ]
    gen_rel_defs(lines)
    gen_relation_ops(lines, 15)
    gen_le_lemmas(lines)
    gen_monotone(lines)
    gen_sig(lines)
    lines.append("end Paco")
    lines.append("")
    return "\n".join(lines)


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("--out", type=Path)
    args = parser.parse_args()
    out = gen()
    if args.out is None:
        print(out, end="")
    else:
        args.out.write_text(out)


if __name__ == "__main__":
    main()
