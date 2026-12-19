/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025c4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_draw_glyph_quad_clipped_1025c4a0.h"

uint32_t FontGlyphCache_draw_glyph_quad_clipped(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t machine_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[196];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 156;
double d1;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_18_f;
    double loc_1c_f;
    double loc_20_f;
    uint32_t loc_24;
    double loc_34_f;
    uint32_t loc_38;
    uint32_t loc_3c;
    double loc_40_f;
    double loc_4_f;
    uint32_t loc_50;
    double loc_54_f;
    uint32_t loc_58;
    uint32_t loc_5c;
    double loc_6c_f;
    double loc_70_f;
    double loc_74_f;
    double loc_8_f;
    uint32_t t10;
    uint32_t t2;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x1025c54du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); *out_esi = xi_ld32(pnx_sp0 + (-120)); goto E_1025c54d;
    case 0x1025c57cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); *out_esi = xi_ld32(pnx_sp0 + (-120)); goto E_1025c57c;
    case 0x1025c64du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-120)); goto E_1025c64d;
    case 0x1025c6bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-120)); goto E_1025c6bd;
    case 0x1025c6fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025c6fd;
    case 0x1025c704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025c704;
    case 0x1025c714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025c714;
    case 0x1025c71bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025c71b;
    case 0x1025c72bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025c72b;
    case 0x1025c732u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025c732;
    case 0x1025c742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025c742;
    case 0x1025c749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025c749;
    case 0x1025c759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025c759;
    case 0x1025c760u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025c760;
    default: break;
    }
E_1025c4a0:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-112), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t2));
    xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d1));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d3));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d3));
    d4 = xi_fr(pnx_fcw, d1 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d4));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108));
    ecx = 4u;
    loc_54_f = (double)(float)d1;
    loc_50 = t2;
    loc_38 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    loc_34_f = (double)(float)d3;
    loc_1c_f = (double)(float)d1;
    loc_18_f = (double)(float)d3;
    loc_74_f = (double)(float)d4;
    x2 = xi_fr(pnx_fcw, cos((double)arg_0x10));
    x1 = xi_fr(pnx_fcw, sin((double)arg_0x10));
    x0 = xi_fr(pnx_fcw, d3 * (double)(XI_GLOBAL(float, 0x10329a08u)));
L_1025c54d: ;
E_1025c54d:
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)) - loc_74_f);
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - x0);
    xi_stf32(XI_PTR(unsigned char *, eax) + (-4), (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * x2) - xi_fr(pnx_fcw, d6 * x1)) + loc_74_f)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * x2) + xi_fr(pnx_fcw, d5 * x1)) + x0)));
    if (ecx != 1u)
    {
        eax = eax + 0x1cu;
        ecx = ecx - 1u;
        goto L_1025c54d;
    }
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_6c_f = (double)xi_ldf32(pnx_sp0 + (-108));
E_1025c57c:
    d7 = xi_fr(pnx_fcw, loc_70_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d7));
    d8 = xi_fr(pnx_fcw, loc_6c_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d8));
    d9 = xi_fr(pnx_fcw, loc_54_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-92), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d9));
    d11 = xi_fr(pnx_fcw, cow_bits2f(loc_50) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d11));
    d12 = xi_fr(pnx_fcw, cow_bits2f(loc_38) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d12));
    d13 = xi_fr(pnx_fcw, loc_34_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d13));
    d14 = xi_fr(pnx_fcw, loc_1c_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d14));
    d15 = xi_fr(pnx_fcw, loc_18_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d15));
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d16));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d17));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d16));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d17));
    if (xi_ld8(self + (12)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_5c = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_58 = t10;
        loc_3c = t10;
        loc_24 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_40_f = (double)(float)d16;
        loc_20_f = (double)(float)d17;
        loc_8_f = (double)(float)d16;
        loc_4_f = (double)(float)d17;
E_1025c64d:
        d18 = xi_fr(pnx_fcw, cow_bits2f(loc_5c) + (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d18));
        d19 = xi_fr(pnx_fcw, cow_bits2f(loc_58) + (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d19));
        d20 = xi_fr(pnx_fcw, loc_40_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d20));
        d21 = xi_fr(pnx_fcw, cow_bits2f(loc_3c) + (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d21));
        d22 = xi_fr(pnx_fcw, cow_bits2f(loc_24) + (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d22));
        d23 = xi_fr(pnx_fcw, loc_20_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d23));
        d24 = xi_fr(pnx_fcw, loc_8_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d24));
        d25 = xi_fr(pnx_fcw, loc_4_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d25));
    }
E_1025c6bd:
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
    xi_st32(pnx_sp0 + (-128), xi_ld32(pnx_sp0 + (-120)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-92))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    *out_edx = xi_ld32(self + (0));
    t26 = xi_ld32(self + (0));
    t27 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)))));
    t28 = (*out_edx);
    if ((uint8_t)t27 != 0u) goto L_1025c704;
    eax = t27;
    edx = t28;
E_1025c6fd:
    *out_esi = xi_ld32(pnx_sp0 + (-120));
    *out_edx = edx;
    return eax;
L_1025c704: ;
E_1025c704:
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_edx = xi_ld32(self + (0));
    t29 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t30 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)))));
    t31 = (*out_edx);
    if ((uint8_t)t30 != 0u) goto L_1025c71b;
    eax = t30;
    edx = t31;
E_1025c714:
    *out_esi = xi_ld32(pnx_sp0 + (-120));
    *out_edx = edx;
    return eax;
L_1025c71b: ;
E_1025c71b:
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    *out_edx = xi_ld32(self + (0));
    t32 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t33 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)))));
    t34 = (*out_edx);
    if ((uint8_t)t33 != 0u) goto L_1025c732;
    eax = t33;
    edx = t34;
E_1025c72b:
    *out_esi = xi_ld32(pnx_sp0 + (-120));
    *out_edx = edx;
    return eax;
L_1025c732: ;
E_1025c732:
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    *out_edx = xi_ld32(self + (0));
    t35 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t36 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)))));
    t37 = (*out_edx);
    if ((uint8_t)t36 != 0u) goto L_1025c749;
    eax = t36;
    edx = t37;
E_1025c742:
    *out_esi = xi_ld32(pnx_sp0 + (-120));
    *out_edx = edx;
    return eax;
L_1025c749: ;
E_1025c749:
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    *out_edx = xi_ld32(self + (0));
    t38 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t39 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)))));
    t40 = (*out_edx);
    if ((uint8_t)t39 != 0u) goto L_1025c760;
    eax = t39;
    edx = t40;
E_1025c759:
    *out_esi = xi_ld32(pnx_sp0 + (-120));
    *out_edx = edx;
    return eax;
L_1025c760: ;
E_1025c760:
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_edx = xi_ld32(self + (0));
    t41 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t42 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)))));
    t43 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-120));
    *out_edx = t43;
    return (t42 & 0xffffff00u) | (uint8_t)t42 != 0u;
    return eax;
}
