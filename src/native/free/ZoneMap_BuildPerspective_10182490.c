/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10182490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_BuildPerspective_10182490.h"

void ZoneMap_BuildPerspective(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
double d1;
    double d16;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c4;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    d1 = (double)arg_0x10;
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0xbf800000u));
    d2 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 + d1) / (double)arg_0x8);
    xi_stf32(pnx_sp0 + (-128), (float)((float)d2));
    d3 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 + d1) / (double)arg_0xc);
    xi_stf32(pnx_sp0 + (-108), (float)((float)d3));
    d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x14 + (double)arg_0x18) / xi_fr(pnx_fcw, (double)arg_0x18 - (double)arg_0x14));
    xi_stf32(pnx_sp0 + (-88), (float)((float)d4));
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x14 * (double)arg_0x18) * (double)(XI_GLOBAL(uint32_t, 0x1032c084u))) / xi_fr(pnx_fcw, (double)arg_0x18 - (double)arg_0x14));
    xi_stf32(pnx_sp0 + (-72), (float)((float)d5));
    ebp = 0u;
L_101825ea: ;
    xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
    ebx = ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    esi = ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    loc_c4 = 4u;
L_10182601: ;
    d6 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    eax = edi;
    ecx = ebx;
    edx = 4u;
    x0 = d6;
L_10182616: ;
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        eax = eax + 0x10u;
        ecx = ecx + 4u;
        goto L_10182616;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)x0));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(loc_c4 - 1u));
    if (loc_c4 != 1u)
    {
        esi = esi + 4u;
        edi = edi + 4u;
        loc_c4 = loc_c4 - 1u;
        goto L_10182601;
    }
    if ((int32_t)(ebp + 0x10u) < 64)
    {
        ebp = ebp + 0x10u;
        goto L_101825ea;
    }
    t7 = xi_ld32(pnx_sp0 + (-60));
    t8 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t7));
    t9 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t8));
    t10 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t9));
    t11 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t10));
    t12 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t11));
    t13 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t12));
    t14 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t13));
    t15 = xi_ld32(pnx_sp0 + (-28));
    d16 = (double)xi_ldf32(pnx_sp0 + (-64));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t14));
    t17 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t15));
    t18 = xi_ld32(pnx_sp0 + (-20));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t17));
    t19 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t18));
    t20 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t19));
    t21 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t20));
    t22 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t21));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t22));
    return;
}
