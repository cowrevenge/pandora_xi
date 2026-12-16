/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuat_float_math_routine_1027a780.h"
#include "SqQuat_float_math_routine_a_1027a880.h"

void SqQuat_float_math_routine(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d1;
    double d13;
    double d15;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x1027a79cu: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027a79c;
    case 0x1027a7ddu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027a7dd;
    case 0x1027a7efu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1027a7ef;
    case 0x1027a7f4u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1027a7f4;
    case 0x1027a808u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1027a808;
    case 0x1027a80du: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1027a80d;
    case 0x1027a864u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1027a864;
    case 0x1027a86au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1027a86a;
    default: break;
    }
E_1027a780:
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (16)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (32)));
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = arg_0x8;
        x0 = d1;
        goto L_1027a7dd;
    }
    ecx = arg_0x8;
    x0 = d1;
E_1027a79c:
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)) / xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))))));
    d3 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d2));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (28)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20))) * d3);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d4));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (24))) * d3);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) * d3);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d6));
    return;
L_1027a7dd: ;
E_1027a7dd:
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (16));
    if ((xi_fsw(d7, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        edx = 0u;
    }
    else
    {
E_1027a7ef:
        edx = 1u;
    }
E_1027a7f4:
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (32));
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 0x10u));
    if ((xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
E_1027a808:
        edx = 2u;
    }
E_1027a80d:
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x103b4074u + edx * 4u));
    t11 = xi_ld32(XI_PTR(unsigned char *, 0x103b4074u + t10 * 4u));
    t12 = ecx + t10 * 4u + t11 * 0xcu;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 0x10u)) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t11 * 0x10u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t10 * 0x10u)))) + (XI_GLOBAL(uint32_t, 0x1032a100u)));
    arg_0x8 = (uint32_t)(t12);
    t14 = ecx + t10 * 0xcu + t11 * 4u;
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, t12) + (0)) < (double)xi_ldf32(XI_PTR(unsigned char *, t14) + (0))))
    {
        ebx = t10 * 3u;
        esi = t10;
        edi = t11;
        loc_4 = t14;
        x0 = xi_fr(pnx_fcw, sqrt(d13));
    }
    else
    {
        ebx = t10 * 3u;
        esi = t10;
        edi = t11;
        loc_4 = t14;
        x0 = xi_fr(pnx_fcw, sqrt(d13));
E_1027a864:
        x0 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
    }
E_1027a86a:
    d15 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) * x0);
    xi_stf32(XI_PTR(unsigned char *, arg1 + edx * 4u), (uint32_t)((float)d15));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    *out_ebx = ebx + edx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = edx * 3u + esi;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    SqQuat_float_math_routine_a(XI_CAST(unsigned char *, edx), ecx, arg1, 0u, ebx, edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ebp), (uint32_t *)(uintptr_t)(out_ebx), (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return;
}
