"""PASS 208 board fix, part 2 (regex hunks).

Why not more hand-written anchors: three of the hunks sit at 16/27 spaces of indentation inside nested `if`
blocks, and the hand-written anchor had 12/24, so it matched 0 times and the patch aborted (which is the gate
working - nothing was written). Matching on a regex against the file's own text removes that class of failure.

Hunks:
  A. the pass-185 sidecar -> fresh walk of the unit texts + the two verdict stores (recounted every run)
  B. the kind block prints even when nothing could be measured, with NOT MEASURED, and says which store
  C. raw-call / fixed-offset lines name the definition and the fact they were counted this run
  D. the walled-group count counts '## GROUP' headings, not every '## ' heading
  E. 'Last pass' names the PASS NUMBER and the commit it was recorded at
  F. raw_units is None-safe and n() never sees a non-numeric value
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'status.py')
BAK = os.path.join(HERE, 'status.py.bak208b')

SIDE = '''# PASS 208: the board must recount EVERYTHING from the tree this run. These patterns define the counts the
# goal asks for, kept beside the code so a reader can check a printed number against what produced it.
RAW_SITE185 = re.compile(r'\\(\\(uint32_t\\s*\\(\\s*\\*\\s*\\)\\s*\\([^)]*\\)\\)\\s*\\(uintptr_t\\)\\s*'
                         r'(0x[0-9a-fA-F]{4,16})u?\\s*\\)\\s*\\(')
FRAME185 = re.compile(r'\\bpnx_frame\\b')
X87_185 = re.compile(r'\\bxi_f\\w+\\s*\\(|\\bfr_cw\\b|\\bcow_f2bits\\b|\\bx87_\\w+\\s*\\(|\\bpnx_st\\b|\\bpnx_top\\b')
CALL_INCLUDE185 = re.compile(r'#include\\s+"[^"]*_[0-9a-f]{8}\\.h"')
FIXED_ACCESS185 = re.compile(r'\\b(?:XI_PTR|XI_PTRP|XI_CAST)\\s*\\([^;{}]*?\\b0x[0-9a-fA-F]+u?\\b[^;{}]*?\\)')
KINDS185 = ('leaf', 'calls', 'raw', 'frame', 'x87')
_board_cache = {}


def fresh_board_numbers(units):
    # walk the installed unit texts THIS run and count what the board's spec demands. Returns None on failure so
    # the renderer prints NOT MEASURED instead of carrying an old number forward.
    if _board_cache.get('v'):
        return _board_cache['v']
    try:
        v32, v64 = verdicts_x86(), verdicts()
        g32 = {e for e, x in v32.items() if isinstance(x, dict) and x.get('tier') == 'gold'}
        g64 = {e for e, x in v64.items() if isinstance(x, dict) and x.get('tier') == 'gold'}
        lens = dict((k, 0) for k in KINDS185)
        judged32 = dict((k, 0) for k in KINDS185)
        gold32 = dict((k, 0) for k in KINDS185)
        raw_sites = targets = 0
        raw_units = set()
        fixed_sites = 0
        fixed_units = set()
        for path, _rel, text in units:
            m = ENTRY_RE.search(os.path.basename(path))
            e = m.group(1) if m else None
            is_raw = bool(RAW_SITE185.search(text))
            kinds = []
            if is_raw:
                kinds.append('raw')
            if FRAME185.search(text):
                kinds.append('frame')
            if X87_185.search(text):
                kinds.append('x87')
            if CALL_INCLUDE185.search(text) and not is_raw:
                kinds.append('calls')
            if not kinds:
                kinds.append('leaf')
            for k in kinds:
                lens[k] += 1
                if e and e in v32:
                    judged32[k] += 1
                    if e in g32:
                        gold32[k] += 1
            hits = RAW_SITE185.findall(text)
            if hits:
                raw_sites += len(hits)
                targets += len(set(hits))
                raw_units.add(e)
            fx = FIXED_ACCESS185.findall(text)
            if fx:
                fixed_sites += len(fx)
                fixed_units.add(e)
        out = {'lens': lens, 'judged32': judged32, 'gold': gold32,
               'raw_sites': raw_sites, 'raw_units_n': len(raw_units), 'targets': targets,
               'fixed_sites': fixed_sites, 'fixed_units': len(fixed_units),
               'judged32_total': len(v32), 'judged64_total': len(v64), 'gold64_total': len(g64),
               'measured_from': 'unit texts on disk this run'}
        _board_cache['v'] = out
        return out
    except Exception:                                          # noqa: BLE001
        return None


def _sidecar():
    # PASS 208: fresh numbers, counted this run. The pass-185 file is no longer read.
    try:
        return fresh_board_numbers(B.units())
    except Exception:                                          # noqa: BLE001
        return None
'''

RULES = [
    # (name, pattern, replacement, expected count)
    ('A sidecar', r'def _sidecar\(\):\n(?:.*\n)*?        return \{\}\n', SIDE + '\n', 1),
    ('B kind header',
     r"    if side\.get\('lens'\):\n        g = side\.get\('gold'\) or \{\}\n"
     r"        ap\('Pass rate by kind \(these lenses overlap; a unit can have a frame and make calls\):'\)\n",
     "    if not side:\n"
     "        ap('Pass rate by kind: NOT MEASURED (the walk of the unit texts failed this run - no old number is '\n"
     "           'carried forward)')\n"
     "        ap('')\n"
     "    if side and side.get('lens'):\n"
     "        g = side.get('gold') or {}\n"
     "        j32 = side.get('judged32') or {}\n"
     "        ap('Pass rate by kind (these lenses overlap; a unit can have a frame and make calls). Counted from the')\n"
     "        ap('unit texts on disk this run; gold and judged are the 32-bit judge, %s rows judged there.'\n"
     "           % n(side.get('judged32_total')))\n", 1),
    ('C per-kind line',
     r"            nn = int\(\(side\['lens'\] or \{\}\)\.get\(key\) or 0\)\n"
     r"            gg = int\(g\.get\(\{'leaf': 'leaf', 'calls': 'calls_by_name', 'raw': 'raw_call',\n"
     r"                            'frame': 'pnx_frame', 'x87': 'x87'\}\[key\]\) or 0\)\n"
     r"            ap\('  %-42s %6s units  %6s gold  %5\.1f%%'\n"
     r"               % \(label, n\(nn\), n\(gg\), \(100\.0 \* gg / nn\) if nn else 0\.0\)\)\n",
     "            nn = int((side['lens'] or {}).get(key) or 0)\n"
     "            gg = int((g or {}).get(key) or 0)\n"
     "            jj = int((j32 or {}).get(key) or 0)\n"
     "            ap('  %-42s %6s units  %6s gold  %6s judged there  %5s'\n"
     "               % (label, n(nn), n(gg), n(jj),\n"
     "                  ('%5.1f%%' % (100.0 * gg / jj)) if jj else '   n/a'))\n", 1),
    ('D raw/fixed lines',
     r"        ap\('Raw-address call sites left: %s \(in %s units, %s distinct targets\)'\n"
     r"           % \(n\(side\.get\('raw_sites'\)\), n\(raw_units\), n\(side\.get\('targets'\)\)\)\)\n"
     r"        ap\('Fixed-offset accesses left: %s \(outermost access expression containing a constant offset, in %s units\)'\n"
     r"           % \(n\(side\.get\('fixed_sites'\)\), n\(side\.get\('fixed_units'\)\)\)\)\n",
     "        ap('Raw-address call sites left: %s (in %s units, %s distinct targets) - counted this run from the '\n"
     "           'emitted `((uint32_t (*)(...))(uintptr_t)0xX)(` form'\n"
     "           % (n(side.get('raw_sites')), n(raw_units), n(side.get('targets'))))\n"
     "        ap('Fixed-offset accesses left: %s (XI_PTR/XI_PTRP/XI_CAST expressions containing a constant '\n"
     "           'offset, in %s units) - counted this run'\n"
     "           % (n(side.get('fixed_sites')), n(side.get('fixed_units'))))\n", 1),
    ('E wall count',
     r"(?P<i>[ \t]*)wall = sum\(1 for ln in open\(wp, encoding='utf-8', errors='replace'\)\n"
     r"[ \t]*if ln\.startswith\('## '\)\)\n",
     "# PASS 208: a walled GROUP is a '## GROUP' heading. Counting every '## ' also counted the file's\n"
     "\g<i># own sections and inflated the number the goal asks for.\n"
     "\g<i>wall = sum(1 for ln in open(wp, encoding='utf-8', errors='replace')\n"
     "\g<i>           if ln.lstrip().upper().startswith('## GROUP'))\n", 1, 'expand'),
    ('F last pass names the pass',
     r"        ap\('Last pass: %s \| group taken: %s \| rule changed: %s \| %s native, %s gold, x64 errors %s -> %s%s'\n"
     r"           % \(m\['last'\]\.get\('class', '\?'\),\n",
     "        _lp = m['last'].get('pass') or '(unlabelled)'\n"
     "        _lsha = m['last'].get('sha') or '?'\n"
     "        _where = '' if _lsha in ('?', m['sha']) else ' (recorded at %s; this board at %s)' % (_lsha, m['sha'])\n"
     "        ap('Last pass: pass %s%s | class: %s | group taken: %s | rule changed: %s | %s native, %s gold, '\n"
     "           'x64 errors %s -> %s%s'\n"
     "           % (_lp, _where, m['last'].get('class', '?'),\n", 1),
    ('G raw_units None-safe',
     r"    raw_units = len\(side\.get\('raw_units'\) or \[\]\) if side\.get\('raw_units'\) else int\(side\.get\('raw_units_n'\) or 0\)\n",
     "    raw_units = int((side or {}).get('raw_units_n') or 0) if side else -1\n"
     "\n"
     "    def nm(x):\n"
     "        # n() calls int(), so a NOT MEASURED value must not go through it\n"
     "        return 'NOT MEASURED' if x == -1 else n(x)\n", 1),
    ('H raw row uses nm',
     r"    ap\('\| raw call \(a unit that still calls a constant address is not native\) \| %s \|' % n\(raw_units\)\)\n",
     "    ap('| raw call (a unit that still calls a constant address is not native) | %s |' % nm(raw_units))\n", 1),
]


def _nl(text, block):
    want = '\r\n' if '\r\n' in text else '\n'
    return block.replace('\r\n', '\n').replace('\n', want)


def main():
    if '--revert' in sys.argv:
        if os.path.exists(BAK):
            open(TARGET, 'w', encoding='utf-8', newline='').write(open(BAK, encoding='utf-8', newline='').read())
            print('reverted from %s' % os.path.basename(BAK))
            return 0
        print('no backup')
        return 1
    text = open(TARGET, encoding='utf-8', newline='').read()
    if 'fresh_board_numbers' in text:
        print('already applied; nothing written')
        return 0
    crlf = '\r\n' in text
    # normalise to \n for MATCHING (the patterns are written with \n) and restore the file's own endings on
    # write - hand-normalising every block is how the first attempt matched 0 times on all eight hunks.
    work = text.replace('\r\n', '\n')
    new = work
    ok = True
    for rule in RULES:
        name, pat, repl, want = rule[0], rule[1], rule[2], rule[3]
        hits = re.findall(pat, new)
        print('%-34s matched %d (want %d)' % (name, len(hits), want))
        if len(hits) != want:
            ok = False
    if not ok:
        print('ABORT - nothing written')
        return 1
    if not os.path.exists(BAK):
        open(BAK, 'w', encoding='utf-8', newline='').write(text)
        print('backup -> build/status.py.bak208b')
    for rule in RULES:
        name, pat, repl = rule[0], rule[1], rule[2]
        mode = rule[4] if len(rule) > 4 else 'plain'
        if mode == 'expand':
            # this block inherits the file's own indentation through \g<i>, so it must be expanded
            new, k = re.subn(pat, repl, new, count=1)
        else:
            # a lambda replacement: the blocks contain regex escapes like `\(` that re.subn would otherwise try
            # to read as a group reference
            new, k = re.subn(pat, lambda _m, _r=repl: _r, new, count=1)
        if k != 1:
            print('REPLACE FAILED for %s' % name)
            open(TARGET, 'w', encoding='utf-8', newline='').write(text)
            return 1
    out = new.replace('\n', '\r\n') if crlf else new
    open(TARGET, 'w', encoding='utf-8', newline='').write(out)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('board fix applied (%d -> %d chars), py_compile clean' % (len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
