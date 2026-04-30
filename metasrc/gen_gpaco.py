#!/usr/bin/env python3
from __future__ import annotations

import sys

from leanlib import Arity, header, theorem_stub


def gen(n: int) -> str:
    if n < 3:
        raise ValueError("gen_gpaco.py generates arities >= 3; arity 2 is hand-written")

    a = Arity(n)
    rel = a.rel_type

    def le(p: str, q: str) -> str:
        return a.le(p, q)

    def union(p: str, q: str) -> str:
        return a.union(p, q)

    def inter(p: str, q: str) -> str:
        return a.inter(p, q)

    def tle(p: str, q: str) -> str:
        return a.trans_le(p, q)

    def tunion(p: str, q: str) -> str:
        return a.trans_union(p, q)

    def thm(name: str, signature: str) -> str:
        return theorem_stub(name, signature)

    rn = f"rclo{n}"
    gn = f"gpaco{n}"
    gun = f"gupaco{n}"
    pn = f"paco{n}"
    un = f"upaco{n}"
    cn = f"cpn{n}"
    compat = f"compatible{n}"
    wcompat = f"wcompatible{n}"
    gfprime = f"gf'{n}"
    compatprime = f"compatible'{n}"
    bot = f"Bot{n}"
    mon = f"Monotone{n}"
    r_prime = "r'"
    rg_prime = "rg'"
    gf_prime = "gf'"
    clo_prime = "clo'"
    base = union("rg", "r")
    gpaco_base = union(f"{pn} (fun q => gf ({rn} clo q)) ({base})", "r")
    sig = f"{a.implicit_types} (gf clo : {rel} → {rel})"

    lines: list[str] = []
    lines.append(header())
    lines.append(f"import Paco.Paco{n}\n")
    lines.append("set_option linter.unusedVariables false\n")
    lines.append(f"universe {a.universes}\n")
    lines.append("namespace Paco\n")
    lines.append(
        f"inductive {rn} {a.implicit_types} (clo : {rel} → {rel}) (r : {rel}) : {rel} where\n"
        f"  | base {a.implicit_binders} (h : r {a.args}) : {rn} clo r {a.args}\n"
        f"  | clo' {{r' : {rel}}} {a.implicit_binders}\n"
        f"      (le : {le(r_prime, f'{rn} clo r')}) (h : clo r' {a.args}) : {rn} clo r {a.args}\n"
    )
    lines.append(
        f"inductive {gn} {a.implicit_types} (gf : {rel} → {rel}) "
        f"(clo : {rel} → {rel}) (r rg : {rel}) : {rel} where\n"
        f"  | intro {a.implicit_binders}\n"
        f"      (h : {rn} clo ({gpaco_base}) {a.args}) :\n"
        f"      {gn} gf clo r rg {a.args}\n"
    )
    lines.append(
        f"def {gun} {a.implicit_types} (gf : {rel} → {rel}) "
        f"(clo : {rel} → {rel}) (r : {rel}) : {rel} := {gn} gf clo r r\n"
    )

    lines.append(thm(f"{rn}_mon_gen", f"{a.implicit_types} {{clo clo' : {rel} → {rel}}} {{r r' : {rel}}} {a.binders} (h : {rn} clo r {a.args}) (leclo : {tle('clo', clo_prime)}) (ler : {le('r', r_prime)}) : {rn} clo' r' {a.args}"))
    lines.append(thm(f"{rn}_mon", f"{a.implicit_types} (clo : {rel} → {rel}) : {mon} ({rn} clo)"))
    lines.append(thm(f"{rn}_clo", f"{a.implicit_types} (clo : {rel} → {rel}) (r : {rel}) : {le(f'clo ({rn} clo r)', f'{rn} clo r')}"))
    lines.append(thm(f"{rn}_clo_base", f"{a.implicit_types} (clo : {rel} → {rel}) (r : {rel}) : {le('clo r', f'{rn} clo r')}"))
    lines.append(thm(f"{rn}_rclo", f"{a.implicit_types} (clo : {rel} → {rel}) (r : {rel}) : {le(f'{rn} clo ({rn} clo r)', f'{rn} clo r')}"))
    lines.append(thm(f"{rn}_compose", f"{a.implicit_types} (clo : {rel} → {rel}) (r : {rel}) : {le(f'{rn} ({rn} clo) r', f'{rn} clo r')}"))
    lines.append(thm(f"{gn}_def_mon", f"{sig} (gf_mon : {mon} gf) : {mon} (fun r => gf ({rn} clo r))"))
    lines.append(thm(f"{gn}_mon", f"{a.implicit_types} {{gf clo : {rel} → {rel}}} {{r r' rg rg' : {rel}}} {a.binders} (h : {gn} gf clo r rg {a.args}) (ler : {le('r', r_prime)}) (lerg : {le('rg', rg_prime)}) : {gn} gf clo r' rg' {a.args}"))
    lines.append(thm(f"{gun}_mon", f"{a.implicit_types} {{gf clo : {rel} → {rel}}} {{r r' : {rel}}} {a.binders} (h : {gun} gf clo r {a.args}) (ler : {le('r', r_prime)}) : {gun} gf clo r' {a.args}"))
    lines.append(thm(f"{gn}_base", f"{sig} (r rg : {rel}) : {le('r', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_gen_guard", f"{sig} (r rg : {rel}) : {le(f'{gn} gf clo r ({union('rg', 'r')})', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_rclo", f"{sig} (r rg : {rel}) : {le(f'{rn} clo r', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_clo", f"{sig} (r rg : {rel}) : {le('clo r', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_gen_rclo", f"{sig} (gf_mon : {mon} gf) (r rg : {rel}) : {le(f'{gn} gf ({rn} clo) r rg', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_step_gen", f"{sig} (gf_mon : {mon} gf) (r rg : {rel}) : {le(f'gf ({gn} gf clo ({union('rg', 'r')}) ({union('rg', 'r')}))', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_step", f"{sig} (gf_mon : {mon} gf) (r rg : {rel}) : {le(f'gf ({gn} gf clo rg rg)', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_final", f"{sig} (gf_mon : {mon} gf) (r rg : {rel}) : {le(union('r', f'{pn} gf rg'), f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_unfold", f"{sig} (gf_mon : {mon} gf) (r rg : {rel}) : {le(f'{gn} gf clo r rg', f'{rn} clo ({union(f'gf ({gun} gf clo ({union('rg', 'r')}))', 'r')})')}"))
    lines.append(thm(f"{gn}_cofix", f"{sig} (gf_mon : {mon} gf) (r rg l : {rel}) (obg : ∀ rr, {le('rg', 'rr')} → {le('l', 'rr')} → {le('l', f'{gn} gf clo r rr')}) : {le('l', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_gupaco", f"{sig} (gf_mon : {mon} gf) (r rg : {rel}) : {le(f'{gun} gf clo ({gn} gf clo r rg)', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_uclo", f"{a.implicit_types} (gf uclo clo : {rel} → {rel}) (gf_mon : {mon} gf) (r rg : {rel}) (leclo : {tle('uclo', f'{gun} gf clo')}) : {le(f'uclo ({gn} gf clo r rg)', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_mon_gen", f"{a.implicit_types} {{gf gf' clo clo' : {rel} → {rel}}} {{r r' rg rg' : {rel}}} {a.binders} (h : {gn} gf clo r rg {a.args}) (gf_mon : {mon} gf) (legf : {tle('gf', gf_prime)}) (leclo : {tle('clo', clo_prime)}) (ler : {le('r', r_prime)}) (lerg : {le('rg', rg_prime)}) : {gn} gf' clo' r' rg' {a.args}"))
    lines.append(thm(f"{gn}_mon_bot", f"{a.implicit_types} {{gf gf' clo clo' : {rel} → {rel}}} {{r' rg' : {rel}}} {a.binders} (h : {gn} gf clo {bot} {bot} {a.args}) (gf_mon : {mon} gf) (legf : {tle('gf', gf_prime)}) (leclo : {tle('clo', clo_prime)}) : {gn} gf' clo' r' rg' {a.args}"))
    lines.append(thm(f"{gun}_mon_gen", f"{a.implicit_types} {{gf gf' clo clo' : {rel} → {rel}}} {{r r' : {rel}}} {a.binders} (h : {gun} gf clo r {a.args}) (gf_mon : {mon} gf) (legf : {tle('gf', gf_prime)}) (leclo : {tle('clo', clo_prime)}) (ler : {le('r', r_prime)}) : {gun} gf' clo' r' {a.args}"))

    lines.append(
        f"structure {compat} {a.implicit_types} "
        f"(gf : {rel} → {rel}) (clo : {rel} → {rel}) : Prop where\n"
        f"  compat{n}_mon : {mon} clo\n"
        f"  compat{n}_compat : ∀ r, {le('clo (gf r)', 'gf (clo r)')}\n"
    )
    lines.append(
        f"structure {wcompat} {a.implicit_types} "
        f"(gf : {rel} → {rel}) (clo : {rel} → {rel}) : Prop where\n"
        f"  wcompat{n}_mon : {mon} clo\n"
        f"  wcompat{n}_wcompat : ∀ r, {le('clo (gf r)', f'gf ({gun} gf clo r)')}\n"
    )

    lines.append(thm(f"{rn}_dist", f"{a.implicit_types} (clo : {rel} → {rel}) (mon : {mon} clo) (dist : ∀ r1 r2, {le('clo (UnionRel' + str(n) + ' r1 r2)', 'UnionRel' + str(n) + ' (clo r1) (clo r2)')}) : ∀ r1 r2, {le(f'{rn} clo (UnionRel{n} r1 r2)', f'UnionRel{n} ({rn} clo r1) ({rn} clo r2)')}"))
    lines.append(thm(f"{rn}_compat", f"{sig} (gf_mon : {mon} gf) (com : {compat} gf clo) : {compat} gf ({rn} clo)"))
    lines.append(thm(f"compat{n}_wcompat", f"{sig} (gf_mon : {mon} gf) (com : {compat} gf clo) : {wcompat} gf clo"))
    lines.append(thm(f"{gn}_gpaco", f"{sig} (gf_mon : {mon} gf) (r rg : {rel}) : {le(f'{gn} gf clo ({gn} gf clo r rg) ({gun} gf clo ({union('rg', 'r')}))', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{gn}_weaken", f"{sig} (gf_mon : {mon} gf) (r rg : {rel}) : {le(f'{gn} gf ({gun} gf clo) r rg', f'{gn} gf clo r rg')}"))
    lines.append(thm(f"{rn}_wcompat", f"{sig} (gf_mon : {mon} gf) (com : {wcompat} gf clo) : {wcompat} gf ({rn} clo)"))
    lines.append(thm(f"wcompat{n}_compat", f"{sig} (gf_mon : {mon} gf) (wcom : {wcompat} gf clo) : {compat} gf ({gun} gf clo)"))
    lines.append(thm(f"wcompat{n}_union", f"{a.implicit_types} (gf clo1 clo2 : {rel} → {rel}) (gf_mon : {mon} gf) (wcom1 : {wcompat} gf clo1) (wcom2 : {wcompat} gf clo2) : {wcompat} gf ({tunion('clo1', 'clo2')})"))
    lines.append(thm(f"{gn}_compat_init", f"{sig} (gf_mon : {mon} gf) (com : {compat} gf clo) : {le(f'{gn} gf clo {bot} {bot}', f'{pn} gf {bot}')}"))
    lines.append(thm(f"{gn}_init", f"{sig} (gf_mon : {mon} gf) (wcom : {wcompat} gf clo) : {le(f'{gn} gf clo {bot} {bot}', f'{pn} gf {bot}')}"))
    lines.append(thm(f"{gn}_unfold_bot", f"{sig} (gf_mon : {mon} gf) (wcom : {wcompat} gf clo) : {le(f'{gn} gf clo {bot} {bot}', f'gf ({gn} gf clo {bot} {bot})')}"))
    lines.append(thm(f"{gn}_dist", f"{sig} (gf_mon : {mon} gf) (r rg : {rel}) (wcom : {wcompat} gf clo) (dist : ∀ r1 r2, {le(f'clo ({union('r1', 'r2')})', union('clo r1', 'clo r2'))}) : {le(f'{gn} gf clo r rg', union(f'{pn} gf ({rn} clo ({union('rg', 'r')}))', f'{rn} clo r'))}"))
    lines.append(thm(f"{gn}_dist_reverse", f"{sig} (gf_mon : {mon} gf) (r rg : {rel}) : {le(union(f'{pn} gf ({rn} clo ({union('rg', 'r')}))', f'{rn} clo r'), f'{gn} gf clo r rg')}"))

    lines.append(
        f"inductive {cn} {a.implicit_types} (gf : {rel} → {rel}) (r : {rel}) : {rel} where\n"
        f"  | intro {a.implicit_binders} (clo : {rel} → {rel})\n"
        f"      (com : {compat} gf clo) (h : clo r {a.args}) : {cn} gf r {a.args}\n"
    )
    lines.append(thm(f"{cn}_mon", f"{a.implicit_types} (gf : {rel} → {rel}) : {mon} ({cn} gf)"))
    lines.append(thm(f"{cn}_greatest", f"{a.implicit_types} (gf clo : {rel} → {rel}) (com : {compat} gf clo) : {tle('clo', f'{cn} gf')}"))
    lines.append(thm(f"{cn}_compat", f"{a.implicit_types} (gf : {rel} → {rel}) (gf_mon : {mon} gf) : {compat} gf ({cn} gf)"))
    lines.append(thm(f"{cn}_wcompat", f"{a.implicit_types} (gf : {rel} → {rel}) (gf_mon : {mon} gf) : {wcompat} gf ({cn} gf)"))
    lines.append(thm(f"{cn}_gupaco", f"{a.implicit_types} (gf : {rel} → {rel}) (gf_mon : {mon} gf) : {tle(f'{gun} gf ({cn} gf)', f'{cn} gf')}"))
    lines.append(thm(f"{cn}_cpn", f"{a.implicit_types} (gf : {rel} → {rel}) (gf_mon : {mon} gf) (r : {rel}) : {le(f'{cn} gf ({cn} gf r)', f'{cn} gf r')}"))
    lines.append(thm(f"{cn}_base", f"{a.implicit_types} (gf : {rel} → {rel}) (gf_mon : {mon} gf) (r : {rel}) : {le('r', f'{cn} gf r')}"))
    lines.append(thm(f"{cn}_clo", f"{a.implicit_types} (gf clo : {rel} → {rel}) (gf_mon : {mon} gf) (r : {rel}) (le : {tle('clo', f'{cn} gf')}) : {le(f'clo ({cn} gf r)', f'{cn} gf r')}"))
    lines.append(thm(f"{cn}_step", f"{a.implicit_types} (gf : {rel} → {rel}) (gf_mon : {mon} gf) (r : {rel}) : {le(f'gf ({cn} gf r)', f'{cn} gf r')}"))
    lines.append(thm(f"{cn}_uclo", f"{a.implicit_types} (gf uclo : {rel} → {rel}) (gf_mon : {mon} gf) (mon : {mon} uclo) (wcom : ∀ r, {le('uclo (gf r)', f'gf ({gun} gf ({tunion('uclo', f'{cn} gf')}) r)')}) : {tle('uclo', f'{gun} gf ({cn} gf)')}"))

    lines.append(
        f"structure wrespectful{n} {a.implicit_types} "
        f"(gf : {rel} → {rel}) (clo : {rel} → {rel}) : Prop where\n"
        f"  wrespect{n}_mon : {mon} clo\n"
        f"  wrespect{n}_respect : ∀ l r, {le('l', 'r')} → {le('l', 'gf r')} → "
        f"{le('clo l', f'gf ({rn} clo r)')}\n"
    )
    lines.append(
        f"structure prespectful{n} {a.implicit_types} "
        f"(gf : {rel} → {rel}) (clo : {rel} → {rel}) : Prop where\n"
        f"  prespect{n}_mon : {mon} clo\n"
        f"  prespect{n}_respect : ∀ l r, {le('l', 'r')} → {le('l', 'gf r')} → "
        f"{le('clo l', f'{pn} gf ({union('r', 'clo r')})')}\n"
    )
    lines.append(
        f"structure grespectful{n} {a.implicit_types} "
        f"(gf : {rel} → {rel}) (clo : {rel} → {rel}) : Prop where\n"
        f"  grespect{n}_mon : {mon} clo\n"
        f"  grespect{n}_respect : ∀ l r, {le('l', 'r')} → {le('l', 'gf r')} →\n"
        f"    {le('clo l', f'{rn} ({cn} gf) (gf ({rn} ({tunion('clo', f'{gun} gf ({cn} gf)')}) r))')}\n"
    )
    lines.append(
        f"def {gfprime} {a.implicit_types} (gf : {rel} → {rel}) : {rel} → {rel} :=\n"
        f"  fun r => {inter('r', 'gf r')}\n"
    )
    lines.append(
        f"def {compatprime} {a.implicit_types} "
        f"(gf : {rel} → {rel}) (clo : {rel} → {rel}) : Prop :=\n"
        f"  {compat} ({gfprime} gf) clo\n"
    )
    lines.append(thm(f"wrespect{n}_compatible'", f"{sig} (gf_mon : {mon} gf) (res : wrespectful{n} gf clo) : {compatprime} gf ({rn} clo)"))
    lines.append(thm(f"prespect{n}_compatible'", f"{sig} (gf_mon : {mon} gf) (res : prespectful{n} gf clo) : {compatprime} gf (fun r => {un} gf ({union('r', 'clo r')}))"))
    lines.append(thm(f"grespect{n}_compatible'", f"{sig} (gf_mon : {mon} gf) (res : grespectful{n} gf clo) : {compatprime} gf ({rn} ({tunion('clo', f'{cn} gf')}))"))
    lines.append(thm(f"compat{n}_compatible'", f"{sig} (com : {compat} gf clo) : {compatprime} gf clo"))
    lines.append(thm(f"{compatprime}_companion", f"{sig} (gf_mon : {mon} gf) (res : {compatprime} gf clo) : {tle('clo', f'{cn} gf')}"))
    lines.append(thm(f"wrespect{n}_companion", f"{sig} (gf_mon : {mon} gf) (res : wrespectful{n} gf clo) : {tle('clo', f'{cn} gf')}"))
    lines.append(thm(f"prespect{n}_companion", f"{sig} (gf_mon : {mon} gf) (res : prespectful{n} gf clo) : {tle('clo', f'{cn} gf')}"))
    lines.append(thm(f"grespect{n}_companion", f"{sig} (gf_mon : {mon} gf) (res : grespectful{n} gf clo) : {tle('clo', f'{cn} gf')}"))
    lines.append(thm(f"wrespect{n}_uclo", f"{sig} (gf_mon : {mon} gf) (res : wrespectful{n} gf clo) : {tle('clo', f'{gun} gf ({cn} gf)')}"))
    lines.append(thm(f"prespect{n}_uclo", f"{sig} (gf_mon : {mon} gf) (res : prespectful{n} gf clo) : {tle('clo', f'{gun} gf ({cn} gf)')}"))
    lines.append(thm(f"grespect{n}_uclo", f"{sig} (gf_mon : {mon} gf) (res : grespectful{n} gf clo) : {tle('clo', f'{gun} gf ({cn} gf)')}"))
    lines.append("end Paco\n")
    return "\n".join(lines)


if __name__ == "__main__":
    if len(sys.argv) != 2:
        raise SystemExit(f"Usage: {sys.argv[0]} arity")
    try:
        print(gen(int(sys.argv[1])))
    except ValueError as err:
        raise SystemExit(str(err)) from err
