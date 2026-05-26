#!/usr/bin/env python3
from __future__ import annotations

import argparse
import re
from pathlib import Path

from leanlib import header

SUBSCRIPTS = "₀₁₂₃₄₅₆₇₈₉"
ENDPOINT_MARKER = "__PACO_ENDPOINTS__"


def subscript_num(n: int) -> str:
    return "".join(SUBSCRIPTS[int(d)] for d in str(n))


def previous_args(i: int) -> str:
    return " ".join(f"x{j}" for j in range(i))


def arg_type(i: int) -> str:
    if i == 0:
        return "α0"
    return f"α{i} {previous_args(i)}"


def type_param_type(i: int) -> str:
    if i == 0:
        return f"Sort u{i}"
    return " → ".join([f"(x{j} : {arg_type(j)})" for j in range(i)] + [f"Sort u{i}"])


def implicit_types(n: int) -> str:
    return " ".join(f"{{α{i} : {type_param_type(i)}}}" for i in range(n))


def implicit_binders(n: int) -> str:
    return " ".join(f"{{x{i} : {arg_type(i)}}}" for i in range(n))


def rel_type(n: int) -> str:
    args = " ".join(f"α{i}" for i in range(n))
    return f"Rel{n} {args}".rstrip()


def replace_names(src: str, n: int) -> str:
    replacements = [
        ("rclo2", f"rclo{n}"),
        ("gpaco2", f"gpaco{n}"),
        ("gupaco2", f"gupaco{n}"),
        ("paco2", f"paco{n}"),
        ("upaco2", f"upaco{n}"),
        ("Monotone2", f"Monotone{n}"),
        ("monotone2", f"monotone{n}"),
        ("_monotone2", f"_monotone{n}"),
        ("compatible2", f"compatible{n}"),
        ("wcompatible2", f"wcompatible{n}"),
        ("wrespectful2", f"wrespectful{n}"),
        ("prespectful2", f"prespectful{n}"),
        ("grespectful2", f"grespectful{n}"),
        ("compat2", f"compat{n}"),
        ("wcompat2", f"wcompat{n}"),
        ("wrespect2", f"wrespect{n}"),
        ("prespect2", f"prespect{n}"),
        ("grespect2", f"grespect{n}"),
        ("cpn2", f"cpn{n}"),
        ("gf'2", f"gf'{n}"),
        ("compatible'2", f"compatible'{n}"),
        ("Bot2", f"Bot{n}"),
        ("LeTrans2", f"LeTrans{n}"),
        ("UnionTrans2", f"UnionTrans{n}"),
        ("InterTrans2", f"InterTrans{n}"),
    ]
    out = src
    for old, new in sorted(replacements, key=lambda item: -len(item[0])):
        out = out.replace(old, new)
    return (
        out.replace("<2==", f"<{n}==")
        .replace("<2=", f"<{n}=")
        .replace("∪₂", f"∪{subscript_num(n)}")
        .replace("∩₂", f"∩{subscript_num(n)}")
    )


def replace_endpoint_pairs(src: str, n: int) -> str:
    pairs = [("x", "y"), ("a", "b"), ("c", "d"), ("e", "f"), ("m", "n"), ("p", "s")]
    out = src
    for first, second in pairs:
        replacement = ENDPOINT_MARKER if n == 0 else " ".join(f"{first}{i}" for i in range(n))
        out = re.sub(rf"\b{first}\s+{second}\b", replacement, out)
    return out


def expand_placeholders(src: str, n: int) -> str:
    pairs = [("x", "y"), ("a", "b"), ("c", "d"), ("e", "f"), ("m", "n"), ("p", "s")]
    endpoint_last = {f"{first}{n - 1}" for first, _ in pairs} if n > 0 else set()
    lines: list[str] = []
    for line in src.splitlines():

        def replace_sequence(match: re.Match[str]) -> str:
            count = match.group(0).count("_")
            prefix = line[: match.start()]
            previous = prefix.strip().split()[-1] if prefix.strip().split() else ""
            if n == 0 and count == 2 and prefix.rstrip().endswith(ENDPOINT_MARKER):
                return match.group(0)
            if n > 0 and count == 2 and previous in endpoint_last:
                return match.group(0)
            new_count = {4: n + 2, 3: n + 1, 2: n}.get(count, count)
            return " ".join(["_"] * new_count)

        line = re.sub(r"(?<!_)_(?: _)+(?!_)", replace_sequence, line)
        if n == 0:
            line = line.replace(ENDPOINT_MARKER, "")
            indent = line[: len(line) - len(line.lstrip(" "))]
            rest = re.sub(r" {2,}", " ", line[len(indent) :]).rstrip()
            rest = rest.replace(" )", ")")
            line = indent + rest
        lines.append(line)
    return "\n".join(lines) + "\n"


def gen(n: int, template_path: Path | None = None) -> str:
    if n == 2:
        raise ValueError("arity 2 is hand-written in src/Paco/gpaco2.lean")
    if n < 0:
        raise ValueError("arity must be nonnegative")

    root = Path(__file__).resolve().parents[1]
    template = template_path or root / "src" / "Paco" / "gpaco2.lean"
    src = template.read_text()
    src = re.sub(r"\Amodule\s*\n\n", "", src)
    src = src.replace("@[expose] public section\n\n", "", 1)

    import_replacement = (
        f"public import Paco.paco{n}\n\n"
        "@[expose] public section\n\n"
        "set_option linter.unusedVariables false"
    )
    src = src.replace("public import Paco.paco2", import_replacement)
    src = src.replace("import Paco.paco2", import_replacement)
    universe_line = "" if n == 0 else f"universe {' '.join(f'u{i}' for i in range(n))}"
    src = src.replace("universe u v", universe_line)
    src = src.replace("{α : Sort u} {β : α → Sort v}", implicit_types(n))
    src = src.replace("{x : α} {y : β x}", implicit_binders(n))
    src = src.replace("Rel2 β", rel_type(n))
    src = replace_names(src, n)
    src = replace_endpoint_pairs(src, n)
    src = expand_placeholders(src, n)
    return "module\n\n" + header() + src


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("arity", type=int)
    parser.add_argument("--out", type=Path)
    parser.add_argument("--template", type=Path)
    args = parser.parse_args()

    try:
        out = gen(args.arity, args.template)
    except ValueError as err:
        raise SystemExit(str(err)) from err

    if args.out is None:
        print(out, end="")
    else:
        args.out.write_text(out)


if __name__ == "__main__":
    main()
