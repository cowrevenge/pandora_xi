"""PASS 126 fix 3: resolve a candidate's path only when it is admitted.

Widening the candidate set to the registry made link_closure() call native_files_for() once per installed unit -
20,908 of them - and native_files_for() re-walks src/native on every call to notice a regeneration (its own
staleness guard, correct and not mine to weaken). The result was a judge invocation that spent nine minutes
before it even rendered the chunk: measured with a row that had not written lift_target_pnxc000.c at 9 minutes
while the OFF run did the whole thing in seconds.

Fix keeps the semantics and drops the cost: a candidate carries its ENTRY, and the path is resolved through
native_files_for() only at the moment it is admitted - a handful of calls, not twenty thousand.
"""
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

MARKERS = ["by_name.setdefault(_nm126, _e126)      # the ENTRY; the path is resolved only if admitted",
           "p126 = cand if isinstance(cand, str) else None"]

HUNKS = [
    ("""    for _e126, _p126 in _cand.items():
        _nm126 = (reg.get(_e126) or {}).get('name')
        if not _nm126:
            continue
        if _p126 is None:
            _hits = [q for q in native_files_for(_e126) if q.endswith('.c')]
            if not _hits:
                continue
            _p126 = _hits[0]
        by_name.setdefault(_nm126, _p126)
""",
     """    for _e126, _p126 in _cand.items():
        _nm126 = (reg.get(_e126) or {}).get('name')
        if not _nm126:
            continue
        if _p126 is None:
            # carry the ENTRY, not the path: native_files_for() re-walks src/native on every call by design
            # (its staleness guard), and resolving 20,908 of them here cost nine minutes before a chunk was
            # even rendered. Resolve at admission, which is a handful of calls.
            by_name.setdefault(_nm126, _e126)      # the ENTRY; the path is resolved only if admitted
            continue
        by_name.setdefault(_nm126, _p126)
"""),
    ("""        for nm, p in sorted(by_name.items()):
            if p in seen or nm not in referenced or nm in defined:
                continue
            if os.path.basename(p) in own:
                continue
            seen.add(p)
            added.append(p)
            grew = True
            if len(compiled) + len(added) >= cap:
                break
""",
     """        for nm, cand in sorted(by_name.items()):
            if nm not in referenced or nm in defined:
                continue
            p126 = cand if isinstance(cand, str) else None
            if p126 is None:
                _hits = [q for q in native_files_for(cand) if q.endswith('.c')]
                p126 = _hits[0] if _hits else None
            if not p126 or p126 in seen:
                continue
            if os.path.basename(p126) in own:
                continue
            seen.add(p126)
            added.append(p126)
            grew = True
            if len(compiled) + len(added) >= cap:
                break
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
        bak = TARGET + '.bak126d'
        if os.path.exists(bak):
            _write(TARGET, open(bak, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak126d')
            return 0
        print('no .bak126d')
        return 1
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
    open(TARGET + '.bak126d', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s)' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
