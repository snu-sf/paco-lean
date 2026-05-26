#!/usr/bin/env python3
from __future__ import annotations

import argparse
from pathlib import Path

from leanlib import header


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("max_arity", type=int)
    parser.add_argument("--kind", choices=["paco", "gpaco"], required=True)
    parser.add_argument(
        "--generated-from",
        type=int,
        default=3,
        help="first arity generated as a numbered module; arities 1/2 are hand-written",
    )
    parser.add_argument("--out", type=Path)
    args = parser.parse_args()
    if args.max_arity < 2:
        raise SystemExit("Lean Paco aggregate generation expects max_arity >= 2")
    if args.generated_from < 3:
        raise SystemExit("--generated-from must be >= 3 for the current Lean layout")

    imports: list[str]
    if args.kind == "paco":
        imports = ["Paco.paco0", "Paco.paco1", "Paco.paco2"]
        prefix = "paco"
    else:
        imports = ["Paco.gpaco0", "Paco.gpaco1", "Paco.gpaco2"]
        prefix = "gpaco"
    imports.extend(f"Paco.{prefix}{n}" for n in range(args.generated_from, args.max_arity + 1))

    lines = ["module", "", header().rstrip()]
    for imp in imports:
        lines.append(f"public import {imp}")
    lines.append("")
    lines.append("@[expose] public section")
    lines.append("")
    lines.append("set_option linter.unusedVariables false")
    out = "\n".join(lines) + "\n"
    if args.out is None:
        print(out, end="")
    else:
        args.out.write_text(out)


if __name__ == "__main__":
    main()
