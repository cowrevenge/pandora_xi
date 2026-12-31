/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101039f0 */
#define XI_TYPED
#include "ntTimeNowGet_wrapper_101039f0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t ntTimeNowGet_wrapper(void *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d4;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t1, 0u))) * ((double)g_1032d42c.f_0_4)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return t5 + g_104e0af8;
    return 0u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeNowGet_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) ntTimeNowGet_wrapper((void *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
