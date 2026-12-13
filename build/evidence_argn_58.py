"""Pass 58 evidence: show, for real rows, what the callee declares and what the caller's lift does.

The class is `callee parameter arg_0xN is neither a register slot we model nor a call argument`. Before
writing a rule I need to see the three artifacts that must agree: the call site in the caller's lift (what
the guest pushed and where), the callee's generated header (which declares arg_0xN), and the caller's
native body if it already models the push as a slot write. This prints those, for the smallest rows in the
class so the shape is legible.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
sys.path.insert(0, os.path.join(ROOT, 'tools'))
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')


def installed():
    out = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'^.*_((?:fn_)?[0-9a-f]{6,8})\.c$', f)
            if m:
                out.add(re.sub(r'^fn_', '', m.group(1)))
    return out


def main():
    want = int(sys.argv[1]) if len(sys.argv) > 1 else 3
    only = sys.argv[2] if len(sys.argv) > 2 else None
    disk = installed()
    rows = []
    for r in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                    encoding='utf-8', newline='')):
        w = r.get('why') or ''
        e = (r.get('entry') or '').lower().replace('0x', '')
        if 'arg_0x' in w and 'neither a register slot' in w and e not in disk:
            p = os.path.join(LIFTED, 'cow_%s.c' % e.rjust(8, '0'))
            rows.append((os.path.getsize(p) if os.path.exists(p) else 1 << 30, e, w, p))
    rows.sort()
    print('rows in the arg_0xN class not installed: %d' % len(rows))
    for _b, e, w, p in rows[:want]:
        print('\n' + '=' * 78)
        print('0x%s  %d bytes' % (e, _b))
        print('WHY: %s' % w[:400])
        if not os.path.exists(p):
            print('  (no vendor lift)')
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        print('--- lift, lines naming a call helper or a push ---')
        for i, line in enumerate(txt.split('\n'), 1):
            if re.search(r'cow_(thiscall|cdecl|stdcall|fastcall|call_regs|tailcall|thiscall_cdecl)\(|wr32\(sp|COW_AT|sp0', line):
                print('  %4d| %s' % (i, line.strip()[:170]))
        callees = sorted(set(re.findall(r'cow_\w+\(g,\s*(?:COW_IMG\()?(0x[0-9a-f]+)', txt)))
        print('--- callee headers for %s ---' % ', '.join(callees[:3]))
        reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
        for c in callees[:3]:
            ent = reg.get(c.lstrip('0').rjust(8, '0')) or reg.get(c)
            print('  %s registry: %s' % (c, json.dumps(ent)[:300] if ent else 'NONE'))
            if ent and ent.get('header'):
                hp = None
                for dp, _d, fs in os.walk(NATIVE):
                    if ent['header'] in fs:
                        hp = os.path.join(dp, ent['header'])
                        break
                if hp:
                    print('      header: %s' % open(hp, encoding='utf-8').read().strip()[-400:])
                else:
                    print('      header %s NOT on disk' % ent['header'])
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
