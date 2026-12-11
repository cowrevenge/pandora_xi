"""Why does iat_forward match nothing? Test its own regexes against the text it actually receives.

The rule is inserted just before the call-rewrite rounds, by which time earlier passes have already
rewritten COW_IMG / address names into XI_GLOBAL / literals - so the pattern must be tested against the
INTERMEDIATE text, not the vendor lift. This runs the patched module, but hooks the very first thing the
rule looks at by re-implementing its two regexes and printing what the body says around the call.
"""
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import patch_iat_forward as PF                                  # noqa: E402

src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
for b, a in PF.HUNKS:
    src = src.replace(b, a, 1)

# instrument: right before the rounds loop, dump `out` for the entry we are transpiling
marker = "    out, _iat_n = iat_forward(out)\n"
assert marker in src, 'insertion marker missing from the patched source'
dbg = marker + """
    if str(entry) in __import__('os').environ.get('IAT_DBG', '').split(','):
        __import__('sys').stderr.write('---- out for %s ----\\n%s\\n' % (entry, out))
"""
src = src.replace(marker, dbg, 1)

path = os.path.join(ROOT, 'tools', 'nativeize.py')
ns = {'__name__': 'nz_dbg', '__file__': path}
exec(compile(src, path, 'exec'), ns)                             # noqa: S102

layout = ns['load_layout']()
registry = json.load(open('notes/native_registry.json', encoding='utf-8'))
e = sys.argv[1] if len(sys.argv) > 1 else '1031d077'
os.environ['IAT_DBG'] = e
txt = io.open(os.path.join(NZ.VENDOR, 'src', 'lifted', 'cow_%s.c' % e),
              encoding='utf-8', errors='replace').read()
res = ns['transpile'](e, txt, layout, {}, '', registry)
print('why:', (res[3] if res and res[3] else 'NATIVE'))
print('\n--- does the rules own regex match that text? ---')
out = None
CALL = re.compile(r'\bcow_(stdcall|cdecl)\s*\(')
print('cow_stdcall/cdecl sites:', [m.group(0) for m in CALL.finditer(txt)])
DECL = re.compile(r'(?m)^\s*(?:const\s+)?(?:uint32_t|uintptr_t|unsigned(?:\s+int)?)'
                  r'\s+(\w+)\s*=\s*(?:rd32\(\s*COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)'
                  r'|XI_GLOBAL\(\s*uint32_t\s*,\s*0x([0-9a-fA-F]+)u?)\s*\)\s*;')
print('constant-addressed locals:', [(m.group(1), m.group(2) or m.group(3)) for m in DECL.finditer(txt)])
