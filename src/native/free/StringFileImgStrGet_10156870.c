/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10156870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StringFileImgStrGet_10156870.h"

uint32_t StringFileImgStrGet(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t *out_edx)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    unsigned zf;

    edi = arg5;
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
    edi = arg6;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)(t1 + 1u));
    af = (t1 ^ t1 + 1u) >> 4u & 1u;
    zf = t1 + 1u == 0u;
    sf = (int32_t)(t1 + 1u) < 0;
    of = t1 + 1u == 0x80000000u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = ~ecx - 1u;
    edi = arg10;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)(t2 + 1u));
    af = (t2 ^ t2 + 1u) >> 4u & 1u;
    zf = t2 + 1u == 0u;
    sf = (int32_t)(t2 + 1u) < 0;
    of = t2 + 1u == 0x80000000u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (arg2 > t1 + t2 + ~ecx + 0x16u)
    {
        eax = t1 + t2 + ~ecx + 0x16u;
        ebx = t2 + 1u;
        ebp = t1 + 1u;
        goto L_101568b5;
    }
    *out_edx = arg5;
    return 0u;
L_101568b5: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)((uint8_t)arg4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (13), (uint8_t)((uint8_t)arg9));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)arg3));
    xi_st8(XI_PTR(unsigned char *, arg1) + (12), (uint8_t)((uint8_t)arg8));
    ecx = arg5;
    edx = arg5;
L_101568de: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + ecx - arg5 + 0x14u), (uint8_t)((uint8_t)t3));
    if ((uint8_t)t3 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t3;
        goto L_101568de;
    }
    edx = (edx & 0xffffff00u) | t3;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(arg1 + 0x14u));
    t4 = arg1 + ebp + 0x14u;
    eax = t4;
    ecx = arg6;
    edi = t4 - arg6;
L_101568f5: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx + edi), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t5;
        goto L_101568f5;
    }
    edx = (edx & 0xffffff00u) | t5;
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
    t6 = eax + ebp + ebx;
    eax = t6;
    ecx = arg10;
    edi = t6 - arg10;
L_1015690e: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx + edi), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0u)
    {
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t7;
        goto L_1015690e;
    }
    edx = (edx & 0xffffff00u) | t7;
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(eax));
    *out_edx = edx;
    return 1u;
    return eax;
}
