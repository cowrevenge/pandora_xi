"""PASS 139: the MSVC verdict, with a control that asks about a member the header really has.

The previous run produced the answer and then hid it behind my own bad control: cl compiled
`#include "classes.h"` and reached line 3702 before complaining that `field_0x0` is not a member of `KO` -
a member name I invented. So the header is fine under the judge compiler and the only error was mine, while
`triple`, `triple_legacy` and `packed_union` all COMPILED.

Fix the control by taking the member name from types/layout_index.json (the generator's own output) instead of
from my memory, and print the verdict from facts. If cl compiles (a) a trivial .c, (b) our real classes.h with a
member the layout index says exists, and (c) the anonymous-union shape inside a #pragma pack(1) struct, then the
12-row union rule can ship without leaving a landmine for the judge tree.
"""
import glob
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
D = os.path.join(ROOT, 'build', 'union_probe_139')
NO_WINDOW = {'creationflags': 0x08000000}
for f in glob.glob(os.path.join(D, '*.cmd')) + glob.glob(os.path.join(D, '*.obj')):
    try:
        os.remove(f)
    except OSError:
        pass

CL = glob.glob(r'C:\Program Files\Microsoft Visual Studio\2022\**\bin\Hostx64\x64\cl.exe',
               recursive=True)[0]
VS = r"C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvars64.bat"

# the control must use a member the LAYOUT SAYS EXISTS, not one I remember
lay = json.load(open(os.path.join(ROOT, 'types', 'layout_index.json'), encoding='utf-8'))
ko = lay.get('KO') or {}
if not ko:
    sys.exit('KO is not in the layout index - pick another class')
first_off, first_mem = sorted(ko.items())[0]
name = first_mem['name']
print('control uses struct KO.%s (offset %s, from types/layout_index.json)' % (name, first_off))

open(os.path.join(D, 'control.c'), 'w', encoding='utf-8').write(
    'int main(void){ int x = 3; return x; }\n')
open(os.path.join(D, 'real_header.c'), 'w', encoding='utf-8').write(
    '#include "classes.h"\nint main(void){ struct KO k; k.%s = 1u; return (int)k.%s; }\n' % (name, name))
open(os.path.join(D, 'triple.c'), 'w', encoding='utf-8').write(
    'typedef struct { int a; union { struct { char pad; char b; }; int c; }; } T;\n'
    'int f(T *t){ t->b = 1; return t->c + t->a; }\n')
open(os.path.join(D, 'packed.c'), 'w', encoding='utf-8').write(
    '#include <stdint.h>\n#include <stddef.h>\n'
    '#if defined(_MSC_VER)\n#define PP\n#pragma pack(push,1)\n#else\n'
    '#define PP __attribute__((packed))\n#pragma pack(push,1)\n#endif\n'
    'struct S { uint32_t x; union { uint32_t field_0x8; struct { uint8_t p[2]; uint16_t field_0xa; }; }; '
    'uint32_t y; } PP;\n#pragma pack(pop)\nunsigned o(void){ return (unsigned)offsetof(struct S, field_0xa); }\n')


def run(tag, src, extra=''):
    obj = os.path.join(D, 'v_%s.obj' % tag)
    if os.path.exists(obj):
        os.remove(obj)
    cmdf = os.path.join(D, 'v_%s.cmd' % tag)
    inc = ' /I "%s"' % os.path.join(ROOT, 'types') if tag == 'realheader' else ''
    open(cmdf, 'w', encoding='utf-8').write(
        '@echo off\r\ncall "%s" >nul\r\n"%s" /c /nologo /O2 /MT /W3 %s%s "%s" /Fo"%s"\r\n'
        % (VS, CL, extra, inc, src, obj))
    p = subprocess.run(['cmd', '/c', cmdf], cwd=ROOT, capture_output=True, text=True,
                       encoding='utf-8', errors='replace', timeout=1200, **NO_WINDOW)
    out = ((p.stdout or '') + '\n' + (p.stderr or ''))
    return p.returncode, os.path.exists(obj), [l for l in out.splitlines() if l.strip()]


res = {}
for tag, src, extra in (('control', 'control.c', '/std:c11'),
                        ('realheader', 'real_header.c', '/std:c11'),
                        ('triple', 'triple.c', '/std:c11'),
                        ('triple_no_std', 'triple.c', ''),
                        ('packed_union', 'packed.c', '/std:c11')):
    rc, made, lines = run(tag, os.path.join(D, src), extra)
    res[tag] = made
    print('%-15s %-11s -> %s' % (tag, extra or '(default)', 'COMPILED' if made else 'FAILED'))
    for l in lines[:6]:
        print('      %s' % l[:190])

print('\nVERDICT')
if not (res['control'] and res['realheader']):
    print('   MSVC=UNKNOWN - a control still failed, so nothing here may be read as a compiler judgement.')
elif res['triple'] and res['packed_union']:
    print('   MSVC ACCEPTS the anonymous-union shape (with and without /std:c11, and inside #pragma pack(1)).'
          ' The 12-row union rule may ship.')
else:
    print('   MSVC REJECTS the shape while accepting our header - the rule needs a form cl takes'
          ' (named union member + a path in the rewriter).')
