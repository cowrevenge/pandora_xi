/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_bit_math_small_100e7760.h"

uint32_t YkWndFriendMain_bit_math_small(uint32_t arg1, uint32_t *out_edx)
{
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    unsigned zf;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    if ((t1 & 0x10000u) == 0u)
    {
        eax = t1 & 0x10000u;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        edx = t1;
        goto L_100e778e;
    }
    eax = t1 & 0x10000u;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    edx = t1;
    zf = (t1 & 0x10000u) == 0u;
    sf = (int32_t)(t1 & 0x10000u) < 0;
    cf = 0u;
    pf = PARITY(0u);
    of = 0u;
    { /* shrd edx, ecx, 0x11 */ { unsigned c = (unsigned)(0x11u) & 31u; if (c) { uint32_t a = edx, b = ecx, r; r = (a >> c) | (b << (32 - c)); cf = (a >> (c - 1)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); edx = (uint32_t)(r); } } }
    *out_edx = (edx & 7u) << 4u;
    return (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 + (edx & 7u) * 0x10u + 0x1au));
L_100e778e: ;
    *out_edx = edx;
    return ecx >> 1u & 0x3ffu;
    return eax;
}
