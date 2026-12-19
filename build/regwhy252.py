"""Pass 252: why does the census not see 100749e0? Print every step of the resolution for that one row."""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'(.*)_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(2), os.path.join(base, f))
E = os.environ.get('E', '100749e0')


def split_args(inner):
    parts, depth, cur = [], 0, ''
    for ch in inner:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        if ch == ',' and depth == 0:
            parts.append(cur)
            cur = ''
        else:
            cur += ch
    if inner.strip():
        parts.append(cur)
    return [p.strip() for p in parts]


def arg_list_at(text, fname):
    for m in re.finditer(r'(?<![\w.])' + re.escape(fname) + r'\s*\(', text):
        i = m.end() - 1
        depth = 0
        for k in range(i, len(text)):
            if text[k] == '(':
                depth += 1
            elif text[k] == ')':
                depth -= 1
                if depth == 0:
                    return split_args(text[i + 1:k])
        return None
    return None


def header_params(hp):
    if not hp or not os.path.isfile(hp):
        return None
    s = open(hp, encoding='utf-8', errors='replace').read()
    m = re.search(r'\b[A-Za-z_]\w*\s*\(([^;]*)\)\s*;', s, re.S)
    if not m:
        return None
    out = []
    for decl in split_args(m.group(1)):
        ids = re.findall(r'[A-Za-z_]\w*', decl)
        out.append(ids[-1] if ids else '')
    return out


def prototype_name(hp):
    if not hp or not os.path.isfile(hp):
        return None
    s = open(hp, encoding='utf-8', errors='replace').read()
    m = re.search(r'\b([A-Za-z_]\w*)\s*\([^;]*\)\s*;', s)
    return m.group(1) if m else None


fp = BY_ENTRY.get(E)
print('unit file:', fp, flush=True)
txt = open(fp, encoding='utf-8', errors='replace').read()
body = re.sub(r'/\*.*?\*/', '', txt, flags=re.S)
print('tier/why:', (STORE.get(E) or {}).get('tier'), (STORE.get(E) or {}).get('why'), flush=True)
print('include lines:', re.findall(r'#\s*include\s+"([^"]+)"', body), flush=True)
live = set()
for r in GPR:
    if re.search(r'\(\s*\*\s*out_' + r + r'\s*\)', body):
        live.add(r)
    if re.search(r'\buint32_t\s+in_' + r + r'\b', body) or re.search(r'[,(]\s*in_' + r + r'\b', body):
        live.add(r)
print('live register words in the caller:', sorted(live), flush=True)
for m in re.finditer(r'#\s*include\s+"(?:([A-Za-z_]\w*)_)?([0-9a-f]{8})\.h"', body):
    ce = m.group(2)
    print('\ncallee include -> entry %s (skipped as self: %s)' % (ce, ce == E), flush=True)
    if ce == E:
        continue
    rec = REG.get(ce) or {}
    hdr = rec.get('header')
    print('  registry header:', hdr, flush=True)
    hp = os.path.join(ROOT, 'src', 'native', hdr or '')
    if not os.path.isfile(hp):
        hp = os.path.join(os.path.dirname(fp), hdr or '')
    print('  header path exists:', os.path.isfile(hp), hp, flush=True)
    fn = prototype_name(hp)
    pr = header_params(hp)
    print('  prototype name:', fn, flush=True)
    print('  params        :', pr, flush=True)
    ar = arg_list_at(body, fn) if fn else None
    print('  call args     :', ar, flush=True)
    if ar and pr and len(ar) == len(pr):
        for i, (a, p) in enumerate(zip(ar, pr)):
            print('     [%d] %-12s <- %s' % (i, p, a[:80]), flush=True)
