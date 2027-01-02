/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312ce9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CIpow_fragment_10312ce9_10312ce9.h"
#include "pow_10312cf2.h"
#include "free_fload_withFB_1031b1c5_1031b1c5.h"

uint32_t free_CIpow_fragment_10312ce9(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, double *pnx_st, unsigned *pnx_top)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ecx = ecx;
    double d4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    reg_ecx = ecx;
    t1 = free_fload_withFB_1031b1c5((uint32_t)(pnx_sp0_src + (uint32_t)(12)), (pnx_sp0_src - 0x4u), pnx_st, pnx_top, 0x27fu);
    t2 = reg_ecx;
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, d4);
    { reg_ecx = t2; *out_edx = t3; return pow_10312cf2(t1, reg_ebp, a, b, c, d, (pnx_sp0_src - 0x0u), pnx_st, pnx_top, 0x27fu, &reg_ecx, out_edx, &pnx_callee_ebp); }
}
