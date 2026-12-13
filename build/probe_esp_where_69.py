"""Pass 69 probe 2: which LINE makes esp_walk_lines return None, and why.

build/probe_esp_69.py showed the lines the walk has to place are dominated by `g->esp = sp1 - 0xN` (1,462),
`(void)sp1` (1,194) and `g->ebp = sp0 - 4` (856) - all affine over names the walk says it binds. So the
question is not which SHAPE, it is which LINE and which of the walk's five `return None` sites fires.

esp_walk_lines is a pure function of a list of lines, so this calls the SHIPPING function (tools/nativeize.py
esp_walk_lines) on successively longer prefixes of each body until it returns None; the first line that turns
the answer from a list into None is the line that defeats it. It then prints the walk's own reason by
reproducing the branch that line matches (_ESP_WRITE inside a conditional, an unplaceable affine value, an
unbound name, or a bare g->esp mention). Read only.
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CLAUSE = 'esp used beyond a push or a slot'
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')


def installed_entries():
    out = set()
    for d in (os.path.join(ROOT, 'src', 'native'), os.path.join(ROOT, 'build', 'lifted')):
        if not os.path.isdir(d):
            continue
        for base, _dirs, files in os.walk(d):
            for f in files:
                m = INSTALLED_RE.search(f)
                if m:
                    out.add(m.group(1))
    return out


def which_branch(ln):
    code = re.sub(r'/\*.*?\*/', '', ln).strip()
    if not code:
        return 'blank'
    if NZ._ESP_HEAD.match(code):
        return 'control head (arms the in_cf rule for what follows)'
    if NZ._ESP_WRITE.match(code):
        return 'g->esp write'
    if NZ._ESP_FRAME.match(code):
        return 'cow_frame'
    if NZ._ESP_DECL.match(code) and NZ._ESP_BASENAME.search(NZ._ESP_DECL.match(code).group(2)):
        return 'decl binding a frame name'
    m = NZ._ESP_ASSIGN.match(code)
    if m and m.group(1) not in ('sp0', 'g->esp') and NZ._ESP_BASENAME.search(m.group(2)):
        return 'assign binding a frame name'
    if re.search(r'(?<![\w.])g->esp\b', code) and not NZ._ESP_MEMOP.search(code):
        return 'bare g->esp mention (the walk\'s last return None)'
    return 'other'


def main():
    limit = int(os.environ.get('PLIMIT', '60'))
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if CLAUSE in (r.get('why') or '') and r['entry'] not in disk][:limit]
    print('probing %d rows with the clause' % len(rows))
    first_bad = collections.Counter()
    branch = collections.Counter()
    ex = collections.defaultdict(list)
    placed = 0
    for r in rows:
        e = r['entry']
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        body = txt.split('/* COW_ADAPTER BEGIN')[0]
        lines = body.splitlines()
        if NZ.esp_walk_lines(lines) is not None:
            placed += 1
            continue
        bad_i = None
        for i in range(1, len(lines) + 1):
            if NZ.esp_walk_lines(lines[:i]) is None:
                bad_i = i - 1
                break
        if bad_i is None:
            first_bad['<never None in prefix - whole-body effect>'] += 1
            continue
        ln = lines[bad_i]
        sh = re.sub(r'0x[0-9a-fA-F]+u?', '0xN', ln.strip())
        sh = re.sub(r'\b\d+u?\b', 'K', sh)
        first_bad[sh[:110]] += 1
        b = which_branch(ln)
        branch[b] += 1
        if len(ex[sh[:110]]) < 2:
            ex[sh[:110]].append('%s: %s' % (e, ln.strip()[:130]))
    print('\n=== the walk PLACES these bodies outright (so the clause came from another gate): %d of %d'
          % (placed, len(rows)))
    print('\n=== first line that turns the walk off (top 18) ===')
    for k, n in first_bad.most_common(18):
        print('%5d  %s' % (n, k))
        for x in ex[k][:1]:
            print('        e.g. %s' % x[:145])
    print('\n=== which walk branch that line matches ===')
    for k, n in branch.most_common(10):
        print('%5d  %s' % (n, k))


if __name__ == '__main__':
    main()
