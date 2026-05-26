#!/usr/bin/env python3
from __future__ import annotations

import argparse
from pathlib import Path

from leanlib import Arity, header


def gen(n: int) -> str:
    if n < 3:
        raise ValueError("gen_paco.py generates arities >= 3; arities 1 and 2 are hand-written")
    a = Arity(n)
    le_r_rp = a.le("r", "r'")
    le_gf_gfp = a.le("gf r", "gf' r")
    le_gfr_gfrp = a.le("gf r", "gf r'")
    union_gf_gfp = a.union("gf r", "gf' r")
    paco_gf_r = f"paco{n} gf r"
    paco_gfp_rp = f"paco{n} gf' r'"
    intro_args = a.args
    aux_args = " ".join(f"y{i}" for i in range(n))
    aux_app = aux_args
    sig_proj = a.sig_proj_args
    sig_proj_s = sig_proj.replace("x.", "s.")
    false_elim = f"fun {intro_args} hbot => False.elim hbot"
    id_le = f"fun {intro_args} h => h"
    lines: list[str] = []
    lines.append("module\n")
    lines.append(header())
    lines.append("public import Paco.paco\n")
    lines.append("@[expose] public section\n")
    lines.append("set_option linter.unusedVariables false\n")
    lines.append(f"universe {a.universes}\n")
    lines.append("namespace Paco\n")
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
    lines.append(
        f"abbrev monotone{n} {a.implicit_types} (gf : {a.rel_type} → {a.rel_type}) : Prop :=\n"
        f"  Monotone{n} gf\n"
    )
    lines.append(
        f"abbrev _monotone{n} {a.implicit_types} (gf : {a.rel_type} → {a.rel_type}) : Prop :=\n"
        f"  Monotone{n}' gf\n"
    )
    base_sig = f"{a.implicit_types} (gf : {a.rel_type} → {a.rel_type})"
    lines.append(
        f"theorem monotone{n}_eq {base_sig} : Monotone{n} gf ↔ Monotone{n}' gf := by\n"
        "  constructor\n"
        f"  · intro h r r' hr {intro_args} hx\n"
        f"    exact h {intro_args} r r' hx hr\n"
        f"  · intro h {intro_args} r r' hx hr\n"
        f"    exact h r r' hr {intro_args} hx\n"
    )
    lines.append(
        f"theorem monotone{n}_map {base_sig} (mon : Monotone{n} gf) : Monotone{n}' gf :=\n"
        f"  (monotone{n}_eq gf).mp mon\n"
    )
    lines.append(
        f"theorem monotone{n}_uncurry_map {base_sig} (mon : Monotone{n}' gf) :\n"
        f"    Monotone1' (fun r₀ => uncurry{n} (gf (curry{n} r₀))) := by\n"
        "  intro r r' le x h\n"
        f"  exact mon (curry{n} r) (curry{n} r') (curry_map{n} le) {sig_proj} h\n"
    )
    lines.append(
        f"theorem monotone{n}_compose {a.implicit_types} (gf gf' : {a.rel_type} → {a.rel_type})\n"
        f"    (hgf : Monotone{n} gf) (hgf' : Monotone{n} gf') :\n"
        f"    Monotone{n} (fun r => gf (gf' r)) := by\n"
        f"  intro {intro_args} r r' h le\n"
        f"  exact hgf {intro_args} (gf' r) (gf' r') h\n"
        f"    (fun {aux_args} h' => hgf' {aux_app} r r' h' le)\n"
    )
    lines.append(
        f"theorem monotone{n}_union {a.implicit_types} (gf gf' : {a.rel_type} → {a.rel_type})\n"
        f"    (hgf : Monotone{n} gf) (hgf' : Monotone{n} gf') :\n"
        f"    Monotone{n} (fun r => {union_gf_gfp}) := by\n"
        f"  intro {intro_args} r r' h le\n"
        "  cases h with\n"
        f"  | inl h => exact Or.inl (hgf {intro_args} r r' h le)\n"
        f"  | inr h => exact Or.inr (hgf' {intro_args} r r' h le)\n"
    )
    lines.append(
        f"theorem _paco{n}_mon_gen {a.implicit_types} {{gf gf' : {a.rel_type} → {a.rel_type}}}\n"
        f"    {{r r' : {a.rel_type}}} (legf : ∀ r, {le_gf_gfp}) (ler : {le_r_rp}) :\n"
        f"    {a.le(paco_gf_r, paco_gfp_rp)} := by\n"
        f"  intro {intro_args} h\n"
        f"  exact paco_mon_gen h (fun r₀ s hs => legf (curry{n} r₀) {sig_proj_s} hs)\n"
        f"    (uncurry_map{n} ler)\n"
    )
    lines.append(
        f"theorem paco{n}_mon_gen {a.implicit_types} {{gf gf' : {a.rel_type} → {a.rel_type}}}\n"
        f"    {{r r' : {a.rel_type}}} {a.implicit_binders} (h : paco{n} gf r {a.args})\n"
        f"    (legf : ∀ r, {le_gf_gfp}) (ler : {le_r_rp}) :\n"
        f"    paco{n} gf' r' {a.args} :=\n"
        f"  _paco{n}_mon_gen legf ler {a.args} h\n"
    )
    lines.append(
        f"theorem paco{n}_mon_bot {a.implicit_types} {{gf gf' : {a.rel_type} → {a.rel_type}}}\n"
        f"    {{r' : {a.rel_type}}} {a.implicit_binders} (h : paco{n} gf Bot{n} {a.args})\n"
        f"    (legf : ∀ r, {le_gf_gfp}) : paco{n} gf' r' {a.args} := by\n"
        f"  exact paco{n}_mon_gen h legf ({false_elim})\n"
    )
    lines.append(
        f"theorem upaco{n}_mon_gen {a.implicit_types} {{gf gf' : {a.rel_type} → {a.rel_type}}}\n"
        f"    {{r r' : {a.rel_type}}} {a.implicit_binders} (h : upaco{n} gf r {a.args})\n"
        f"    (legf : ∀ r, {le_gf_gfp}) (ler : {le_r_rp}) :\n"
        f"    upaco{n} gf' r' {a.args} := by\n"
        "  cases h with\n"
        f"  | inl hp => exact Or.inl (paco{n}_mon_gen hp legf ler)\n"
        f"  | inr hr => exact Or.inr (ler {a.args} hr)\n"
    )
    lines.append(
        f"theorem upaco{n}_mon_bot {a.implicit_types} {{gf gf' : {a.rel_type} → {a.rel_type}}}\n"
        f"    {{r' : {a.rel_type}}} {a.implicit_binders} (h : upaco{n} gf Bot{n} {a.args})\n"
        f"    (legf : ∀ r, {le_gf_gfp}) : upaco{n} gf' r' {a.args} := by\n"
        f"  exact upaco{n}_mon_gen h legf ({false_elim})\n"
    )
    lines.append(
        f"theorem paco{n}_mon' {base_sig} : Monotone{n}' (paco{n} gf) := by\n"
        f"  intro r r' le {intro_args} h\n"
        f"  exact paco{n}_mon_gen h (fun _ {aux_args} h => h) le\n"
    )
    lines.append(f"theorem _paco{n}_mon {base_sig} : _monotone{n} (paco{n} gf) := paco{n}_mon' gf\n")
    lines.append(
        f"theorem paco{n}_mon {base_sig} : Monotone{n} (paco{n} gf) :=\n"
        f"  (monotone{n}_eq (paco{n} gf)).mpr (paco{n}_mon' gf)\n"
    )
    lines.append(
        f"theorem upaco{n}_mon {base_sig} : Monotone{n} (upaco{n} gf) := by\n"
        f"  intro {intro_args} r r' h le\n"
        "  cases h with\n"
        f"  | inl hp => exact Or.inl (paco{n}_mon gf {intro_args} r r' hp le)\n"
        f"  | inr hr => exact Or.inr (le {a.args} hr)\n"
    )
    acc_sig = (
        f"{base_sig} : ∀ l r, (∀ rr, {a.le('r', 'rr')} → {a.le('l', 'rr')} → "
        f"{a.le('l', 'paco' + str(n) + ' gf rr')}) → "
        f"{a.le('l', 'paco' + str(n) + ' gf r')}"
    )
    lines.append(
        f"theorem paco{n}_acc {acc_sig} := by\n"
        f"  intro l r obg {intro_args} h\n"
        f"  exact paco_acc (fun r₀ => uncurry{n} (gf (curry{n} r₀))) (uncurry{n} l)\n"
        f"    (uncurry{n} r) (by\n"
        "      intro rr inc cih s hs\n"
        f"      exact obg (curry{n} rr)\n"
        f"        (by intro {aux_args} hab; exact inc ⟨{', '.join(f'y{i}' for i in range(n))}⟩ hab)\n"
        f"        (by intro {aux_args} hab; exact cih ⟨{', '.join(f'y{i}' for i in range(n))}⟩ hab)\n"
        f"        {sig_proj_s} hs)\n"
        f"    ⟨{a.sig_ctor_args}⟩ h\n"
    )
    lines.append(f"theorem _paco{n}_acc {acc_sig} := paco{n}_acc gf\n")
    lines.append(
        f"theorem paco{n}_mult_strong {base_sig} :\n"
        f"    ∀ r, {a.le('paco' + str(n) + ' gf (upaco' + str(n) + ' gf r)', 'paco' + str(n) + ' gf r')} := by\n"
        f"  intro r {intro_args} h\n"
        f"  exact paco_mult_strong (fun r₀ => uncurry{n} (gf (curry{n} r₀))) (uncurry{n} r)\n"
        f"    ⟨{a.sig_ctor_args}⟩ h\n"
    )
    lines.append(
        f"theorem _paco{n}_mult_strong {base_sig} :\n"
        f"    ∀ r, {a.le('paco' + str(n) + ' gf (upaco' + str(n) + ' gf r)', 'paco' + str(n) + ' gf r')} :=\n"
        f"  paco{n}_mult_strong gf\n"
    )
    lines.append(
        f"theorem paco{n}_mult {base_sig} :\n"
        f"    ∀ r, {a.le('paco' + str(n) + ' gf (paco' + str(n) + ' gf r)', 'paco' + str(n) + ' gf r')} := by\n"
        f"  intro r {intro_args} h\n"
        f"  exact paco{n}_mult_strong gf r {a.args} (paco{n}_mon gf {a.args}\n"
        f"    (paco{n} gf r) (upaco{n} gf r) h (by intro {aux_args} hab; exact Or.inl hab))\n"
    )
    lines.append(
        f"theorem paco{n}_fold {base_sig} :\n"
        f"    ∀ r, {a.le('gf (upaco' + str(n) + ' gf r)', 'paco' + str(n) + ' gf r')} := by\n"
        f"  intro r {intro_args} h\n"
        f"  exact paco_fold (fun r₀ => uncurry{n} (gf (curry{n} r₀))) (uncurry{n} r)\n"
        f"    ⟨{a.sig_ctor_args}⟩ h\n"
    )
    lines.append(
        f"theorem _paco{n}_fold {base_sig} :\n"
        f"    ∀ r, {a.le('gf (upaco' + str(n) + ' gf r)', 'paco' + str(n) + ' gf r')} :=\n"
        f"  paco{n}_fold gf\n"
    )
    lines.append(
        f"theorem paco{n}_unfold {base_sig} (mon : Monotone{n} gf) :\n"
        f"    ∀ r, {a.le('paco' + str(n) + ' gf r', 'gf (upaco' + str(n) + ' gf r)')} := by\n"
        f"  intro r {intro_args} h\n"
        f"  exact paco_unfold (fun r₀ => uncurry{n} (gf (curry{n} r₀)))\n"
        f"    ((monotone1_eq _).mpr (monotone{n}_uncurry_map gf ((monotone{n}_eq gf).mp mon)))\n"
        f"    (uncurry{n} r) ⟨{a.sig_ctor_args}⟩ h\n"
    )
    lines.append(
        f"theorem _paco{n}_unfold {base_sig} (mon : _monotone{n} gf) :\n"
        f"    ∀ r, {a.le('paco' + str(n) + ' gf r', 'gf (upaco' + str(n) + ' gf r)')} :=\n"
        f"  paco{n}_unfold gf ((monotone{n}_eq gf).mpr mon)\n"
    )
    lines.append(
        f"theorem paco{n}_fold' {base_sig} :\n"
        f"    ∀ r, {a.le('gf (upaco' + str(n) + ' gf r)', 'paco' + str(n) + ' gf r')} :=\n"
        f"  paco{n}_fold gf\n"
    )
    lines.append(
        f"theorem paco{n}_unfold' {base_sig} (mon : Monotone{n}' gf) :\n"
        f"    ∀ r, {a.le('paco' + str(n) + ' gf r', 'gf (upaco' + str(n) + ' gf r)')} :=\n"
        f"  paco{n}_unfold gf ((monotone{n}_eq gf).mpr mon)\n"
    )
    lines.append("end Paco\n")
    return "\n".join(lines)


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("arity", type=int)
    parser.add_argument("--out", type=Path)
    args = parser.parse_args()
    try:
        out = gen(args.arity)
    except ValueError as err:
        raise SystemExit(str(err)) from err
    if args.out is None:
        print(out, end="")
    else:
        args.out.write_text(out)
