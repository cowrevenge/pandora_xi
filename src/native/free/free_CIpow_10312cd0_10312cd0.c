/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CIpow_10312cd0_10312cd0.h"

uint32_t free_CIpow_10312cd0(uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
const unsigned char *esp1 = pnx_sp0 + (-16);
    double s0 = xi_fpop(pnx_st, pnx_top);
    double s1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, s0);

    xi_stf64(pnx_sp0 + (-16), (double)(s1));
    xi_stf64(pnx_sp0 + (-8), (double)(s0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = xi_ld32(pnx_sp0 + (-4));

    *out_eax = pnx_gcall_at(pnx_esp, 0x10312cf2u, 0x0u, 0u, 0u, 0u, 0u);

    pnx_esp = pnx_sp0_src - 0x10u;

    return (*out_eax);
    return 0u;
}
