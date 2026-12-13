/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b4e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_102b4e80.h"
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step_102b4f30.h"

uint32_t SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t6;
    uint32_t t8;
    if ((int32_t)(arg_0xc & 0x8000007fu) >= 0)
    {
        eax = arg_0xc & 0x8000007fu;
    }
    else
    {
        eax = arg_0xc & 0x8000007fu;
        eax = (eax - 1u | 0xffffff80u) + 1u;
    }
    if ((int32_t)(arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + eax * 4u)) & 0x8000007fu) >= 0)
    {
        ecx = arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + eax * 4u)) & 0x8000007fu;
    }
    else
    {
        ecx = arg2 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + eax * 4u)) & 0x8000007fu;
        ecx = (ecx - 1u | 0xffffff80u) + 1u;
    }
    if ((int32_t)(arg1 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + ecx * 4u)) & 0x8000007fu) >= 0)
    {
        edx = arg1 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + ecx * 4u)) & 0x8000007fu;
    }
    else
    {
        edx = arg1 + xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + ecx * 4u)) & 0x8000007fu;
        edx = (edx - 1u | 0xffffff80u) + 1u;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg4) + (8));
    *out_edx = edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x103c01b0u + edx * 4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(t1, &pnx_callee_st, &pnx_callee_top, 0u);
    t3 = in_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    t5 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    arg_0xc = (float)((float)d4);
    *out_ecx = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(t5, &pnx_callee_st, &pnx_callee_top, 0u);
    t6 = in_ecx;
    d7 = xi_fpop(pnx_st, pnx_top);
    t8 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    d9 = xi_fr(pnx_fcw, d7 * (double)arg_0xc);
    arg_0xc = (float)((float)d9);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(t8, &pnx_callee_st, &pnx_callee_top, 0u);
    d10 = xi_fpop(pnx_st, pnx_top);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * (double)arg_0xc) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103c03b8u + t2 * 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103c03b0u + t2 * 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103c03b4u + t2 * 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)))));
    xi_fpush(pnx_st, pnx_top, d11);
    return eax;
    return eax;
}
