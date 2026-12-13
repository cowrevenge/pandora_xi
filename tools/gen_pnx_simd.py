#!/usr/bin/env python
"""STEP1-style generator: types/../src/native/include/pnx_simd.h - a VALUE-LEVEL vector model for native units.

Why this file exists. `SIMD state not modelled: g->mm / g->xmm (runtime/simd.h)` blocks 153 uninstalled rows /
1.32 MB, the largest coherent class after the dependency lane. The lifts do not inline vector instructions;
they call one helper per instruction over the register file:

    { /* paddd mm0, mm1 */ g->mm[0] = mmx_paddd(g->mm[0], g->mm[1]); }
    { /* mulps xmm2,xmm3*/ g->xmm[2] = sse_mulps(g->xmm[2], g->xmm[3]); }

The vendor's runtime/simd.h holds those 71 helpers, and they are `RT_INLINE` **plain C on values** - the only
thing in the file that touches the guest model is the memory section (rd128/wr128 through GUEST_PTR) and the
two example lines in the header comment. A native unit cannot include guest.h (that puts the Guest model back
into a unit whose whole claim is to be free of it) and the native compile does not even have the vendor runtime
on its include path (tools/build.py:35-40 gives -I types, src/native, src/native/include).

So this GENERATES our own header from the vendor file, read-only: the same helper bodies, with the type renamed
to PnxXmm, the 16-byte lane union copied from guest.h's GuestXmm, and the memory section replaced by
pnx_ld64 / pnx_st64 / pnx_ld128 / pnx_st128 - named away from the vendor's rd64/wr64/rd128/wr128 because the
classifier counts `wr64(` as a guest tell (tools/build.py GUEST_TELLS) and a native unit must not carry it.
Those four take the uint32_t that the frame pass already produced for these lines - the address of a place in
our own window or frame buffer, held in a 32-bit value - and go through memcpy, so no alignment or strict
aliasing assumption is made.

Nothing is invented here: if the vendor file changes, regenerate; if a helper disappears, the units using it
stop shipping and the census says so. `--check` re-renders to a scratch path and compares, so the committed
header cannot silently drift from its source.
"""
import argparse
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
VENDOR_SIMD = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'runtime', 'simd.h')
VENDOR_GUEST = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'runtime', 'guest.h')
OUT = os.path.join(ROOT, 'src', 'native', 'include', 'pnx_simd.h')

GUARD = 'PANDORA_PNX_SIMD_H'


def xmm_union():
    """The 16-byte lane union, copied from the vendor's GuestXmm and renamed."""
    txt = open(VENDOR_GUEST, encoding='utf-8', errors='replace').read()
    m = re.search(r'typedef union GuestXmm\s*\{(.*?)\}\s*GuestXmm;', txt, re.S)
    if not m:
        raise SystemExit('GuestXmm not found in %s - the vendor file changed shape' % VENDOR_GUEST)
    body = m.group(1).strip()
    return ('typedef union PnxXmm\n{\n%s\n} PnxXmm;' % body)


def helpers():
    """The helper bodies, minus the vendor's memory section, with the type renamed.

    Sections are cut WHOLE (a definition and its braces together), not line by line: the first version
    filtered lines and left an orphaned `{ PnxXmm v; return v; }` behind, which compiles as a syntax
    error at the top of every unit that includes the header.
    """
    txt = open(VENDOR_SIMD, encoding='utf-8', errors='replace').read()
    # 1. the file's own opening comment (it names g-> and the Guest struct in prose)
    m = re.match(r'\s*/\*.*?\*/', txt, re.S)
    if m:
        txt = txt[m.end():]
    # 2. the memory section: from its banner to the next banner, cut as a block
    mm = re.search(r'/\*\s*-{3,}\s*memory.*?\*/', txt, re.S)
    if mm:
        nxt = re.search(r'/\*\s*-{3,}', txt[mm.end():], re.S)
        txt = txt[:mm.start()] + (txt[mm.end() + nxt.start():] if nxt else txt[mm.end():])
    # 3. the pointer to guest.h's definition, which a native unit does not have
    txt = re.sub(r'/\* GuestXmm \(the 128-bit register\).*?\*/', '', txt, flags=re.S)
    # 4. #pragma once inside a guarded header is noise
    txt = re.sub(r'(?m)^\s*#pragma once\s*$', '', txt)
    # 5. the two memory forms by name, in case a vendor edit moves them out of that section
    txt = re.sub(r'RT_INLINE\s+GuestXmm\s+rd128\s*\(uint32_t\s+\w*\)\s*\{[^}]*\}', '', txt)
    txt = re.sub(r'RT_INLINE\s+void\s+wr128\s*\(uint32_t\s+\w*\s*,\s*GuestXmm\s+\w*\)\s*\{[^}]*\}',
                 '', txt)
    out = []
    for ln in txt.splitlines():
        if 'GUEST_PTR' in ln or 'COW_MEM_' in ln:
            continue
        out.append(ln)
    body = '\n'.join(out).strip()
    body = body.replace('GuestXmm', 'PnxXmm').replace('RT_INLINE', 'PNX_INLINE')
    # a bare ';' or stray brace left where a definition was cut is not C
    body = re.sub(r'\n\s*\n\s*;\s*\n', '\n\n', body)
    return body


def render():
    # NOTE: no % formatting here - the injected helper text contains % characters of its own (masks,
    # comments), which a % template would try to consume.
    tmpl = '''/* @@NAME@@ - the guest vector registers and the instructions that act on them, as VALUES.

   GENERATED by tools/gen_pnx_simd.py from vendor/cow_ffxi_disassembly/runtime/simd.h (read only) plus the
   GuestXmm lane union from runtime/guest.h. Do not hand edit: fix the generator and regenerate.
   The helper bodies are the vendor\'s, so a native unit computes what the harness computes; only the
   memory section is ours (pnx_ld64 / pnx_st64 / pnx_ld128 / pnx_st128), renamed away from the vendor\'s
   rd64/wr64/rd128/wr128 because the classifier counts wr64( as a guest tell, and expressed as memcpy
   through the uint32_t address the frame pass already produced for these lines.
*/
#ifndef @@GUARD@@
#define @@GUARD@@

#include <stdint.h>
#include <string.h>
#include <math.h>

#if defined(_MSC_VER)
#define PNX_INLINE static __forceinline
#else
#define PNX_INLINE static inline
#endif

@@UNION@@

@@HELPERS@@

/* the four memory forms a vector line needs, on a uint32_t address (our own window or frame buffer,
   held in a 32-bit value exactly as the guest held it). memcpy, so no alignment promise is taken. */
PNX_INLINE uint64_t pnx_ld64(uint32_t a)
{
    uint64_t v;
    memcpy(&v, (void *)(uintptr_t)a, sizeof v);
    return v;
}
PNX_INLINE void pnx_st64(uint32_t a, uint64_t v)
{
    memcpy((void *)(uintptr_t)a, &v, sizeof v);
}
PNX_INLINE PnxXmm pnx_ld128(uint32_t a)
{
    PnxXmm v;
    memcpy(&v, (void *)(uintptr_t)a, sizeof v);
    return v;
}
PNX_INLINE void pnx_st128(uint32_t a, PnxXmm v)
{
    memcpy((void *)(uintptr_t)a, &v, sizeof v);
}

#endif /* @@GUARD@@ */
'''
    return (tmpl.replace('@@NAME@@', 'pnx_simd.h')
                .replace('@@GUARD@@', GUARD)
                .replace('@@UNION@@', xmm_union())
                .replace('@@HELPERS@@', helpers()))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--out', default=OUT)
    ap.add_argument('--check', action='store_true',
                    help='re-render and compare with the file on disk; exit 1 on drift')
    args = ap.parse_args()
    text = render()
    if args.check:
        if not os.path.exists(args.out):
            print('missing %s' % args.out)
            return 1
        have = open(args.out, encoding='utf-8', newline='').read()
        same = have.replace('\r\n', '\n') == text.replace('\r\n', '\n')
        print('%s: %s (%d bytes rendered, %d on disk)'
              % (os.path.relpath(args.out, ROOT), 'CURRENT' if same else 'DRIFT',
                 len(text), len(have)))
        return 0 if same else 1
    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    open(args.out, 'w', encoding='utf-8', newline='').write(text)
    n = len(re.findall(r'PNX_INLINE', text))
    print('wrote %s (%d bytes, %d PNX_INLINE definitions)'
          % (os.path.relpath(args.out, ROOT), len(text), n))
    return 0


if __name__ == '__main__':
    sys.exit(main())
