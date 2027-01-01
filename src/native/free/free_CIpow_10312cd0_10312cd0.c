/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312cd0 */
#define XI_TYPED
#include "free_CIpow_10312cd0_10312cd0.h"

uintptr_t free_CIpow_10312cd0(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(double *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_10268410_2 *)(uintptr_t)(xi_my + (-8)))
#else
    double l_10;
    struct o_10268410_2 l_8;
#endif
    double *esp1 = &l_10;
    double s0 = xi_fpop(pnx_st, pnx_top);
    double s1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, s0);
    l_10 = (double)s1;
    l_8.f_0 = (double)s0;
    *out_eax = ((struct o_100013c0_t3 *)((unsigned char *)&l_8.f_0 + 4))->f_0;
    *out_eax = XI_CALL_AT(0, (uintptr_t)c_10312cf2, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    return (*out_eax);
    return 0u;
}

#undef l_10
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CIpow_10312cd0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a0) free_CIpow_10312cd0((a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))))
