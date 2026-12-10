/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f2029.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_sig_cmp_102f2029.h"

uint32_t D3DX_png_sig_cmp(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t *out_edx)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

    if (arg3 <= 8u) goto L_102f2038;
    ecx = 8u;
L_102f203d: ;
    if (arg2 <= 7u) goto L_102f2049;
L_102f2046: ;
    *out_edx = 8u;
    return 0u;
L_102f2038: ;
    if (arg3 < 1u) goto L_102f2046;
    ecx = arg3;
    goto L_102f203d;
L_102f2049: ;
    if (arg2 + ecx > 8u)
    {
        ecx = 8u - arg2;
    }
    esi = arg1 + arg2;
    edi = 0x1034820cu + arg2;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
        eax = -cf + 1u - cf;
    }
    *out_edx = arg1;
    return eax;
    return eax;
}
