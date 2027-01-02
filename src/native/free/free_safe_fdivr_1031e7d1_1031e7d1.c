/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031e7d1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_safe_fdivr_1031e7d1_1031e7d1.h"
#include "fdiv_main_routine_1031dfe0.h"

uint32_t free_safe_fdivr_1031e7d1(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ecx = 0u;
    double d2;
    uint32_t t1;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_eax));
    xi_st80(XI_PTR(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), xin0);
    xi_st80(XI_PTR(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-48))), xin1);
    *out_edx = in_edx;
    fdiv_main_routine_1031dfe0(xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)), 0u, 0u, (pnx_sp0_src - 0x34u), pnx_st, pnx_top, pnx_fcw, &reg_ecx, out_edx);
    t1 = (*out_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t1;
    *pnx_top = (*pnx_top + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, d2);
    return in_eax;
}
