/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b51c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_c_inner_step_102b51c0.h"
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_102b4d60.h"

uint32_t SqshCurves_in_file_sqshCurves_c_inner_step(uint32_t pnx_entry, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d4;
    double d6;
    double d9;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b51cdu: esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b51cd;
    case 0x102b51e1u: esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102b51e1;
    case 0x102b51e9u: esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102b51e9;
    case 0x102b5205u: esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b5205;
    case 0x102b5225u: esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102b5225;
    case 0x102b5263u: esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102b5263;
    default: break;
    }
E_102b51c0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (arg_0x10 != 1u)
    {
        esi = arg_0x10;
        goto L_102b51e9;
    }
E_102b51cd:
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    t3 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));

    SqshCurves_in_file_sqshCurves_c_inner_step_inner_step(XI_CAST(unsigned char *, in_ecx), t3, t2, t1, in_ecx, 0u, in_edx, esi, 0u, in_edx, t3, t2, t1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    d4 = xi_fpop(pnx_st, pnx_top);
    x0 = d4;
E_102b51e1:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    xi_fpush(pnx_st, pnx_top, x0);
    return 0u;
L_102b51e9: ;
E_102b51e9:
    arg_0x10 = (uint32_t)(0x3f800000u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (esi == 0u)
    {
        loc_c = in_esi;
        loc_4 = 0u;
        goto L_102b5263;
    }
    loc_c = in_esi;
    loc_4 = 0u;
L_102b5205: ;
E_102b5205:
    t5 = arg_0xc;
    d6 = xi_fr(pnx_fcw, cow_bits2f(loc_4) + (double)arg_0x10);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
    t7 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    t8 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d6));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    SqshCurves_in_file_sqshCurves_c_inner_step_inner_step(XI_CAST(unsigned char *, in_ecx), t8, t7, t5, in_ecx, 0u, in_edx, esi, 0u, in_edx, t8, t7, t5, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    d9 = xi_fpop(pnx_st, pnx_top);
    x0 = d9;
E_102b5225:
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)arg_0x10) + (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d10));
    d11 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0x10 = (float)((float)d11);
    d12 = (double)arg_0x4;
    arg_0x4 = (float)((float)xi_fr(pnx_fcw, d12 + d12));
    d13 = (double)arg_0x8;
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, d13 + d13));
    d14 = (double)arg_0xc;
    arg_0xc = (float)((float)xi_fr(pnx_fcw, d14 + d14));
    if (esi != 1u)
    {
        esi = esi - 1u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_102b5205;
    }
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_102b5263: ;
E_102b5263:
    *out_esi = loc_c;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) / cow_bits2f(loc_4)));
    return 0u;
    return 0u;
}
