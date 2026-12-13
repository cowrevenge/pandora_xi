/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b50e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_do_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step_102b50e0.h"
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step_102b4f30.h"

uint32_t SqshCurves_do_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((int32_t)(arg_0x10 & 0x8000007fu) >= 0)
    {
        eax = arg_0x10 & 0x8000007fu;
    }
    else
    {
        eax = arg_0x10 & 0x8000007fu;
        eax = (eax - 1u | 0xffffff80u) + 1u;
    }
    if ((int32_t)(arg3 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + eax * 4u)) & 0x8000007fu) >= 0)
    {
        ecx = arg3 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + eax * 4u)) & 0x8000007fu;
    }
    else
    {
        ecx = arg3 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + eax * 4u)) & 0x8000007fu;
        ecx = (ecx - 1u | 0xffffff80u) + 1u;
    }
    if ((int32_t)(arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + ecx * 4u)) & 0x8000007fu) >= 0)
    {
        edx = arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + ecx * 4u)) & 0x8000007fu;
    }
    else
    {
        edx = arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + ecx * 4u)) & 0x8000007fu;
        edx = (edx - 1u | 0xffffff80u) + 1u;
    }
    if ((int32_t)(arg1 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + edx * 4u)) & 0x8000007fu) >= 0)
    {
        eax = arg1 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + edx * 4u)) & 0x8000007fu;
    }
    else
    {
        eax = arg1 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + edx * 4u)) & 0x8000007fu;
        eax = (eax - 1u | 0xffffff80u) + 1u;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg5) + (12));
    *out_eax = arg5;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + eax * 4u)) << 4u;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + eax * 4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(t1, &pnx_callee_st, &pnx_callee_top, 0u);
    t4 = in_ecx;
    d5 = xi_fpop(pnx_st, pnx_top);
    t6 = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
    arg_0x10 = (float)((float)d5);
    *out_ecx = t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t7 = SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(t6, &pnx_callee_st, &pnx_callee_top, 0u);
    t8 = in_ecx;
    d9 = xi_fpop(pnx_st, pnx_top);
    t10 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
    d11 = xi_fr(pnx_fcw, d9 * (double)arg_0x10);
    arg_0x10 = (float)((float)d11);
    *out_ecx = t8;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t12 = SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(t10, &pnx_callee_st, &pnx_callee_top, 0u);
    t13 = in_ecx;
    d14 = xi_fpop(pnx_st, pnx_top);
    t15 = xi_ld32(XI_PTR(unsigned char *, t12) + (4));
    d16 = xi_fr(pnx_fcw, d14 * (double)arg_0x10);
    arg_0x10 = (float)((float)d16);
    *out_ecx = t13;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t17 = SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(t15, &pnx_callee_st, &pnx_callee_top, 0u);
    t18 = in_ecx;
    d19 = xi_fpop(pnx_st, pnx_top);
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * (double)arg_0x10) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103c0fbcu + t18)) * (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103c0fb8u + t18)) * (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103c0fb0u + t18)) * (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103c0fb4u + t18)) * (double)xi_ldf32(XI_PTR(unsigned char *, t17) + (4)))));
    xi_fpush(pnx_st, pnx_top, d20);
    return eax;
    return eax;
}
