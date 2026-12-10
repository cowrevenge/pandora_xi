/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10175780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Dbg_DrawOrientedBoxes_inner_step_10175780.h"

void Dbg_DrawOrientedBoxes_inner_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 184;
double d14;
    double d4;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebp));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    t3 = arg2 - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(4u));
    ebx = t3;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    loc_84 = t3;
    loc_88 = 4u;
L_10175842: ;
    ebx = ebx + esi;
    ebp = 4u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
L_1017584d: ;
    d4 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    eax = edi;
    ecx = ebx;
    edx = 4u;
    x0 = d4;
L_10175862: ;
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        eax = eax + 0x10u;
        ecx = ecx + 4u;
        goto L_10175862;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)x0));
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = esi + 4u;
        edi = edi + 4u;
        goto L_1017584d;
    }
    esi = esi + 4u;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(loc_88 - 1u));
    if (loc_88 != 1u)
    {
        loc_88 = loc_88 - 1u;
        goto L_1017583e;
    }
    t5 = xi_ld32(pnx_sp0 + (-124));
    t6 = xi_ld32(pnx_sp0 + (-120));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t5));
    t7 = xi_ld32(pnx_sp0 + (-116));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t6));
    t8 = xi_ld32(pnx_sp0 + (-112));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t7));
    t9 = xi_ld32(pnx_sp0 + (-108));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t8));
    t10 = xi_ld32(pnx_sp0 + (-104));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t9));
    t11 = xi_ld32(pnx_sp0 + (-100));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t10));
    t12 = xi_ld32(pnx_sp0 + (-96));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t11));
    t13 = xi_ld32(pnx_sp0 + (-92));
    d14 = (double)xi_ldf32(pnx_sp0 + (-128));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t12));
    t15 = xi_ld32(pnx_sp0 + (-88));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t13));
    t16 = xi_ld32(pnx_sp0 + (-84));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d14));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t15));
    t17 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t16));
    t18 = xi_ld32(pnx_sp0 + (-76));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t17));
    t19 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t18));
    t20 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t19));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t20));
    return;
L_1017583e: ;
    ebx = loc_84;
    goto L_10175842;
}
