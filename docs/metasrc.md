# Lean metasrc

These scripts generate arity-indexed Lean modules for the Paco port. They are
inspired by `paco-rocq/metasrc`, but are Lean-native rather than direct
translations of the Rocq generators.

The maintained design notes live in `details.md`; this file is only the
generator usage guide.

## Scripts

| Script | Purpose |
|---|---|
| `leanlib.py` | shared arity model, binder generation, notation helpers |
| `gen_notation.py` | generates notation and relation helper families |
| `gen_paco.py` | generates proved Paco modules for arities `3..14` |
| `gen_gpaco.py` | generates Gpaco modules from `src/Paco/gpaco2.lean` for arities other than `2` |
| `gen_all.py` | generates `pacoall.lean` and `gpacoall.lean` imports |

The hand-written base modules are `Paco.paco`, `Paco.paco0`, `Paco.paco1`,
`Paco.paco2`, and `Paco.gpaco2`. The checked tree currently includes
`gpaco0`, `gpaco1`, and `gpaco3..gpaco14` as generated/template-derived
modules.

## Usage

From `paco-lean/metasrc`:

```sh
python3 gen_paco.py 3 --out ../src/Paco/paco3.lean
python3 gen_gpaco.py 3 --out ../src/Paco/gpaco3.lean
python3 gen_gpaco.py 0 --out ../src/Paco/gpaco0.lean
python3 gen_all.py 14 --kind paco --out ../src/Paco/pacoall.lean
python3 gen_all.py 14 --kind gpaco --out ../src/Paco/gpacoall.lean
```

`gen_paco.py` handles arities `>= 3`; lower Paco arities are hand-shaped.
`gen_gpaco.py` rejects only arity `2`, which is the source template.

`gen_all.py 14 --kind paco` emits imports for `paco0`, `paco1`, `paco2`, and
`paco3..paco14`. `gen_all.py 14 --kind gpaco` emits imports for `gpaco0`,
`gpaco1`, `gpaco2`, and `gpaco3..gpaco14`.

## Regeneration Check

Use a temporary copy so generated output does not overwrite local edits before
you have reviewed the result:

```sh
tmp=$(mktemp -d /tmp/paco-lean-gencheck.XXXXXX)
cp -a ../. "$tmp"
cd "$tmp"
for n in $(seq 3 14); do
  python3 metasrc/gen_paco.py "$n" --out "src/Paco/paco${n}.lean"
  python3 metasrc/gen_gpaco.py "$n" --out "src/Paco/gpaco${n}.lean"
done
python3 metasrc/gen_gpaco.py 0 --out src/Paco/gpaco0.lean
python3 metasrc/gen_gpaco.py 1 --out src/Paco/gpaco1.lean
python3 metasrc/gen_all.py 14 --kind paco --out src/Paco/pacoall.lean
python3 metasrc/gen_all.py 14 --kind gpaco --out src/Paco/gpacoall.lean
lake build
```

Generated files must not contain `sorry`, `admit`, or custom `axiom` before
they are accepted into the maintained tree.
