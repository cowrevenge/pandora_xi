/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aaef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_GetSpeed_100aaef0.h"

uint32_t CXiControlActor_GetSpeed(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d3;
    double d4;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x2cu));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), 0x2cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    d3 = (double)xi_ldf32(pnx_sp0 + (-8));
    d4 = (double)xi_ldf32(pnx_sp0 + (-16));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * d3) + xi_fr(pnx_fcw, d4 * d4)))) * (double)(XI_GLOBAL(float, 0x10329a34u))));
    return t2;
    return 0u;
}
