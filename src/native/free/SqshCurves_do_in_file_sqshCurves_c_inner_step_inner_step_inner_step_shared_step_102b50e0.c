/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b50e0 */
#define XI_TYPED
#include "SqshCurves_do_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step_102b50e0.h"
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step_102b4f30.h"

uintptr_t SqshCurves_do_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(struct o_1000aea0_v353 *arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    double d11;
    double d14;
    double d16;
    double d19;
    double d20;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    struct o_10005a40_v6916 *t12;
    uint32_t t13;
    uint32_t t15;
    struct o_10026ef0_0 *t17;
    uint32_t t18;
    uint32_t t2;
    struct o_10004a80_1 *t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t *t7;
    uint32_t t8;
    if (((int32_t)(arg_0x10 & 0x8000007fu)) >= 0)
    {
        eax = arg_0x10 & 0x8000007fu;
    }
    else
    {
        eax = arg_0x10 & 0x8000007fu;
        eax = ((eax - 1u) | 0xffffff80u) + 1u;
    }
    if (((int32_t)((arg3 + g_103c01b0[(int32_t)eax]) & 0x8000007fu)) >= 0)
    {
        ecx = (arg3 + g_103c01b0[(int32_t)eax]) & 0x8000007fu;
    }
    else
    {
        ecx = (arg3 + g_103c01b0[(int32_t)eax]) & 0x8000007fu;
        ecx = ((ecx - 1u) | 0xffffff80u) + 1u;
    }
    if (((int32_t)((arg2 + g_103c01b0[(int32_t)ecx]) & 0x8000007fu)) >= 0)
    {
        edx = (arg2 + g_103c01b0[(int32_t)ecx]) & 0x8000007fu;
    }
    else
    {
        edx = (arg2 + g_103c01b0[(int32_t)ecx]) & 0x8000007fu;
        edx = ((edx - 1u) | 0xffffff80u) + 1u;
    }
    if (((int32_t)((arg1 + g_103c01b0[(int32_t)edx]) & 0x8000007fu)) >= 0)
    {
        eax = (arg1 + g_103c01b0[(int32_t)edx]) & 0x8000007fu;
    }
    else
    {
        eax = (arg1 + g_103c01b0[(int32_t)edx]) & 0x8000007fu;
        eax = ((eax - 1u) | 0xffffff80u) + 1u;
    }
    t1 = arg5->f_c;
    *out_eax = (uintptr_t)arg5;
    *out_ecx = g_103c01b0[(int32_t)eax] << 4u;
    t2 = g_103c01b0[(int32_t)eax];
    t3 = ((struct o_10004a80_1 *)SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(xi_as_f32(t1), pnx_st, pnx_top, pnx_fcw));
    t4 = (uint32_t)(*out_ecx);
    d5 = xi_fpop(pnx_st, pnx_top);
    t6 = t3->f_8;
    arg_0x10 = xi_as_u32((float)((float)d5));
    *out_ecx = t4;
    t7 = ((uint32_t *)SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(xi_as_f32(t6), pnx_st, pnx_top, pnx_fcw));
    t8 = (uint32_t)(*out_ecx);
    d9 = xi_fpop(pnx_st, pnx_top);
    t10 = *t7;
    d11 = xi_fr(pnx_fcw, d9 * ((double)xi_as_f32(arg_0x10)));
    arg_0x10 = xi_as_u32((float)((float)d11));
    *out_ecx = t8;
    t12 = ((struct o_10005a40_v6916 *)SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(xi_as_f32(t10), pnx_st, pnx_top, pnx_fcw));
    t13 = (uint32_t)(*out_ecx);
    d14 = xi_fpop(pnx_st, pnx_top);
    t15 = t12->f_4;
    d16 = xi_fr(pnx_fcw, d14 * ((double)xi_as_f32(arg_0x10)));
    arg_0x10 = xi_as_u32((float)((float)d16));
    *out_ecx = t13;
    t17 = ((struct o_10026ef0_0 *)SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(xi_as_f32(t15), pnx_st, pnx_top, pnx_fcw));
    t18 = (uint32_t)(*out_ecx);
    d19 = xi_fpop(pnx_st, pnx_top);
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * ((double)xi_as_f32(arg_0x10))) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&g_103c0fbc[(int32_t)t18])) * ((double)t17->f_c)) + xi_fr(pnx_fcw, ((double)(*(float *)&g_103c0fb8[(int32_t)t18])) * ((double)t17->f_8))) + xi_fr(pnx_fcw, ((double)(*(float *)&g_103c0fb0[(int32_t)t18])) * ((double)t17->f_0))) + xi_fr(pnx_fcw, ((double)(*(float *)&g_103c0fb4[(int32_t)t18])) * ((double)t17->f_4))));
    xi_fpush(pnx_st, pnx_top, d20);
    return (*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_do_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)SqshCurves_do_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step((struct o_1000aea0_v353 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
