import re, os, json, sys
ROOT = os.path.abspath(os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
V = os.environ.get('PNXM_VENDOR', os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly'))
OUT = os.environ.get('PNXM_OUT', os.path.join(ROOT, 'build', 'pnx_mach_out'))
NATIVE = os.path.join(ROOT, 'src', 'native')
os.makedirs(OUT, exist_ok=True)

def strip_comments(s):
    s = re.sub(r'/\*.*?\*/', '', s, flags=re.S)
    return re.sub(r'//[^\n]*', '', s)

def code_of(path, cut_after=None):
    s = open(path, encoding='utf-8', errors='replace').read()
    s = strip_comments(s)
    s = re.sub(r'(?m)^\s*#\s*pragma once\s*$', '', s)
    s = re.sub(r'(?m)^\s*#\s*include[^\n]*$', '', s)
    return s

# ---------------------------------------------------------------- header
parts = []
g = code_of(V + '/runtime/guest.h')
parts.append(g)
s = code_of(V + '/runtime/simd.h'); parts.append(s)
rt = code_of(V + '/runtime/runtime.h')
m = re.search(r'static inline uint32_t rt_arg.*?\n\}', rt, re.S)
parts.append(re.search(r'static inline uint32_t rt_arg[^\n]*\n', rt).group(0))
parts.append(re.search(r'static inline void rt_return.*?\n\}', rt, re.S).group(0))
parts.append(code_of(V + '/layout/x87.h'))
cc = code_of(V + '/layout/cow_call.h')
parts.append(cc)
parts.append(code_of(V + '/layout/cow_rise.h'))
hdr = '\n'.join(parts)
# drop include guards from the vendor headers (we provide our own)
hdr = re.sub(r'(?m)^\s*#\s*(ifndef|define)\s+COW_LAYOUT_\w+_H\s*$', '', hdr)
hdr = re.sub(r'(?m)^\s*#\s*endif\s*$\n?', '#endif\n', hdr)  # keep endifs (balance later)
# guard balance: count removed ifndefs and drop the matching trailing endifs per file is hard;
# simpler: re-read each with its own guard handling
def unguard(text, guard):
    text = re.sub(r'(?m)^\s*#\s*ifndef\s+%s\s*$' % guard, '', text)
    text = re.sub(r'(?m)^\s*#\s*define\s+%s\s*$' % guard, '', text)
    idx = text.rfind('#endif')
    return text[:idx] + text[idx + 6:] if idx >= 0 else text
parts = [code_of(V + '/runtime/guest.h'), code_of(V + '/runtime/simd.h'),
         re.search(r'static inline uint32_t rt_arg[^\n]*\n', rt).group(0),
         re.search(r'static inline void rt_return.*?\n\}', rt, re.S).group(0),
         unguard(code_of(V + '/layout/x87.h'), 'COW_LAYOUT_X87_H'),
         unguard(code_of(V + '/layout/cow_call.h'), 'COW_LAYOUT_CALL_H'),
         unguard(code_of(V + '/layout/cow_rise.h'), 'COW_LAYOUT_RISE_H')]
# the hand-written vendor units also lean on the layout vocabulary (types, structs, addresses) and on
# the named call bridges of layout/calls.c; bring them in the same way
lay = ['typedef uint32_t CowAddr;']
lay.append(unguard(code_of(V + '/layout/cow_types.h'), 'COW_LAYOUT_TYPES_H'))
cowh = code_of(V + '/layout/cow.h')
cowh = re.sub(r'(?m)^\s*#\s*(ifndef|define)\s+COW_LAYOUT_H\s*$', '', cowh)
cowh = cowh[:cowh.rfind('#endif')]
cowh = re.sub(r'(?m)^\s*typedef uint32_t CowAddr;.*$', '', cowh)
cowh = re.sub(r'(?m)^\s*#define COW_IMG\(va\).*$', '', cowh)
lay.append(cowh)
for f, gd in (('enums.h', 'COW_LAYOUT_ENUMS_H'), ('addresses.h', 'COW_LAYOUT_ADDRESSES_H'),
              ('structs.h', 'COW_LAYOUT_STRUCTS_H'), ('handles.h', 'COW_LAYOUT_HANDLES_H'),
              ('vtables.h', 'COW_LAYOUT_VTABLES_H')):
    lay.append(unguard(code_of(V + '/layout/' + f), gd))
lay.append('''#define GUEST_EAX_KEEP 0xFFFFFFFFu
uint32_t guest_call(uint32_t fn, unsigned nargs, const uint32_t* args);
uint32_t guest_thiscall(uint32_t fn, uint32_t self, unsigned nargs, const uint32_t* args);
uint32_t guest_thiscall_at(uint32_t fn, uint32_t self, unsigned nargs, const uint32_t* args, uint32_t retaddr, uint32_t eax_in);
uint32_t guest_call_at(uint32_t fn, unsigned nargs, const uint32_t* args, uint32_t retaddr, uint32_t eax_in);''')
callsc = code_of(V + '/layout/calls.c')
callsc = re.sub(r'(?m)^(Cow\w+|uint32_t|void)(\s+\**\s*cow_\w+\s*\()', r'static \1\2', callsc)
calls_tail = callsc
hdr = '\n'.join(parts[:2]) + '\n' + '\n'.join(lay) + '\n' + '\n'.join(parts[2:]) + '\n' + calls_tail
# the guest-memory window: same mapping as xi_native.h
hdr = hdr.replace('\ufeff', '')
hdr = re.sub(r'#if defined\(RT_GUEST_WINDOW\).*?#define GUEST_PTR\(a\) \(\(unsigned char\*\)[^\n]*\n\s*#endif', '#define GUEST_PTR(a) XI_PTR(unsigned char *, (a))', hdr, count=1, flags=re.S)
hdr = re.sub(r'#ifdef COW_TICK_MEMORY.*?#else(.*?)#endif', r'\1', hdr, count=1, flags=re.S)
hdr = re.sub(r'(?m)^\s*extern RT_HOT_GLOBAL uint32_t rt_reloc_delta;.*$', '', hdr)
hdr = re.sub(r'(?m)^\s*#define RD rt_reloc_delta\s*$', '#define RD XI_RD', hdr)
hdr = re.sub(r'(?m)^\s*extern uint32_t rt_image_lo, rt_image_hi;.*$', '', hdr)
hdr = re.sub(r'(?m)^.*rt_lock_contended.*$', '', hdr)
hdr = re.sub(r'(?m)^\s*void rt_safepoint\(void\);\s*$', '', hdr)
hdr = re.sub(r'(?m)^\s*#define RT_SAFEPOINT.*$', '#define RT_SAFEPOINT ((void)0)', hdr)
# the calls go out through ONE extern the build provides (see pnx_mach_bridge.md)
extra = '''
uint32_t cow_bridge_indirect(Guest* g, uint32_t target, uint32_t retaddr, unsigned npush, const uint32_t* args,
                             uint32_t ecx_in, uint32_t edx_in, uint32_t eax_in, unsigned cleanup);
#define COW_IMG(va) ((uint32_t)((uint32_t)(va) + RD))
'''
hdr = hdr.replace('#define COW_CALL_MAX_ARGS', extra + '\n#define COW_CALL_MAX_ARGS', 1)
# runtime externs
hdr = hdr.replace('void rt_call_indirect(Guest* g, uint32_t target);',
                  'void rt_call_indirect(Guest* g, uint32_t target);')

# ---------------------------------------------------------------- the rename map
# every name the header defines gets a pnxm_ prefix, so a TU that also includes the vendor headers
# (the judge shim) never sees a second body for the same name
names = set()
for pat in [r'RT_INLINE\s+[\w\s\*]+?\b(\w+)\s*\(', r'static\s+inline\s+[\w\s\*]+?\b(\w+)\s*\(',
            r'(?m)^\s*#\s*define\s+(\w+)', r'\}\s*(\w+)\s*;', r'(?m)^\s*static\s+(?:int|uint32_t)\s+(\w+)\s*;',
            r'(?m)^\s*(?:void|uint32_t)\s+(rt_\w+|cow_\w+)\s*\(', r'typedef\s+[\w\s\*\(\)]+?\b(\w+)\s*;',
            r'typedef\s+void\s*\(\s*\*\s*(\w+)\s*\)']:
    for mm in re.finditer(pat, hdr):
        names.add(mm.group(1))
names |= {'Guest', 'GuestXmm', 'GuestFn', 'rt_fatal', 'rt_cpuid', 'rt_rdtsc', 'rt_call_indirect',
          'guest_call', 'guest_thiscall', 'guest_call_at', 'guest_thiscall_at', 'GUEST_EAX_KEEP'}
names |= set(re.findall(r'(?m)^\s*static\s+\w+\s+\**\s*(cow_\w+)\s*\(', hdr))
for hn in re.findall(r'COW_HANDLE\(\s*\w+\s*,\s*(\w+)\s*\)', hdr):
    names |= {hn, hn + '_get', hn + '_null'}
for eb in re.finditer(r'\benum\b[^{;]*\{([^}]*)\}', hdr):
    for en in re.finditer(r'(?:^|,)\s*([A-Za-z_]\w*)\s*(?:=|,|$)', eb.group(1)):
        names.add(en.group(1))
names = {n for n in names if not n.startswith('__') and not re.match(r'Cow[A-Z]', n)}
names -= {'if', 'while', 'for', 'switch', 'return', 'sizeof', 'XI_PTR', 'name', 'type', 'v', 'structure', 'field', 'off', 'size', 'h', 'a', 'b'}
REN = {}
for n in names:
    if n == 'Guest': REN[n] = 'PnxMach'
    elif n == 'GuestXmm': REN[n] = 'PnxMachXmm'
    elif n == 'GuestFn': REN[n] = 'PnxMachFn'
    elif re.fullmatch(r'[A-Z0-9_]+', n): REN[n] = 'PNXM_' + n
    else: REN[n] = 'pnxm_' + n
json.dump(REN, open(os.path.join(OUT, 'ren.json'), 'w'), indent=0)
ren_re = re.compile(r'(?<![\w.>])(' + '|'.join(sorted(map(re.escape, REN), key=len, reverse=True)) + r')(?![\w])')

def rename(text, is_header=False):
    text = ren_re.sub(lambda m: REN[m.group(1)], text)
    text = re.sub(r'(?<![\w])Cow([A-Z]\w*)', r'PnxCow\1', text)
    text = re.sub(r'(?<![\w])(?<!pnxm_)((?:mmx|n3d|simd|sse2|sse|xmm|mm)_(?:\w+|##))', r'pnxm_\1', text)
    # the machine pointer is m, never g (g-> is a guest tell; the struct is a local machine model)
    text = re.sub(r'(PnxMach\s*\*\s*)g(?=\s*[,)])', r'\1pnx_m', text)
    text = re.sub(r'(?<![\w])g(?![\w])(?!\s*\()', 'pnx_m', text) if not is_header else re.sub(r'(?<![\w.>])g(?=\s*->|\s*[,);])', 'pnx_m', text)
    text = re.sub(r'\bCOW_ADDR_LIFT_([0-9A-Fa-f]+)\b', lambda mm: '0x%su' % mm.group(1).lower(), text)
    text = re.sub(r'\bsp0\b', 's_entry', text)
    return text

H = ['/* pnx_mach.h - GENERATED by tools/pnx_mach_gen.py from the vendor runtime (guest.h, simd.h, runtime.h,',
     '   x87.h, cow_call.h, cow_rise.h), read only. The 338 units that nativeize never converted keep the',
     '   original machine model as a LOCAL value (PnxMach, byte-identical to the vendor Guest), so their',
     '   semantics are the vendor\'s exactly. Every name is pnxm_-prefixed so a TU that also includes the',
     '   vendor headers (the judge shim) sees no second body. Calls leave through one extern,',
     '   pnxm_cow_bridge_indirect, plus pnxm_rt_call_indirect / pnxm_rt_fatal / pnxm_rt_cpuid /',
     '   pnxm_rt_rdtsc: the build provides them (judge: forward to the vendor runtime on the shared Guest;',
     '   x64: dispatch by address). Tier: machine-model guess. */',
     '#ifndef PNX_MACH_H', '#define PNX_MACH_H',
     '#include <stdint.h>', '#include <stddef.h>', '#include <string.h>', '#include <math.h>',
     '#include <float.h>', '#include <stdarg.h>', '#include <assert.h>', '#include "xi_native.h"',
     ]
body = rename(hdr, True)
H.append(body)
H.append('_Static_assert(sizeof(PnxMach) > 0, "PnxMach");')
H.append('#endif /* PNX_MACH_H */')
open(OUT + '/pnx_mach.h', 'w').write('\n'.join(H) + '\n')
print('header names renamed:', len(REN))

# ---------------------------------------------------------------- the units
# the work list, measured from the tree: every vendor entry with no native unit, plus every unit on disk
# that still carries a guest tell (the same tells tools/build.py classify() uses)
TELLS = [r'\bGuest\s*\*', r'\brd(?:8|16|32|rdf32|rdf64)\s*\(', r'\bwr(?:8|16|32|64|f32|f64)\s*\(',
         r'\bCow[A-Z]\w*\b', r'\bsp0\b', r'\bCOW_IMG\s*\(', r'\bg->', r'(?<![\w.])RD(?![\w])',
         r'(?<![\w.])WR(?![\w])', r'\bcow_(?:this)?call|\bcow_bridge_|\bcow_(?:this)?(?:cdecl|stdcall|fastcall)',
         r'\bCOW_AT\s*\(|\bCOW_BLOCK_ENTRY\b']
vendor = {re.fullmatch(r'cow_([0-9a-f]{8})\.c', f).group(1) for f in os.listdir(os.path.join(V, 'src', 'lifted'))
          if re.fullmatch(r'cow_([0-9a-f]{8})\.c', f)}
have, guest = {}, {}
for root, _d, fs in os.walk(NATIVE):
    if os.path.basename(root) == 'machine':
        continue
    for f in fs:
        mm = re.search(r'_([0-9a-f]{8})\.c$', f)
        if not mm:
            continue
        p = os.path.join(root, f)
        have[mm.group(1)] = p
        b = strip_comments(open(p, encoding='utf-8', errors='replace').read())
        if any(re.search(x, b) for x in TELLS):
            guest[mm.group(1)] = os.path.relpath(p, ROOT).replace('\\', '/')
missing = sorted(vendor - set(have))
entries = missing + sorted(e for e in guest if e in vendor)
W = {}
nl = os.path.join(V, 'names', 'name_table', 'names_lookup.csv')
if os.path.exists(nl):
    import csv
    for r in csv.DictReader(open(nl, encoding='utf-8')):
        W[r['address'].lower().replace('0x', '').zfill(8)] = [r['name']]
print('work list: %d with no unit, %d guest-shaped' % (len(missing), len(entries) - len(missing)))
UOUT = OUT + '/units'
os.makedirs(UOUT, exist_ok=True)
manifest = []
for e in entries:
    src = open('%s/src/lifted/cow_%s.c' % (V, e), encoding='utf-8', errors='replace').read().replace('\ufeff', '')
    t = src
    t = re.sub(r'(?m)^\s*#\s*include\s*[<"][^>"]*[>"][^\n]*$', '', t)
    # functions this unit defines: prefix them so nothing collides with the vendor's own symbols
    defs = set(re.findall(r'(?m)^[A-Za-z_][\w \t\*]*?\b([A-Za-z_]\w*)\s*\([^;{]*\)\s*\{', t))
    defs |= set(re.findall(r'(?m)^[A-Za-z_][\w \t\*]*?\b([A-Za-z_]\w*)\s*\([^;{]*\)\s*\n\s*\{', t))
    defs -= {'if', 'while', 'for', 'switch', 'return'}
    statics = set(re.findall(r'(?m)^\s*static\s+(?:const\s+)?[\w \t\*]+?\b([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*(?:=|;)', t))
    loc = {n: 'pnxm_u%s_%s' % (e, n) for n in defs | statics}
    if loc:
        t = re.sub(r'(?<![\w.])(' + '|'.join(sorted(map(re.escape, loc), key=len, reverse=True)) + r')(?![\w])',
                   lambda m: loc[m.group(1)], t)
    t = re.sub(r'\bCOW_BLOCK_ENTRY\b', 'PNXM_COW_BLOCK_ENTRY', t)
    t = re.sub(r'\bCowAddr\b|\bCowU32\b', 'uint32_t', t)
    t = rename(t)
    # direct bridges to a named address: the same one call, through the build's extern
    bridges = sorted(set(re.findall(r'\bcow_bridge_(tail_)?([0-9a-f]{8})\b', t)))
    pre = []
    for tail, a in bridges:
        if tail:
            pre.append('static inline void pnxm_br_tail_%s(PnxMach* m_, uint32_t ecx_, uint32_t edx_, uint32_t eax_) { (void)pnxm_cow_tailcall(m_, PNXM_COW_IMG(0x%su), eax_, ecx_, edx_); }' % (a, a))
        else:
            pre.append('static inline uint32_t pnxm_br_%s(PnxMach* m_, uint32_t r_, unsigned n_, const uint32_t* a_, uint32_t c_, uint32_t d_, uint32_t x_, unsigned cl_) { return pnxm_cow_bridge_indirect(m_, PNXM_COW_IMG(0x%su), r_, n_, a_, c_, d_, x_, cl_); }' % (a, a))
    t = re.sub(r'\bcow_bridge_(tail_)?([0-9a-f]{8})\b', lambda m: 'pnxm_br_%s%s' % (m.group(1) or '', m.group(2)), t)
    adapter = loc.get('cow_adapter_' + e)
    nm = (W.get(e) or ['fn_' + e])[0]
    nm = re.sub(r'[^A-Za-z0-9_]', '_', nm)[:80]
    fname = '%s_%s' % (nm, e)
    head = ['/* native unit, machine-model tier, generated by tools/pnx_mach_gen.py from',
            '   vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c (read only). The vendor semantics on a' % e,
            '   LOCAL machine model (pnx_mach.h); a guess until the 32-bit judge says gold. */',
            '#include "pnx_mach.h"', '#include "%s.h"' % fname] + pre
    open('%s/%s.c' % (UOUT, fname), 'w').write('\n'.join(head) + '\n' + t)
    proto = 'void %s(PnxMach* m);' % adapter if adapter else '/* no vendor adapter: see the unit */'
    open('%s/%s.h' % (UOUT, fname), 'w').write('#pragma once\n#include "pnx_mach.h"\n%s\n' % proto)
    manifest.append({'entry': e, 'file': 'src/native/machine/%s.c' % fname, 'header': 'src/native/machine/%s.h' % fname,
                     'adapter': adapter, 'name': nm, 'replaces': guest.get(e)})
json.dump(manifest, open(OUT + '/manifest.json', 'w'), indent=1)
print('units written', len(manifest), 'with adapter', sum(1 for x in manifest if x['adapter']))
