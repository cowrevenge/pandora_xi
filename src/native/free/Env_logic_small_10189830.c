/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189830 */
#define XI_TYPED
#include "Env_logic_small_10189830.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t Env_logic_small(struct o_100013c0_t3 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(arg2 - arg3, 0u))) * ((double)arg_0x10));
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t3 = (uint32_t)(*out_edx);
    arg1->f_0 = (uint32_t)(arg3 + t2);
    *out_edx = t3;
    return (uint32_t)(arg3 + t2);
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_logic_small(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) Env_logic_small((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
