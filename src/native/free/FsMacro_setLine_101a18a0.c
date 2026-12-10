/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a18a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacro_setLine_101a18a0.h"

uint32_t FsMacro_setLine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    unsigned zf;

    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101a18fc;
    }
    if ((int32_t)arg1 < 0)
    {
        eax = in_eax;
        edx = arg1;
        goto L_101a18fc;
    }
    if ((int32_t)arg1 >= 6)
    {
        eax = in_eax;
        edx = arg1;
        goto L_101a18fc;
    }
    edi = arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u > 0x3cu)
    {
        edx = arg1;
        goto L_101a18fc;
    }
    t1 = (uint32_t)(uintptr_t)(arg1 * 0x3du + (uint32_t)(uintptr_t)(self) + 4u);
    edi = t1;
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    eax = arg2;
    edx = t1 - arg2;
L_101a18e7: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_101a18e7;
    }
    *out_edx = edx;
    return 1u;
L_101a18fc: ;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
