/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031e44e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fdiv_fix_dispatch_case_ak_1031e44e.h"

uint32_t fdiv_fix_dispatch_case_ak(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d3;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    double x5;
    ;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin6 = xi_st(pnx_st, pnx_top, 6);
;
    switch (pnx_entry)
    {
    case 0x1031e462u: eax = in_eax; edx = (*out_edx); x5 = xi_st(pnx_st, pnx_top, 0); goto E_1031e462;
    default: break;
    }
E_1031e44e:
    xi_st80(pnx_sp0 + (-32), (double)(xin0));
    xi_st80(pnx_sp0 + (-44), (double)(xin6));
    xi_st80(pnx_sp0 + (-12), (double)(xin6));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (24)));

    t1 = pnx_gcall(0x1031dfe0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    edx = t2;
    x5 = d3;
E_1031e462:
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, x5);
    return eax;
    return eax;
}
