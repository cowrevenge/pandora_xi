#!/usr/bin/env python
"""The README status board. Every number is read off the files on disk.

Run it before every commit (the goal's rule):

    python tools/status.py            # rewrite the board in README.md
    python tools/status.py --check    # print the board, do not write

Nothing here is hand-typed. If a number is missing from disk it says so rather than
remembering last week's value - a stale board is worse than no board, because a board is
read as a claim about the tree.

Two headline numbers, never merged (the user's standing rule: judged and compiled are two
numbers):
    native   src/native units with no Guest*, no rd32/wr32, no sp0 slot (tools/build.classify)
    judged   units the 32-bit judge proved equal to the original AND that survived sabotage
"""
import collections
import csv
import datetime
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, HERE)
import build as B                                    # noqa: E402  (classify + key_of live there)
sys.path.insert(0, os.path.join(ROOT, 'build'))
import compile_sweep as CS                           # noqa: E402  (share the content-hash key)

README = os.path.join(ROOT, 'README.md')
VENDOR_LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
TYPES = os.path.join(ROOT, 'types')
NOTES = os.path.join(ROOT, 'notes')
BUILD = os.path.join(ROOT, 'build')
REFUSALS = os.path.join(BUILD, 'native_refusals.csv')
VERDICTS = os.path.join(BUILD, 'judge', 'verdicts.json')
COMPILE_CACHE = os.path.join(BUILD, 'board', 'compile_results.json')
DLL = os.path.join(BUILD, 'board', 'pandora_xi_x64.dll')
OBJDIR = os.path.join(BUILD, 'board', 'x64')
HISTORY = os.path.join(NOTES, 'status_history.csv')
LASTPASS = os.path.join(NOTES, 'last_pass.json')
ORACLE = os.path.join(VENDOR_LIFTED, '..', '..', 'names', 'original_names', 'oracle.jsonl')

BEGIN = '<!-- PANDORA-STATUS:BEGIN -->'
END = '<!-- PANDORA-STATUS:END -->'
ENTRY_RE = re.compile(r'_([0-9a-f]{8})\.c$')


def n(x):
    return '{:,}'.format(int(x))


def pct(a, b):
    return (100.0 * a / b) if b else 0.0


def bar(p, width=20):
    filled = int(round(width * p / 100.0))
    if p > 0 and filled == 0:
        filled = 1
    return '#' * filled + '.' * (width - filled)


def rows(path):
    if not os.path.exists(path):
        return []
    try:
        with open(path, encoding='utf-8-sig', errors='replace') as fh:
            return list(csv.DictReader(fh))
    except (OSError, csv.Error):
        return []


# ---------------------------------------------------------------- the universe
def universe():
    """Every function the vendor has a proven lifted unit for. That file count is the
    denominator on purpose: it is a file on disk, not a number someone typed."""
    if not os.path.isdir(VENDOR_LIFTED):
        return 0
    return sum(1 for f in os.listdir(VENDOR_LIFTED) if re.fullmatch(r'cow_[0-9a-f]{8}\.c', f))


def native_units():
    """(count, set_of_entries, guest_shaped) using the board's own classifier."""
    entries, guest = set(), 0
    for path, _rel, text in B.units():
        if B.classify(text):
            guest += 1
        else:
            m = ENTRY_RE.search(os.path.basename(path))
            if m:
                entries.add(m.group(1))
    total = len([1 for _ in B.units()])
    return total, entries, guest


# ---------------------------------------------------------------- judging
def verdicts():
    if not os.path.exists(VERDICTS):
        return {}
    try:
        d = json.load(open(VERDICTS, encoding='utf-8'))
    except (OSError, ValueError):
        return {}
    return d if isinstance(d, dict) else {}


# ---------------------------------------------------------------- compiling
def compiled(arch, native_paths):
    """(ok, fail, unmeasured) for THIS content. An unmeasured unit is not 'ok' and not a failure."""
    if not os.path.exists(COMPILE_CACHE):
        return 0, 0, len(native_paths)
    try:
        cache = json.load(open(COMPILE_CACHE, encoding='utf-8')).get(arch, {})
    except (OSError, ValueError):
        return 0, 0, len(native_paths)
    ok = bad = miss = 0
    for p in native_paths:
        try:
            k = CS.key_of(p)
        except OSError:
            miss += 1
            continue
        v = cache.get(k)
        if v == 'ok':
            ok += 1
        elif v == 'fail':
            bad += 1
        else:
            miss += 1
    return ok, bad, miss


def obj_count():
    if not os.path.isdir(OBJDIR):
        return 0
    return sum(1 for f in os.listdir(OBJDIR) if f.endswith('.obj'))


# ---------------------------------------------------------------- typing
def typed_tables():
    f = rows(os.path.join(TYPES, 'fields.csv'))
    kinds = collections.Counter(r.get('kind', '') for r in f)
    field_classes = {r.get('class', '') for r in f if r.get('class')}
    ch = os.path.join(TYPES, 'classes.h')
    structs = 0
    if os.path.exists(ch):
        structs = len(re.findall(r'\bstruct\s+[A-Za-z_]\w*\s*\{',
                                 open(ch, encoding='utf-8', errors='replace').read()))
    oracle_classes = set()
    if os.path.exists(ORACLE):
        for line in open(ORACLE, encoding='utf-8', errors='replace'):
            line = line.strip()
            if not line:
                continue
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class'):
                oracle_classes.add(o['class'])
    known = field_classes | oracle_classes
    unknown = rows(os.path.join(TYPES, 'UNKNOWN.csv'))
    return {
        'structs': structs,
        'classes_typed': structs,
        'classes_known': len(known),
        'fields': len(f),
        'pointer': kinds.get('pointer', 0),
        'float': kinds.get('float', 0),
        'int': kinds.get('int', 0),
        'conflict': kinds.get('conflict', 0),
        'unknown_fields': len(unknown),
        'fixups': len(rows(os.path.join(TYPES, 'FIXUPS.csv'))),
        'hazards': len(rows(os.path.join(TYPES, 'HAZARDS.csv'))),
    }


# ---------------------------------------------------------------- blockers
LABELS = (
    ('bridge target', 'guest call: bridge target not native yet'),
    ('address expression', 'untypeable address expression'),
    ('guest plumbing', 'guest plumbing left after rewrite'),
    ('x87', 'x87 opcode not modelled'),
    ('ambiguous this', 'ambiguous this pointer'),
    ('caller word', 'caller word float/int conflict'),
    ('SIMD', 'SIMD state not modelled'),
    ('g->esp', 'esp used beyond a push or a slot'),
    ('class not typed', 'class not typed'),
    ('no COW_CONTRACT', 'no COW_CONTRACT (Ghidra lift)'),
)


def blocker_classes():
    c = collections.Counter()
    for r in rows(REFUSALS):
        why = (r.get('why') or '').strip()
        if not why:
            continue
        low = why.lower()
        for needle, label in LABELS:
            if needle.lower() in low:
                c[label] += 1
                break
        else:
            c[why.split(':')[0][:48]] += 1
    return c


# ---------------------------------------------------------------- open items
def open_items():
    v = verdicts()
    gold = sum(1 for x in v.values() if isinstance(x, dict) and x.get('tier') == 'gold')
    judge = 'DONE' if (gold > 0 and os.path.exists(os.path.join(HERE, 'judge_native.py'))) \
        else 'NOT DONE'
    flt = 'WRITTEN' if os.path.exists(os.path.join(ROOT, 'docs', 'FLOAT_RULE.md')) else 'NOT'

    def untouched(d):
        p = os.path.join(ROOT, d)
        if not os.path.isdir(p):
            return True
        for _dp, _dn, fn in os.walk(p):
            for f in fn:
                if f != '.gitkeep':
                    return False
        return True
    return {
        'judge': judge, 'float': flt,
        'loaders': 'NOT STARTED' if untouched('loaders') else 'STARTED',
        'platform': 'NOT STARTED' if untouched('platform') else 'STARTED',
        'renderer': 'NOT STARTED' if untouched('render') else 'STARTED',
    }


# ---------------------------------------------------------------- git
def git(*a):
    try:
        p = subprocess.run(['git'] + list(a), cwd=ROOT, capture_output=True, text=True, timeout=30)
        return (p.stdout or '').strip()
    except (OSError, subprocess.SubprocessError):
        return ''


# ---------------------------------------------------------------- history
def update_history(today):
    old = rows(HISTORY)
    byday = {r['day']: r for r in old if r.get('day')}
    byday[today['day']] = today
    out = sorted(byday.values(), key=lambda r: r['day'], reverse=True)
    os.makedirs(NOTES, exist_ok=True)
    with open(HISTORY, 'w', encoding='utf-8', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=['day', 'native', 'judged_gold', 'change'])
        w.writeheader()
        for r in out:
            w.writerow({k: r.get(k, '') for k in w.fieldnames})
    return out


# ---------------------------------------------------------------- board
def measure():
    total_units, native_entries, guest_shaped = native_units()
    # the files that are actually native (a guest-shaped file is not a native unit)
    native_paths = []
    for path, rel, text in B.units():
        if not B.classify(text):
            native_paths.append(path)
    uni = universe()
    v = verdicts()
    gold_all = {e for e, x in v.items()
                if isinstance(x, dict) and x.get('tier') == 'gold'}
    judged = {e for e in gold_all if v[e].get('verified')}
    native_judged = judged & native_entries
    x64ok, x64bad, x64miss = compiled('x64', native_paths)
    x86ok, x86bad, x86miss = compiled('x86', native_paths)
    failed = {e for e, x in v.items()
              if isinstance(x, dict) and x.get('tier') not in (None, 'gold')}
    t = typed_tables()
    blockers = blocker_classes().most_common(6)
    items = open_items()
    sha = git('rev-parse', '--short', 'HEAD')
    now = datetime.datetime.now().strftime('%Y-%m-%d %H:%M JST')
    dll = 'LINKED (%s objects)' % n(obj_count()) if os.path.exists(DLL) else 'not linked'
    last = {}
    if os.path.exists(LASTPASS):
        try:
            last = json.load(open(LASTPASS, encoding='utf-8'))
        except (OSError, ValueError):
            last = {}
    return {
        'now': now, 'sha': sha, 'uni': uni, 'units_on_disk': total_units,
        'native': len(native_paths), 'guest_shaped': guest_shaped,
        'gold_all': len(gold_all), 'judged': len(judged), 'native_judged': len(native_judged),
        'x64ok': x64ok, 'x64bad': x64bad, 'x64miss': x64miss,
        'x86ok': x86ok, 'x86bad': x86bad, 'x86miss': x86miss,
        'failed': len(failed), 'dll': dll, 'typed': t, 'blockers': blockers,
        'items': items, 'last': last,
    }


def render(m):
    uni = m['uni']
    t = m['typed']
    li = []
    ap = li.append
    ap('## Pandora XI: %.1f%% native, %.1f%% judged gold'
       % (pct(m['native'], uni), pct(m['native_judged'], uni)))
    ap('')
    # pointer-width problems cannot be warnings here: tools/build.py promotes that whole family to
    # -Werror, so a pointer-width defect shows up in the error count, never in a warning count.
    ap('x64 DLL: %s | x64 errors %s%s | pointer-width warnings 0 (the family is -Werror) | '
       'x86 errors %s | updated %s, commit %s'
       % (m['dll'], n(m['x64bad']),
          (' (%s unmeasured)' % n(m['x64miss'])) if m['x64miss'] else '',
          n(m['x86bad']) + ((', %s unmeasured' % n(m['x86miss'])) if m['x86miss'] else ''),
          m['now'], m['sha']))
    ap('')
    ap('```')
    ap('native   %s %5.1f%%  %s / %s functions'
       % (bar(pct(m['native'], uni)), pct(m['native'], uni), n(m['native']), n(uni)))
    ap('judged   %s %5.1f%%  %s / %s'
       % (bar(pct(m['native_judged'], uni)), pct(m['native_judged'], uni),
          n(m['native_judged']), n(uni)))
    ap('typed    %s %5.1f%%  %s / %s classes'
       % (bar(pct(t['classes_typed'], t['classes_known'])),
          pct(t['classes_typed'], t['classes_known']),
          n(t['classes_typed']), n(t['classes_known'])))
    ap('```')
    ap('')
    ap('| | count | share |')
    ap('| :-- | --: | --: |')
    ap('| Native typed C (no Guest*, rd32/wr32, sp0) | %s | %.1f%% |'
       % (n(m['native']), pct(m['native'], uni)))
    ap('| of which judged gold | %s | %.1f%% |'
       % (n(m['native_judged']), pct(m['native_judged'], m['native'] or 1)))
    ap('| compiled x64, not judged yet | %s | %.1f%% |'
       % (n(max(m['x64ok'] - m['native_judged'], 0)),
          pct(max(m['x64ok'] - m['native_judged'], 0), uni)))
    ap('| judged, failed (vendor lift is the reference) | %s | %.1f%% |'
       % (n(m['failed']), pct(m['failed'], uni)))
    ap('| still vendor lift, not native yet | %s | %.1f%% |'
       % (n(max(uni - m['native'], 0)), pct(max(uni - m['native'], 0), uni)))
    ap('| All of FFXiMain (vendor lifted units) | %s | 100%% |' % n(uni))
    ap('')
    ap('| | |')
    ap('| :-- | --: |')
    ap('| Classes typed / total known | %s / %s |' % (n(t['classes_typed']), n(t['classes_known'])))
    ap('| Fields typed (pointer / float / int) | %s / %s / %s |'
       % (n(t['pointer']), n(t['float']), n(t['int'])))
    ap('| Unknown fields | %s |' % n(t['unknown_fields']))
    ap('| Conflicts | %s |' % n(t['conflict']))
    ap('| FIXUPS.csv rows (DAT loader work) | %s |' % n(t['fixups']))
    ap('| HAZARDS.csv rows | %s |' % n(t['hazards']))
    ap('')
    if m['blockers']:
        ap('Biggest blockers (top %d, units each): %s'
           % (len(m['blockers']),
              ' | '.join('%s %s' % (k, n(v)) for k, v in m['blockers'])))
        ap('')
    it = m['items']
    ap('Open items: judge harness %s | float rule (docs/FLOAT_RULE.md) %s | '
       'loaders (step 3) %s | platform (step 4) %s | renderer (step 5) %s'
       % (it['judge'], it['float'], it['loaders'], it['platform'], it['renderer']))
    ap('')
    if m['last']:
        ap('Last pass: %s, +%s native, +%s gold, x64 errors %s -> %s'
           % (m['last'].get('class', '?'), n(m['last'].get('native_delta', 0)),
              n(m['last'].get('gold_delta', 0)),
              m['last'].get('x64_before', '?'), m['last'].get('x64_after', '?')))
    else:
        ap('Last pass: not recorded yet (notes/last_pass.json)')
    ap('')
    ap('Two numbers, on purpose: **native** is what the tree says it is; **judged gold** is what')
    ap('the 32-bit judge proved equal to the original and that survived the sabotage control.')
    ap('Compiled is a third, separate number (x64 %s ok, x86 %s ok of %s units on disk).'
       % (n(m['x64ok']), n(m['x86ok']), n(m['units_on_disk'])))
    return '\n'.join(li)


def install(board_text):
    if not os.path.exists(README):
        open(README, 'w', encoding='utf-8').write('# Pandora XI\n')
    text = open(README, encoding='utf-8').read()
    if BEGIN in text and END in text:
        pre, rest = text.split(BEGIN, 1)
        _old, rest = rest.split(END, 1)
    else:
        lines = text.split('\n')
        i = 0
        while i < len(lines) and not lines[i].startswith('#'):
            i += 1
        while i < len(lines) and lines[i].startswith('#'):
            i += 1
        pre = '\n'.join(lines[:i + 1])
        rest = '\n'.join(lines[i + 1:])
    new = pre + '\n' + BEGIN + '\n\n' + board_text + '\n\n' + END + '\n' + rest
    open(README, 'w', encoding='utf-8', newline='\n').write(new)
    return len(board_text.splitlines())


def main():
    check = '--check' in sys.argv
    m = measure()
    board_text = render(m)
    if not check:
        install(board_text)
        update_history({
            'day': m['now'].split()[0],
            'native': str(m['native']),
            'judged_gold': str(m['native_judged']),
            'change': 'commit %s' % m['sha'],
        })
    print(board_text)
    print('\n[status] %d lines written to README.md%s'
          % (len(board_text.splitlines()), ' (--check, not written)' if check else ''))
    return 0


if __name__ == '__main__':
    sys.exit(main())
