/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016c060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "dbg_draw_1016c060.h"

void dbg_draw(uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
double d14;
    double d2;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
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
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    t1 = arg_0x8 - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t1));
    arg_0x8 = (uint32_t)(4u);
    ebx = t1;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    loc_44 = t1;
L_1016c087: ;
    ebx = ebx + esi;
    ebp = 4u;
    edi = arg3;
L_1016c092: ;
    d2 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    eax = edi;
    ecx = ebx;
    edx = 4u;
    x0 = d2;
L_1016c0a7: ;
    if (edx != 1u)
    {
        edx = edx - 1u;
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
        eax = eax + 0x10u;
        ecx = ecx + 4u;
        goto L_1016c0a7;
    }
    x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)x0));
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        esi = esi + 4u;
        edi = edi + 4u;
        goto L_1016c092;
    }
    esi = esi + 4u;
    t3 = arg_0x8 - 1u;
    t4 = arg_0x8;
    arg_0x8 = (uint32_t)(t3);
    if (t4 != 1u) goto L_1016c083;
    t5 = xi_ld32(pnx_sp0 + (-60));
    t6 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t5));
    t7 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t6));
    t8 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t7));
    t9 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t8));
    t10 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t9));
    t11 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t10));
    t12 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t11));
    t13 = xi_ld32(pnx_sp0 + (-28));
    d14 = (double)xi_ldf32(pnx_sp0 + (-64));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t12));
    t15 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t13));
    t16 = xi_ld32(pnx_sp0 + (-20));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d14));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t15));
    t17 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t16));
    t18 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t17));
    t19 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t18));
    t20 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t19));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t20));
    return;
L_1016c083: ;
    ebx = loc_44;
    goto L_1016c087;
}
