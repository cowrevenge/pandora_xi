r"""Which callee's header did the pass-230 promotion widen under the un-renderable caller 10011a00?

10011a00 is station-refused ('guest plumbing left after rewrite: vendor helper call (not modelled)'), so it cannot
be re-rendered to match a widened callee - which is the pass-203/225 rule: a release that changes what a callee
publishes is admissible only when every installed caller of that callee can still render. This names the callee and
shows its parameter list BEFORE (git HEAD) and AFTER (working tree), so the withhold is decided on facts.
"""
import re
import subprocess
import sys
import os

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

E = sys.argv[1] if len(sys.argv) > 1 else '10011a00'
idx = JS.native_index()
p = (idx.get(E) or {}).get('c')
txt = open(p, encoding='utf-8', errors='replace').read()
reg = JS.registry()
by_name = {}
for (e2, x) in reg.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, e2)

CALL = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(([^;]*?)\)\s*[;,)]', re.S)
PROTOTYP = re.compile(r'^(?:static\s+)?([A-Za-z_][\w\s\*]*?)\s*(\w+)\s*\(([^)]*)\)\s*;', re.M)


def nparams(header_path, fname):
    if not header_path or not os.path.isfile(header_path):
        return None
    t = re.sub(r'/\*.*?\*/', '', open(header_path, encoding='utf-8', errors='replace').read(), flags=re.S)
    for m in PROTOTYP.finditer(t):
        if m.group(2) == fname:
            al = m.group(3).strip()
            if not al or al == 'void':
                return 0, []
            parts = []
            depth = 0
            cur = ''
            for ch in al:
                if ch == '(':
                    depth += 1
                elif ch == ')':
                    depth -= 1
                if ch == ',' and depth == 0:
                    parts.append(cur)
                    cur = ''
                else:
                    cur += ch
            parts.append(cur)
            names = []
            for pr in parts:
                mm = re.search(r'([A-Za-z_]\w*)\s*$', pr.strip())
                names.append(mm.group(1) if mm else pr.strip())
            return len(names), names
    return None


seen = {}
for m in CALL.finditer(txt):
    nm = m.group(1)
    c = by_name.get(nm)
    if not c or c == E:
        continue
    nargs = len([x for x in re.split(r',(?![^(]*\))', m.group(2)) if x.strip()])
    now = nparams((idx.get(c) or {}).get('h'), nm)
    # the pre-release header, from git
    rel = None
    for dp in ('src/native',):
        for f in os.listdir(os.path.join(ROOT, dp)):
            pass
    out = subprocess.run(['git', 'grep', '-h', '-E', r'^[A-Za-z_].*\b%s\s*\(' % re.escape(nm),
                          'HEAD', '--', 'src/native'], cwd=ROOT, capture_output=True, text=True)
    old = None
    for line in out.stdout.splitlines():
        mm = re.match(r'^(?:static\s+)?([A-Za-z_][\w\s\*]*?)\s*%s\s*\(([^)]*)\)\s*;' % re.escape(nm), line.strip())
        if mm:
            al = mm.group(2).strip()
            old = (0 if not al or al == 'void' else len([x for x in al.split(',') if x.strip()]), None)
            break
    key = (c, nm)
    if now and old and now[0] != old[0]:
        seen[key] = (nargs, old[0], now[0], now[1])
for (k, v) in list(seen.items())[:12]:
    print('callee %s name=%s | call passes %d | header BEFORE %d params | AFTER %d params: %s'
          % (k[0], k[1], v[0], v[1], v[2], v[3]))
if not seen:
    print('no widened header found by this walk - print the raw call sites instead:')
    for m in list(CALL.finditer(txt))[:15]:
        print('   ', m.group(1), '->', ' '.join(m.group(2).split())[:90])
