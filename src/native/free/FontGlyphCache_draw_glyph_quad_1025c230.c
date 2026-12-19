/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025c230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_draw_glyph_quad_1025c230.h"

uint32_t FontGlyphCache_draw_glyph_quad(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[192];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 152;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d3;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    double loc_20_f;
    uint32_t loc_24;
    uint32_t loc_3c;
    double loc_40_f;
    double loc_4_f;
    uint32_t loc_58;
    uint32_t loc_5c;
    double loc_8_f;
    uint32_t t1;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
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
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x1025c36bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-116)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_1025c36b;
    case 0x1025c3dbu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-116)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_1025c3db;
    case 0x1025c41bu: eax = (*out_eax); edx = (*out_edx); goto E_1025c41b;
    case 0x1025c422u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025c422;
    case 0x1025c432u: eax = (*out_eax); edx = (*out_edx); goto E_1025c432;
    case 0x1025c439u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025c439;
    case 0x1025c449u: eax = (*out_eax); edx = (*out_edx); goto E_1025c449;
    case 0x1025c450u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025c450;
    case 0x1025c460u: eax = (*out_eax); edx = (*out_edx); goto E_1025c460;
    case 0x1025c467u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025c467;
    case 0x1025c477u: eax = (*out_eax); edx = (*out_edx); goto E_1025c477;
    case 0x1025c47eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1025c47e;
    default: break;
    }
E_1025c230:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t1));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d2));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d3));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d3));
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-92), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t5));
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d6));
    d7 = xi_fr(pnx_fcw, (double)(float)d2 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d7));
    d8 = xi_fr(pnx_fcw, cow_bits2f(t1) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d8));
    d9 = xi_fr(pnx_fcw, cow_bits2f(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d9));
    d10 = xi_fr(pnx_fcw, (double)(float)d3 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d10));
    d11 = xi_fr(pnx_fcw, (double)(float)d2 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d11));
    d12 = xi_fr(pnx_fcw, (double)(float)d3 - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d12));
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d13));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d14));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d13));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d14));
    if (xi_ld8(self + (12)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_5c = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_58 = t5;
        loc_3c = t5;
        loc_24 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_40_f = (double)(float)d13;
        loc_20_f = (double)(float)d14;
        loc_8_f = (double)(float)d13;
        loc_4_f = (double)(float)d14;
E_1025c36b:
        d15 = xi_fr(pnx_fcw, cow_bits2f(loc_5c) + (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d15));
        d16 = xi_fr(pnx_fcw, cow_bits2f(loc_58) + (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d16));
        d17 = xi_fr(pnx_fcw, loc_40_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d17));
        d18 = xi_fr(pnx_fcw, cow_bits2f(loc_3c) + (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d18));
        d19 = xi_fr(pnx_fcw, cow_bits2f(loc_24) + (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d19));
        d20 = xi_fr(pnx_fcw, loc_20_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d20));
        d21 = xi_fr(pnx_fcw, loc_8_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d21));
        d22 = xi_fr(pnx_fcw, loc_4_f - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d22));
    }
E_1025c3db:
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
    xi_st32(pnx_sp0 + (-124), xi_ld32(pnx_sp0 + (-116)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-92))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-36))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    *out_edx = xi_ld32(self + (0));
    t23 = xi_ld32(self + (0));
    t24 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)))));
    t25 = (*out_edx);
    if ((uint8_t)t24 != 0u) goto L_1025c422;
    eax = t24;
    edx = t25;
E_1025c41b:
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edx = edx;
    return eax;
L_1025c422: ;
E_1025c422:
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_edx = xi_ld32(self + (0));
    t26 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t27 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)))));
    t28 = (*out_edx);
    if ((uint8_t)t27 != 0u) goto L_1025c439;
    eax = t27;
    edx = t28;
E_1025c432:
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edx = edx;
    return eax;
L_1025c439: ;
E_1025c439:
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    *out_edx = xi_ld32(self + (0));
    t29 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t30 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)))));
    t31 = (*out_edx);
    if ((uint8_t)t30 != 0u) goto L_1025c450;
    eax = t30;
    edx = t31;
E_1025c449:
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edx = edx;
    return eax;
L_1025c450: ;
E_1025c450:
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    *out_edx = xi_ld32(self + (0));
    t32 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t33 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)))));
    t34 = (*out_edx);
    if ((uint8_t)t33 != 0u) goto L_1025c467;
    eax = t33;
    edx = t34;
E_1025c460:
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edx = edx;
    return eax;
L_1025c467: ;
E_1025c467:
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    *out_edx = xi_ld32(self + (0));
    t35 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t36 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)))));
    t37 = (*out_edx);
    if ((uint8_t)t36 != 0u) goto L_1025c47e;
    eax = t36;
    edx = t37;
E_1025c477:
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edx = edx;
    return eax;
L_1025c47e: ;
E_1025c47e:
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_edx = xi_ld32(self + (0));
    t38 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t39 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)))));
    t40 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edx = t40;
    return (t39 & 0xffffff00u) | (uint8_t)t39 != 0u;
    return eax;
}
