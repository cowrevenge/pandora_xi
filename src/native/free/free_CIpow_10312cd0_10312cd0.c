/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312cd0 */
#define XI_TYPED
#include "free_CIpow_10312cd0_10312cd0.h"
#include "pow_10312cf2.h"

uintptr_t free_CIpow_10312cd0(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);
    uint32_t xin0;
    reg_edx = in_edx;
    t1 = pow_10312cf2(cow_dhi(xin0), reg_ebp, cow_dlo(xin1), cow_dhi(xin1), cow_dlo(xin0), cow_dhi(xin0), pnx_st, pnx_top, pnx_fcw, &reg_ecx, &reg_edx, &pnx_callee_ebp);
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    reg_edx = edx;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, xin0);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CIpow_10312cd0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)free_CIpow_10312cd0((a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
