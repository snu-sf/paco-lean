# Lean metasrc

These scripts generate arity-indexed Lean modules for the Paco port. They are
inspired by `paco-rocq/metasrc`, but are Lean-native rather than a translation
of the Rocq generators.

The hand-written base modules are `Paco.Paco` (arity-1 core), `Paco.Paco2`,
and `Paco.Gpaco2`. These scripts generate the higher numbered arities, starting
at arity 3.

## Usage

From `paco-lean/metasrc`:

```sh
python3 gen_paco.py 3 > ../Paco/Paco3.lean
python3 gen_gpaco.py 3 > ../Paco/Gpaco3.lean
python3 gen_all.py 14 --kind paco > ../Paco/PacoAll.lean
python3 gen_all.py 14 --kind gpaco > ../Paco/GpacoAll.lean
```

`gen_all.py 14 --kind paco` emits imports for the hand-written base modules
and generated `Paco3` through `Paco14`. `gen_all.py 14 --kind gpaco` emits
imports for hand-written `Gpaco2` and generated `Gpaco3` through `Gpaco14`.

The numbered generators intentionally reject arities below 3. Arity 0 has a
different shape, while arities 1 and 2 are represented by hand-written Lean
modules in the current layout.

Generated theorem bodies use `by sorry` for nontrivial proofs. This keeps the
API shape available while making proof debt explicit.

The generated files intentionally use named helpers such as `LeRel3`,
`UnionRel3`, and `LeTrans3` instead of Rocq-style overloaded notations like
`<3=`. The hand-written arity-2 port currently uses `<3=` for relation
transformers, while generated arity 3 would naturally use `<3=` for ternary
relation inclusion. Lean does not overload parser notation in the same way
Rocq does, so named helpers avoid collisions until the notation layer is
redesigned globally.

`gen_gpaco.py` emits the full arity-parametric declaration surface matching
the current `Gpaco2.lean` API, including compatibility, soundness,
distribution, companion, and respectful lemmas. The bodies are generated as
`sorry` stubs; arity-parametric proof generation remains future work.

Validation command used during maintenance:

```sh
tmp=$(mktemp -d /tmp/paco-lean-gencheck.XXXXXX)
cp -a ../. "$tmp"
cd "$tmp"
for n in $(seq 3 14); do
  python3 metasrc/gen_paco.py "$n" > "Paco/Paco${n}.lean"
  python3 metasrc/gen_gpaco.py "$n" > "Paco/Gpaco${n}.lean"
done
python3 metasrc/gen_all.py 14 --kind paco > Paco/PacoAll.lean
python3 metasrc/gen_all.py 14 --kind gpaco > Paco/GpacoAll.lean
lake build Paco.PacoAll
lake build Paco.GpacoAll
lake build
```
