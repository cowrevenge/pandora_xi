"""PASS 125b rule: compile what the tree copied, when the chunk actually calls it.

Measured, not assumed. After the C2011 was fixed, three rows moved from `error` at COMPILE to `error` at LINK:
six symbols unresolved - CTkMouse_OnMouseMove, FontGlyphCache_AddToCounter, FsConfig_getConfigEntry,
KO_MapLocation_fn_100097f0, and two Shader_do__snprintf shared-step helpers. Every one of them IS an installed
native unit AND its .c IS in build/judge_tree. So the tree and the compile list disagree:

  assemble() copies   : the entries' files, callee_closure(e), AND the include-driven closure (it follows
                        #include "x.h" up to four rounds and copies that unit's .c and .h too)
  run() compiles      : the entries PLUS only callee_closure(e) as COW_LIFT_EXTRA_SRCS

A unit that reaches us through a header rather than through a call the registry can see is therefore copied in
and never built, and the prover books the ROW as link_error. That is our harness, not the unit.

Fix: link_closure(entries, copied) - start from what run() already compiles, then add a copied unit's .c when
its exported name is referenced by something in the compiled set and not defined by it, iterating to a bounded
fixed point. Not "compile every copied file": an old log shows YkListCallBack_inner_step_shared_step defined
twice (LNK2005) once surplus objects arrive, which would turn a good verdict into a bad one.
"""
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

MARKERS = [
    "def link_closure(",
    "LAST_COPIED = []",
    "_extras = link_closure(entries, LAST_COPIED)",
    "link_closure: +%d copied unit(s) the call graph needs",
]

HUNKS = [
    # --- remember what the tree copied, per run
    ("""def assemble(entries):
    \"\"\"Build the scratch tree: shim + native sources + classes.h + xi_native.h + their layout/bridges.\"\"\"
    shutil.rmtree(TREE, ignore_errors=True)
""",
     """LAST_COPIED = []


def assemble(entries):
    \"\"\"Build the scratch tree: shim + native sources + classes.h + xi_native.h + their layout/bridges.

    LAST_COPIED records every generated unit source it puts in the tree, so run() can compile the set the tree
    actually holds. The copy follows includes; the compile list used to follow only the registry's call graph,
    and the difference was booked as link_error against the row.
    \"\"\"
    del LAST_COPIED[:]
    shutil.rmtree(TREE, ignore_errors=True)
"""),

    # --- the entries' own files
    ("""        for path in native_files_for(e):
            shutil.copy(path, TREE)
            if path.endswith('.c'):
""",
     """        for path in native_files_for(e):
            shutil.copy(path, TREE)
            if path.endswith('.c'):
                LAST_COPIED.append(path)
            if path.endswith('.c'):
"""),

    # --- the include-driven closure
    ("""                for p in hit:
                    # copy unconditionally (see callee_closure above): a header that survives from an
                    # earlier generation of the unit is a wrong input, not a cache hit
                    shutil.copy(p, TREE)
                    if p.endswith('.c'):
""",
     """                for p in hit:
                    # copy unconditionally (see callee_closure above): a header that survives from an
                    # earlier generation of the unit is a wrong input, not a cache hit
                    shutil.copy(p, TREE)
                    if p.endswith('.c'):
                        LAST_COPIED.append(p)
                    if p.endswith('.c'):
"""),

    # --- the closure itself, plus the compile-set decision
    ("""def run(entries):
""",
     r'''def link_closure(entries, copied, cap=400, rounds=4):
    """The .c files the prover must compile for this chunk: the entries' callees PLUS any copied unit the
    chunk really calls.

    assemble() copies more than callee_closure() returns - it also follows `#include "x.h"` into that unit's
    own .c. Those files sit in the tree and were never compiled, so a call to one of them linked as LNK2019
    and the row was booked `error / link_error` by our harness rather than by the unit. Adding every copied
    file would be wrong in the other direction: two objects defining the same shared-step helper is LNK2005
    (measured once already), which turns a good verdict into a bad one. So a copied unit is admitted only when
    some source in the compiled set references its exported name and no source in that set defines it, and the
    decision iterates because admitting one unit can expose the need for another.
    """
    reg = _registry() or {}
    base, seen = [], set()
    for e in entries:
        for p in callee_closure(e):
            if p.endswith('.c') and p not in seen:
                seen.add(p)
                base.append(p)
        for p in native_files_for(e):
            if p.endswith('.c') and p not in seen:
                seen.add(p)
                base.append(p)
    compiled = list(base)

    def _texts(paths):
        out = []
        for p in paths:
            try:
                out.append(open(p, encoding='utf-8', errors='replace').read())
            except OSError:
                continue
        return out

    call = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(')
    by_name = {}
    for p in copied:
        m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
        if not m:
            continue
        nm = (reg.get(m.group(1)) or {}).get('name')
        if nm:
            by_name.setdefault(nm, p)
    added = []
    for _round in range(rounds):
        if not by_name or len(compiled) >= cap:
            break
        srcs = _texts(compiled + added)
        referenced, defined = set(), set()
        for t in srcs:
            referenced |= set(call.findall(t))
        for p in compiled + added:
            m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
            nm = (reg.get(m.group(1)) or {}).get('name') if m else None
            if nm:
                defined.add(nm)
        grew = False
        for nm, p in sorted(by_name.items()):
            if p in seen or nm not in referenced or nm in defined:
                continue
            seen.add(p)
            added.append(p)
            grew = True
            if len(compiled) + len(added) >= cap:
                break
        if not grew:
            break
    if added:
        print('  link_closure: +%d copied unit(s) the call graph needs and the compile list lacked'
              % len(added))
    return (base + added)[:cap]


def run(entries):
'''),

    # --- use it
    ("""    _extras, _seen = [], set()
    for e in entries:
        for p in callee_closure(e):
            if p.endswith('.c') and p not in _seen:
                _seen.add(p)
                _extras.append(p)
            if len(_extras) >= 300:
                break
        if len(_extras) >= 300:
            break
    if _extras:
        env['COW_LIFT_EXTRA_SRCS'] = 'layout/calls.c,' + ','.join(_extras)
""",
     """    _extras = link_closure(entries, LAST_COPIED)
    if _extras:
        env['COW_LIFT_EXTRA_SRCS'] = 'layout/calls.c,' + ','.join(_extras)
"""),
]


def _read(path):
    raw = open(path, 'rb').read().decode('utf-8')
    nl = '\r\n' if '\r\n' in raw else '\n'
    return raw.replace('\r\n', '\n'), nl


def _write(path, text, nl):
    if nl != '\n':
        text = text.replace('\n', nl)
    open(path, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        bak = TARGET + '.bak125b'
        if os.path.exists(bak):
            _write(TARGET, open(bak, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak125b')
            return 0
        subprocess.run(['git', 'checkout', '--', 'tools/judge_native.py'], cwd=ROOT)
        print('reverted from git')
        return 0
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after) in enumerate(HUNKS):
        c = text.count(before)
        if c != 1:
            print('FAIL hunk %d: expected 1 match, found %d' % (i, c))
            print('   before: %r' % before[:110])
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    bad = [ch for ch in text if ord(ch) < 9 or (13 < ord(ch) < 32)]
    if bad:
        print('FAIL: control characters: %r' % bad[:4])
        return 1
    open(TARGET + '.bak125b', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s) to tools/judge_native.py' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
