/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd970 */
#define XI_TYPED
#include "enDirCliToNet_100dd970.h"
#include "enDirCli_100dd9d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t enDirCliToNet(void *self, uintptr_t arg1, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    double d4;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uint32_t)enDirCli(arg1, 0u, xi_as_f32((uint32_t)arg1), pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * ((double)g_1032a344)) * ((double)g_10331814)));
    reg_eax = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    return reg_eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define enDirCliToNet(a0, a1, a2, a3, a4, a5, a6, a7, a8) enDirCliToNet((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
