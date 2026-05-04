# Lean metasrc

These scripts generate arity-indexed Lean modules for the Paco port. They are
inspired by `paco-rocq/metasrc`, but are Lean-native rather than direct
translations of the Rocq generators.

The maintained design notes live in `../DETAILS.md`; this file is only the
generator-local usage guide.

## Scripts

| Script | Purpose |
|---|---|
| `leanlib.py` | shared arity model, binder generation, notation helpers |
| `gen_notation.py` | generates notation and relation helper families |
| `gen_paco.py` | generates proved Paco modules for arities `3..14` |
| `gen_gpaco.py` | generates Gpaco modules from `Paco/Gpaco2.lean` for arities other than `2` |
| `gen_all.py` | generates `PacoAll.lean` and `GpacoAll.lean` imports |

The hand-written base modules are `Paco.Paco`, `Paco.Paco0`, `Paco.Paco1`,
`Paco.Paco2`, and `Paco.Gpaco2`. The checked tree currently includes
`Gpaco0`, `Gpaco1`, and `Gpaco3..Gpaco14` as generated/template-derived
modules.

## Usage

From `paco-lean/metasrc`:

```sh
python3 gen_paco.py 3 --out ../Paco/Paco3.lean
python3 gen_gpaco.py 3 --out ../Paco/Gpaco3.lean
python3 gen_gpaco.py 0 --out ../Paco/Gpaco0.lean
python3 gen_all.py 14 --kind paco --out ../Paco/PacoAll.lean
python3 gen_all.py 14 --kind gpaco --out ../Paco/GpacoAll.lean
```

`gen_paco.py` handles arities `>= 3`; lower Paco arities are hand-shaped.
`gen_gpaco.py` rejects only arity `2`, which is the source template.

`gen_all.py 14 --kind paco` emits imports for `Paco0`, `Paco1`, `Paco2`, and
`Paco3..Paco14`. `gen_all.py 14 --kind gpaco` emits imports for `Gpaco0`,
`Gpaco1`, `Gpaco2`, and `Gpaco3..Gpaco14`.

## Regeneration Check

Use a temporary copy so generated output does not overwrite local edits before
you have reviewed the result:

```sh
tmp=$(mktemp -d /tmp/paco-lean-gencheck.XXXXXX)
cp -a ../. "$tmp"
cd "$tmp"
for n in $(seq 3 14); do
  python3 metasrc/gen_paco.py "$n" --out "Paco/Paco${n}.lean"
  python3 metasrc/gen_gpaco.py "$n" --out "Paco/Gpaco${n}.lean"
done
python3 metasrc/gen_gpaco.py 0 --out Paco/Gpaco0.lean
python3 metasrc/gen_gpaco.py 1 --out Paco/Gpaco1.lean
python3 metasrc/gen_all.py 14 --kind paco --out Paco/PacoAll.lean
python3 metasrc/gen_all.py 14 --kind gpaco --out Paco/GpacoAll.lean
lake build
```

Generated files must not contain `sorry`, `admit`, or custom `axiom` before
they are accepted into the maintained tree.
