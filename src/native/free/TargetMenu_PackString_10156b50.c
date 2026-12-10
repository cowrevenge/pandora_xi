/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_PackString_10156b50.h"

uint32_t TargetMenu_PackString(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t *out_edx)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    unsigned zf;

    edi = arg3;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (arg2 > ~ecx + 4u)
    {
        ecx = ~ecx + 4u;
        goto L_10156b71;
    }
    return 0u;
L_10156b71: ;
    eax = arg3;
L_10156b7f: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - arg3 + 4u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_10156b7f;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(arg1 + 4u));
    *out_edx = arg1 + 4u - arg3;
    return 1u;
    return eax;
}
