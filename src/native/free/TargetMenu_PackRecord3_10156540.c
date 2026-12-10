/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_PackRecord3_10156540.h"

uint32_t TargetMenu_PackRecord3(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t *out_edx)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    unsigned zf;

    edi = arg4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
    edi = arg5;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)(t1 + 1u));
    af = (t1 ^ t1 + 1u) >> 4u & 1u;
    zf = t1 + 1u == 0u;
    sf = (int32_t)(t1 + 1u) < 0;
    of = t1 + 1u == 0x80000000u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (arg2 > t1 + ~ecx + 0xdu)
    {
        ebx = t1 + 1u;
        goto L_10156574;
    }
    return 0u;
L_10156574: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(arg3));
    eax = arg4;
    ecx = arg3;
L_10156588: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - arg4 + 0xcu), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_10156588;
    }
    ecx = (ecx & 0xffffff00u) | t2;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(arg1 + 0xcu));
    t3 = arg1 + ebx + 0xcu;
    eax = arg5;
    edx = t3;
    esi = t3 - arg5;
L_1015659f: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + esi), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t4;
        goto L_1015659f;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(edx));
    *out_edx = edx;
    return 1u;
    return eax;
}
