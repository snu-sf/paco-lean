#!/usr/bin/env python3
from __future__ import annotations

import sys

from leanlib import Arity, header, theorem_stub


def gen(n: int) -> str:
    if n < 3:
        raise ValueError("gen_paco.py generates arities >= 3; arities 1 and 2 are hand-written")
    a = Arity(n)
    le_r_rp = a.le("r", "r'")
    le_gf_gfp = a.le("gf r", "gf' r")
    le_gfr_gfrp = a.le("gf r", "gf r'")
    union_gf_gfp = a.union("gf r", "gf' r")
    lines: list[str] = []
    lines.append(header())
    lines.append("import Paco.Paco\n")
    lines.append("set_option linter.unusedVariables false\n")
    lines.append(f"universe {a.universes}\n")
    lines.append("namespace Paco\n")
    lines.append(f"abbrev {a.rel_name} {a.level_params} := {a.rel_body}\n")
    lines.append(f"def Bot{n} {a.implicit_types} : {a.rel_type} := fun {a.args} => False\n")
    lines.append(
        f"def LeRel{n} {a.implicit_types} (p q : {a.rel_type}) : Prop := "
        f"∀ {a.args}, p {a.args} → q {a.args}\n"
    )
    lines.append(
        f"def UnionRel{n} {a.implicit_types} (p q : {a.rel_type}) : {a.rel_type} := "
        f"fun {a.args} => p {a.args} ∨ q {a.args}\n"
    )
    lines.append(
        f"def InterRel{n} {a.implicit_types} (p q : {a.rel_type}) : {a.rel_type} := "
        f"fun {a.args} => p {a.args} ∧ q {a.args}\n"
    )
    lines.append(
        f"def LeTrans{n} {a.implicit_types} (p q : {a.rel_type} → {a.rel_type}) : Prop :=\n"
        f"  ∀ r, {a.le('p r', 'q r')}\n"
    )
    lines.append(
        f"def UnionTrans{n} {a.implicit_types} "
        f"(p q : {a.rel_type} → {a.rel_type}) : {a.rel_type} → {a.rel_type} :=\n"
        f"  fun r => {a.union('p r', 'q r')}\n"
    )
    lines.append(f"structure {a.sig_name} {a.level_params} where")
    for field in a.sig_fields:
        lines.append(f"  {field}")
    lines.append("")
    lines.append(
        f"def uncurry{n} {a.implicit_types} (r : {a.rel_type}) : Rel1 ({a.sig_name} {a.explicit_type_args}) :=\n"
        f"  fun x => r {a.sig_proj_args}\n"
    )
    lines.append(
        f"def curry{n} {a.implicit_types} (r : Rel1 ({a.sig_name} {a.explicit_type_args})) : {a.rel_type} :=\n"
        f"  fun {a.args} => r ⟨{a.sig_ctor_args}⟩\n"
    )
    lines.append(
        f"def paco{n} {a.implicit_types} (gf : {a.rel_type} → {a.rel_type}) "
        f"(r : {a.rel_type}) : {a.rel_type} :=\n"
        f"  curry{n} (paco (fun r₀ => uncurry{n} (gf (curry{n} r₀))) (uncurry{n} r))\n"
    )
    lines.append(
        f"def upaco{n} {a.implicit_types} (gf : {a.rel_type} → {a.rel_type}) "
        f"(r : {a.rel_type}) : {a.rel_type} :=\n"
        f"  {a.union('paco' + str(n) + ' gf r', 'r')}\n"
    )
    lines.append(
        f"def Monotone{n} {a.implicit_types} (gf : {a.rel_type} → {a.rel_type}) : Prop :=\n"
        f"  ∀ {a.args} r r', gf r {a.args} → {le_r_rp} → gf r' {a.args}\n"
    )
    lines.append(
        f"def Monotone{n}' {a.implicit_types} (gf : {a.rel_type} → {a.rel_type}) : Prop :=\n"
        f"  ∀ r r', {le_r_rp} → {le_gfr_gfrp}\n"
    )
    base_sig = f"{a.implicit_types} (gf : {a.rel_type} → {a.rel_type})"
    lines.append(theorem_stub(f"monotone{n}_eq", f"{base_sig} : Monotone{n} gf ↔ Monotone{n}' gf"))
    lines.append(theorem_stub(f"monotone{n}_compose", f"{a.implicit_types} (gf gf' : {a.rel_type} → {a.rel_type}) (hgf : Monotone{n} gf) (hgf' : Monotone{n} gf') : Monotone{n} (fun r => gf (gf' r))"))
    lines.append(theorem_stub(f"monotone{n}_union", f"{a.implicit_types} (gf gf' : {a.rel_type} → {a.rel_type}) (hgf : Monotone{n} gf) (hgf' : Monotone{n} gf') : Monotone{n} (fun r => {union_gf_gfp})"))
    lines.append(theorem_stub(f"paco{n}_mon_gen", f"{a.implicit_types} {{gf gf' : {a.rel_type} → {a.rel_type}}} {{r r' : {a.rel_type}}} {a.binders} (h : paco{n} gf r {a.args}) (legf : ∀ r, {le_gf_gfp}) (ler : {le_r_rp}) : paco{n} gf' r' {a.args}"))
    lines.append(theorem_stub(f"paco{n}_mon_bot", f"{a.implicit_types} {{gf gf' : {a.rel_type} → {a.rel_type}}} {{r' : {a.rel_type}}} {a.binders} (h : paco{n} gf Bot{n} {a.args}) (legf : ∀ r, {le_gf_gfp}) : paco{n} gf' r' {a.args}"))
    lines.append(theorem_stub(f"upaco{n}_mon_gen", f"{a.implicit_types} {{gf gf' : {a.rel_type} → {a.rel_type}}} {{r r' : {a.rel_type}}} {a.binders} (h : upaco{n} gf r {a.args}) (legf : ∀ r, {le_gf_gfp}) (ler : {le_r_rp}) : upaco{n} gf' r' {a.args}"))
    lines.append(theorem_stub(f"upaco{n}_mon_bot", f"{a.implicit_types} {{gf gf' : {a.rel_type} → {a.rel_type}}} {{r' : {a.rel_type}}} {a.binders} (h : upaco{n} gf Bot{n} {a.args}) (legf : ∀ r, {le_gf_gfp}) : upaco{n} gf' r' {a.args}"))
    lines.append(theorem_stub(f"paco{n}_mon'", f"{base_sig} : Monotone{n}' (paco{n} gf)"))
    lines.append(theorem_stub(f"paco{n}_mon", f"{base_sig} : Monotone{n} (paco{n} gf)"))
    lines.append(theorem_stub(f"upaco{n}_mon", f"{base_sig} : Monotone{n} (upaco{n} gf)"))
    lines.append(theorem_stub(f"paco{n}_acc", f"{base_sig} : ∀ l r, (∀ rr, {a.le('r', 'rr')} → {a.le('l', 'rr')} → {a.le('l', 'paco' + str(n) + ' gf rr')}) → {a.le('l', 'paco' + str(n) + ' gf r')}"))
    lines.append(theorem_stub(f"paco{n}_mult_strong", f"{base_sig} : ∀ r, {a.le('paco' + str(n) + ' gf (upaco' + str(n) + ' gf r)', 'paco' + str(n) + ' gf r')}"))
    lines.append(theorem_stub(f"paco{n}_mult", f"{base_sig} : ∀ r, {a.le('paco' + str(n) + ' gf (paco' + str(n) + ' gf r)', 'paco' + str(n) + ' gf r')}"))
    lines.append(theorem_stub(f"paco{n}_fold", f"{base_sig} : ∀ r, {a.le('gf (upaco' + str(n) + ' gf r)', 'paco' + str(n) + ' gf r')}"))
    lines.append(theorem_stub(f"paco{n}_unfold", f"{base_sig} (mon : Monotone{n} gf) : ∀ r, {a.le('paco' + str(n) + ' gf r', 'gf (upaco' + str(n) + ' gf r)')}"))
    lines.append(theorem_stub(f"paco{n}_fold'", f"{base_sig} : ∀ r, {a.le('gf (upaco' + str(n) + ' gf r)', 'paco' + str(n) + ' gf r')}"))
    lines.append(theorem_stub(f"paco{n}_unfold'", f"{base_sig} (mon : Monotone{n}' gf) : ∀ r, {a.le('paco' + str(n) + ' gf r', 'gf (upaco' + str(n) + ' gf r)')}"))
    lines.append("end Paco\n")
    return "\n".join(lines)


if __name__ == "__main__":
    if len(sys.argv) != 2:
        raise SystemExit(f"Usage: {sys.argv[0]} arity")
    try:
        print(gen(int(sys.argv[1])))
    except ValueError as err:
        raise SystemExit(str(err)) from err
