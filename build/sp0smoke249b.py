"""Pass 249 second-hunk smoke: does the shim's by-name call now hand the frame-base value?

Cheap pre-flight before spending a judge run. For one admissible row, re-render with PNX_SP0_AS_VALUE=1
through the shipping release path, then look at the two artefacts the judge actually compiles:
  - the unit: must use pnx_sp0_src and must not lay pnx_frame
  - the shim: must DECLARE the seed (`const uint32_t pnx_sp0_src = g->esp;`) AND its call to the unit
    must PASS that name - which is exactly what was missing and produced compile:C2198.
Then count the declared parameter names against the handed arguments, which is the quantity clang checks.
The row is restored from HEAD afterwards.
"""
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
E = sys.argv[1] if len(sys.argv) > 1 else '10018140'
JUDGE_SRC = os.path.join(ROOT, 'build', 'judge_src')


def unit_path(entry):
    for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', f)
            if m and m.group(1) == entry:
                return os.path.join(base, f)
    return None


def git_checkout(rel):
    subprocess.run(['git', 'checkout', 'HEAD', '--', rel], cwd=ROOT, capture_output=True)


up = unit_path(E)
if not up:
    print('no unit for %s' % E, flush=True)
    sys.exit(1)
rel = os.path.relpath(up, ROOT).replace('\\', '/')
reg_rel = 'notes/native_registry.json'
print('row %s unit %s' % (E, rel), flush=True)

env = dict(os.environ)
env['PNX_SP0_AS_VALUE'] = '1'
env['TAG'] = '249s'
r = subprocess.run([sys.executable, 'build/reship_184.py', E, '--write'], cwd=ROOT, env=env,
                   capture_output=True, text=True, timeout=900)
print((r.stdout or '')[-1200:], flush=True)
if r.returncode != 0:
    print('RESHIP FAILED rc=%s\n%s' % (r.returncode, (r.stderr or '')[-600:]), flush=True)

unit = open(up, encoding='utf-8', errors='replace').read()
hdr = up[:-2] + '.h'
headertxt = open(hdr, encoding='utf-8', errors='replace').read() if os.path.isfile(hdr) else ''
shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % E)
shimtxt = open(shim, encoding='utf-8', errors='replace').read() if os.path.isfile(shim) else ''

print('\n--- unit uses pnx_sp0_src: %s ; pnx_frame gone: %s'
      % ('pnx_sp0_src' in unit, 'pnx_frame' not in unit), flush=True)
print('--- header declares pnx_sp0_src: %s' % ('pnx_sp0_src' in headertxt), flush=True)
print('--- shim declares the seed: %s' % ('const uint32_t pnx_sp0_src = g->esp;' in shimtxt), flush=True)
m = re.search(r'\b([A-Za-z_]\w*)\s*\(([^;]*)\)\s*;', shimtxt)
calls = re.findall(r'([A-Za-z_]\w*)\s*\(', shimtxt)
print('\n=== shim text (call lines) ===')
for line in shimtxt.splitlines():
    if '(' in line and 'g->' not in line and not line.strip().startswith(('//', '/*', '#')):
        print('   ' + line.strip(), flush=True)


def arg_count(text, fname):
    i = text.find(fname + '(')
    if i < 0:
        return None
    j = text.index('(', i)
    depth = 0
    for k in range(j, len(text)):
        if text[k] == '(':
            depth += 1
        elif text[k] == ')':
            depth -= 1
            if depth == 0:
                inner = text[j + 1:k]
                parts, d, cur = [], 0, ''
                for ch in inner:
                    if ch in '([':
                        d += 1
                    elif ch in ')]':
                        d -= 1
                    if ch == ',' and d == 0:
                        parts.append(cur)
                        cur = ''
                    else:
                        cur += ch
                return 0 if not inner.strip() else len(parts) + 1
    return None


# the function whose arity clang compares is the UNIT's own name, from the registry record - not the
# first identifier the shim happens to mention (that was cow_fn_<e>, a DEFINITION, which is why the
# first version of this known answer counted 1 argument and reported a false failure).
rec = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8')).get(E) or {}
fn = rec.get('name') or ''
proto = arg_count(headertxt, fn) if (headertxt and fn) else None
handed = arg_count(shimtxt, fn) if (shimtxt and fn) else None
print('\n=== KNOWN ANSWERS ===', flush=True)
print('header %s declares %s args ; shim calls it with %s args' % (fn, proto, handed), flush=True)
ok = ('pnx_sp0_src' in unit and 'pnx_frame' not in unit
      and 'const uint32_t pnx_sp0_src = g->esp;' in shimtxt
      and proto is not None and handed == proto)
print('VERDICT: %s' % ('call now matches the declaration' if ok else 'STILL BROKEN'), flush=True)

git_checkout(rel)
if headertxt:
    git_checkout(os.path.relpath(hdr, ROOT).replace('\\', '/'))
subprocess.run(['git', 'checkout', 'HEAD', '--', reg_rel], cwd=ROOT, capture_output=True)
dirty = subprocess.run(['git', 'status', '--porcelain', 'src/native', reg_rel], cwd=ROOT,
                       capture_output=True, text=True).stdout.strip()
print('restored; src/native + registry dirty: %r' % dirty, flush=True)
