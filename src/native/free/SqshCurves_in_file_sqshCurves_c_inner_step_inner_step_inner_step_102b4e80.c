/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b4e80 */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_102b4e80.h"
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step_102b4f30.h"

uint32_t SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step(struct o_102b4e80_0 *arg4, uint32_t arg1, uint32_t arg2, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    double d10;
    double d11;
    double d4;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t8;
    if (((int32_t)(arg_0xc & 0x8000007fu)) >= 0)
    {
        eax = arg_0xc & 0x8000007fu;
    }
    else
    {
        eax = arg_0xc & 0x8000007fu;
        eax = ((eax - 1u) | 0xffffff80u) + 1u;
    }
    if (((int32_t)((arg2 + g_103c01b0[(int32_t)eax]) & 0x8000007fu)) >= 0)
    {
        ecx = (arg2 + g_103c01b0[(int32_t)eax]) & 0x8000007fu;
    }
    else
    {
        ecx = (arg2 + g_103c01b0[(int32_t)eax]) & 0x8000007fu;
        ecx = ((ecx - 1u) | 0xffffff80u) + 1u;
    }
    if (((int32_t)((arg1 + g_103c01b0[(int32_t)ecx]) & 0x8000007fu)) >= 0)
    {
        edx = (arg1 + g_103c01b0[(int32_t)ecx]) & 0x8000007fu;
    }
    else
    {
        edx = (arg1 + g_103c01b0[(int32_t)ecx]) & 0x8000007fu;
        edx = ((edx - 1u) | 0xffffff80u) + 1u;
    }
    t1 = *(uint32_t *)&arg4->f_8;
    *out_edx = edx;
    t2 = g_103c01b0[(int32_t)edx];
    SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(xi_as_f32(t1), pnx_st, pnx_top, pnx_fcw);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    t5 = *(uint32_t *)&arg4->f_0;
    arg_0xc = xi_as_u32((float)((float)d4));
    *out_ecx = t5;
    SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(xi_as_f32(t5), pnx_st, pnx_top, pnx_fcw);
    t6 = (*out_ecx);
    d7 = xi_fpop(pnx_st, pnx_top);
    t8 = *(uint32_t *)&arg4->f_4;
    d9 = xi_fr(pnx_fcw, d7 * ((double)xi_as_f32(arg_0xc)));
    arg_0xc = xi_as_u32((float)((float)d9));
    SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(xi_as_f32(t8), pnx_st, pnx_top, pnx_fcw);
    d10 = xi_fpop(pnx_st, pnx_top);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * ((double)xi_as_f32(arg_0xc))) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_103c03b8 *)&g_103c03b0.a_0[0].p_8)->a_0[(int32_t)t2].f_0) * ((double)arg4->f_8)) + xi_fr(pnx_fcw, ((double)g_103c03b0.a_0[(int32_t)t2].f_0) * ((double)arg4->f_0))) + xi_fr(pnx_fcw, ((double)((struct o_103c03b4 *)&g_103c03b0.a_0[0].p_4)->a_0[(int32_t)t2].f_0) * ((double)arg4->f_4))));
    xi_fpush(pnx_st, pnx_top, d11);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step((struct o_102b4e80_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
