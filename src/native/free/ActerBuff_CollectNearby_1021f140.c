/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021f140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActerBuff_CollectNearby_1021f140.h"

uint32_t ActerBuff_CollectNearby(uint32_t arg1, uint32_t arg2, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t t1;
    uint32_t t2;
    uint32_t t6;

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint32_t, 0x10485f7au)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint32_t, 0x10485f7au)) * 4u));
        goto L_1021f163;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint32_t, 0x10485f7au)) * 4u));
    return eax;
L_1021f163: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    ecx = t1;
    ebp = 0x10480af0u;
    esi = 0u;
    loc_20 = t1;
    loc_18 = t2;
L_1021f180: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u) goto L_1021f214;
    edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (511)) < 2u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (511));
        goto L_1021f214;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (511));
    if ((uint8_t)ecx > 0x63u) goto L_1021f214;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (160)) == 0u) goto L_1021f214;
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (160));
    d3 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_20) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_18) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (12))) * (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
    d5 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d4) + xi_fr(pnx_fcw, d3 * d3))));
    if ((xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x10329fd8u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u) goto L_1021f214;
    if ((uint8_t)ecx - 0x20u > 7u)
    {
        ecx = (uint8_t)ecx;
        goto L_1021f214;
    }
    eax = (uint8_t)ecx - 0x20u;
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x1021f230u + xi_ld8(XI_PTR(unsigned char *, 0x1021f238u + eax)) * 4u));
    ecx = xi_ld8(XI_PTR(unsigned char *, 0x1021f238u + eax));
    switch (t6 - XI_RD)
    {
    case 0x1021f201u: goto L_1021f201;
    case 0x1021f207u: goto L_1021f207;
    default: XI_TRAP(0x1021f1fau, "switch");
    }
    return 0;
L_1021f201: ;
    if ((uint8_t)arg2 == 0u) goto L_1021f214;
L_1021f20b: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + esi * 4u), (uint32_t)(edx));
    if ((int32_t)(esi + 1u) >= 3)
    {
        esi = esi + 1u;
        goto L_1021f223;
    }
    esi = esi + 1u;
L_1021f214: ;
    if ((int32_t)(ebp + 4u) < (int32_t)0x10482ef0u)
    {
        ebp = ebp + 4u;
        goto L_1021f180;
    }
L_1021f223: ;
    return esi;
L_1021f207: ;
    if ((uint8_t)arg2 != 0u) goto L_1021f214;
    goto L_1021f20b;
    return eax;
}
