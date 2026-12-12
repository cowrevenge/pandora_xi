/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_CIpow_10312cd0_10312cd0.h"

uint32_t free_CIpow_10312cd0(uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
const unsigned char *sp0 = pnx_sp0 + (0);
    const unsigned char *esp1 = pnx_sp0 + (-16);
    double s0 = xi_fpop(pnx_st, pnx_top);
    double s1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, s0);

    xi_stf64(pnx_sp0 + (-16), (double)(s1));
    xi_stf64(pnx_sp0 + (-8), (double)(s0));

    xi_st32(pnx_sp0 + (0), (uint32_t)((uint32_t)(uintptr_t)(esp1)));
    *out_eax = xi_ld32(pnx_sp0 + (-4));

    ((uint32_t (*)(void))(uintptr_t)0x10312cf2u)();

    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));

    return in_eax;
    return 0u;
}
