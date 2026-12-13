/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cc6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_filter_bank_scalar_102cc6d0.h"

void atrac3_enc_filter_bank_scalar(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[4780];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4740;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d19;
    double d20;
    double d21;
    double d22;
    double d25;
    double d26;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_122c;
    uint32_t loc_1234;
    uint32_t loc_1238;
    uint32_t loc_123c;
    uint32_t loc_1240;
    uint32_t loc_1244;
    uint32_t loc_1248;
    uint32_t loc_124c;
    uint32_t loc_1250;
    uint32_t t1;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    double x3;
    ;
;
    switch (pnx_entry)
    {
    case 0x102cc6dau: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102cc6da;
    case 0x102cc788u: eax = in_eax; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102cc788;
    case 0x102cc78cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1250 = xi_ld32(pnx_sp0 + (-4688)); loc_124c = xi_ld32(pnx_sp0 + (-4684)); loc_1248 = xi_ld32(pnx_sp0 + (-4680)); loc_1244 = xi_ld32(pnx_sp0 + (-4676)); loc_1240 = xi_ld32(pnx_sp0 + (-4672)); loc_123c = xi_ld32(pnx_sp0 + (-4668)); loc_1238 = xi_ld32(pnx_sp0 + (-4664)); loc_1234 = xi_ld32(pnx_sp0 + (-4660)); loc_122c = xi_ld32(pnx_sp0 + (-4652)); goto E_102cc78c;
    case 0x102cc7f2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102cc7f2;
    case 0x102cc822u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102cc822;
    case 0x102cc894u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102cc894;
    case 0x102cc8c4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102cc8c4;
    case 0x102cc914u: eax = in_eax; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102cc914;
    default: break;
    }
E_102cc6d0:
E_102cc6da:
    xi_st32(pnx_sp0 + (-4696), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4700), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-4704), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4708), (uint32_t)(in_edi));
    t1 = arg_0x8 + 0x2800u;
    xi_st32(pnx_sp0 + (-4656), (uint32_t)(t1));
    t2 = arg_0x8;
    esi = t1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4648));
    ecx = 0x8au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-4680), (uint32_t)(t2 + 8u));
    t3 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)) - arg_0x4;
    xi_st32(pnx_sp0 + (-4652), (uint32_t)(t3));
    t4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4100)) - arg_0x4;
    xi_st32(pnx_sp0 + (-4660), (uint32_t)(t4));
    t5 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104)) - arg_0x4;
    xi_st32(pnx_sp0 + (-4676), (uint32_t)(t5));
    t6 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4280)) - arg_0x4;
    xi_st32(pnx_sp0 + (-4684), (uint32_t)(t6));
    t7 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4648)) - arg_0x4;
    xi_st32(pnx_sp0 + (-4672), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-4688), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4648))));
    t8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4108)) - arg_0x4;
    xi_st32(pnx_sp0 + (-4668), (uint32_t)(t8));
    t9 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4296)) - arg_0x4;
    xi_st32(pnx_sp0 + (-4664), (uint32_t)(t9));
    eax = arg_0x4 + 0xcu;
    edx = t8;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4284)) - arg_0x4;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4292)) - arg_0x4;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4288)) - arg_0x4;
    loc_1248 = t2 + 8u;
    loc_122c = t3;
    loc_1234 = t4;
    loc_1244 = t5;
    loc_124c = t6;
    loc_1240 = t7;
    loc_1250 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4648));
    loc_123c = t8;
    loc_1238 = t9;
L_102cc78c: ;
E_102cc78c:
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8));
    xi_stf32(XI_PTR(unsigned char *, eax + loc_1244), (uint32_t)((float)d10));
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-12));
    d12 = xi_fr(pnx_fcw, xi_faddp(d10, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10343d20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + esi)))));
    xi_stf32(XI_PTR(unsigned char *, eax + edx), (uint32_t)((float)d11));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * (double)(XI_GLOBAL(uint32_t, 0x10343d20u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + ebp)));
    xi_stf32(pnx_sp0 + (-4692), (float)((float)(double)(float)d13));
    d14 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0));
    xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-4652))), (uint32_t)((float)d14));
    d15 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4));
    d16 = xi_fr(pnx_fcw, xi_faddp(d14, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10343d20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-4684)))))));
    xi_stf32(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-4660))), (uint32_t)((float)d15));
    ecx = eax + loc_1244;
    edx = 0x10343d24u;
    edi = 0x10343d78u;
    x3 = (double)xi_ldf32(pnx_sp0 + (-4692));
    x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * (double)(XI_GLOBAL(uint32_t, 0x10343d20u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + ebx)));
    x1 = d16;
    x0 = d12;
L_102cc7f2: ;
E_102cc7f2:
    if (edx + 4u != 0x10343d7cu)
    {
        x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-12)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
        edx = edx + 4u;
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
        x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
        ecx = ecx - 8u;
        edi = edi - 4u;
        goto L_102cc7f2;
    }
    x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-12)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
    x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
    x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
E_102cc822:
    t17 = xi_ld32(pnx_sp0 + (-4684));
    t18 = xi_ld32(pnx_sp0 + (-4672));
    xi_stf32(XI_PTR(unsigned char *, eax + ebp), (uint32_t)((float)xi_fr(pnx_fcw, x3 + x0)));
    xi_stf32(XI_PTR(unsigned char *, eax + esi), (uint32_t)((float)xi_fr(pnx_fcw, x0 - x3)));
    xi_stf32(XI_PTR(unsigned char *, eax + ebx), (uint32_t)((float)xi_fr(pnx_fcw, x2 + x1)));
    d19 = xi_fr(pnx_fcw, x1 - x2);
    xi_stf32(XI_PTR(unsigned char *, eax + t17), (uint32_t)((float)d19));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10343d20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + esi))) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4688))) + (4)));
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10343d20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4688))) + (8))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + ebx)));
    d22 = xi_fr(pnx_fcw, xi_faddp(d19, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10343d20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + t18)))));
    xi_stf32(pnx_sp0 + (-4692), (float)((float)(double)(float)d20));
    ecx = eax + xi_ld32(pnx_sp0 + (-4664));
    edx = 0x10343d24u;
    edi = 0x10343d78u;
    x3 = (double)(float)d20;
    x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10343d20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + ebp))) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4688))) + (0)));
    x1 = d21;
    x0 = d22;
L_102cc894: ;
E_102cc894:
    if (edx + 4u != 0x10343d7cu)
    {
        x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
        x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-12)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
        edx = edx + 4u;
        x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
        x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
        ecx = ecx - 0x10u;
        edi = edi - 4u;
        goto L_102cc894;
    }
    x3 = xi_fr(pnx_fcw, xi_faddp(x3, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
    x2 = xi_fr(pnx_fcw, xi_faddp(x2, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-12)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)))));
    x1 = xi_fr(pnx_fcw, xi_faddp(x1, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
    x0 = xi_fr(pnx_fcw, xi_faddp(x0, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)))));
E_102cc8c4:
    xi_stf32(pnx_sp0 + (-4692), (float)((float)(double)(float)x3));
    t23 = xi_ld32(pnx_sp0 + (-4680)) + 0x10u;
    xi_st32(pnx_sp0 + (-4680), (uint32_t)(t23));
    t24 = xi_ld32(pnx_sp0 + (-4688)) + 0x10u;
    xi_st32(pnx_sp0 + (-4688), (uint32_t)(t24));
    xi_stf32(XI_PTR(unsigned char *, t23) + (-24), (uint32_t)((float)xi_fr(pnx_fcw, x2 + x1)));
    xi_stf32(XI_PTR(unsigned char *, t23) + (-20), (uint32_t)((float)xi_fr(pnx_fcw, x1 - x2)));
    d25 = xi_fr(pnx_fcw, x0 - (double)xi_ldf32(pnx_sp0 + (-4692)));
    xi_stf32(XI_PTR(unsigned char *, t23) + (-16), (uint32_t)((float)d25));
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4692)) + x0);
    xi_stf32(XI_PTR(unsigned char *, t23) + (-12), (uint32_t)((float)d26));
    if (t24 != (uint32_t)(uintptr_t)(pnx_sp0 + (-552)))
    {
        eax = eax + 0x10u;
        goto L_102cc788;
    }
    eax = eax + 0x10u;
    edx = t24;
E_102cc914:
    esi = edx;
    edi = xi_ld32(pnx_sp0 + (-4656));
    ecx = 0x8au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-4696));
    *out_esi = xi_ld32(pnx_sp0 + (-4704));
    *out_edi = xi_ld32(pnx_sp0 + (-4708));
    *out_ebp = xi_ld32(pnx_sp0 + (-4700));
    *out_edx = edx;
    return;
L_102cc788: ;
E_102cc788:
    edx = xi_ld32(pnx_sp0 + (-4668));
    loc_1248 = xi_ld32(pnx_sp0 + (-4680));
    loc_122c = xi_ld32(pnx_sp0 + (-4652));
    loc_1234 = xi_ld32(pnx_sp0 + (-4660));
    loc_1244 = xi_ld32(pnx_sp0 + (-4676));
    loc_124c = xi_ld32(pnx_sp0 + (-4684));
    loc_1240 = xi_ld32(pnx_sp0 + (-4672));
    loc_1250 = xi_ld32(pnx_sp0 + (-4688));
    loc_123c = xi_ld32(pnx_sp0 + (-4668));
    loc_1238 = xi_ld32(pnx_sp0 + (-4664));
    goto L_102cc78c;
}
