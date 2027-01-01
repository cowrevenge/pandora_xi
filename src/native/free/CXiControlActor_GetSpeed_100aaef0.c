/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aaef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_GetSpeed_100aaef0.h"

uint32_t CXiControlActor_GetSpeed(uint32_t arg1, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d3;
    double d4;
    uint32_t t1;
    uint32_t t2;

    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x2cu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x1c8u)), 0x12u, 0u, arg1, 0u, 2u, 0x2cu, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)));
    d3 = (double)xi_ldf32(pnx_sp0 + (-8));
    d4 = (double)xi_ldf32(pnx_sp0 + (-16));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * d3) + xi_fr(pnx_fcw, d4 * d4)))) * (double)(XI_GLOBAL(float, 0x10329a34u))));
    return t2;
}
