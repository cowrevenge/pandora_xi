/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283e50 */
#define XI_TYPED
#include "SqgxContext_global_state_small_10283e50.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t SqgxContext_global_state_small(struct o_100013c0_t3 *arg1, struct o_100013c0_t3 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d2;
    double d5;
    uintptr_t t1;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t6;
    uint32_t t7;
    t1 = g_1099d200;
    d2 = (double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2b0;
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    arg1->f_0 = t3;
    *out_edx = g_1099d200;
    t4 = g_1099d200;
    d5 = (double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2b4;
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (uint32_t)(*out_edx);
    arg2->f_0 = t6;
    *out_edx = t7;
    return t6;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_global_state_small(a0, a1, a2, a3, a4, a5, a6) SqgxContext_global_state_small((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
