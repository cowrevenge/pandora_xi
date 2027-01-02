/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b08d */
#define XI_TYPED
#include "free_nosnan2_1031b08d_1031b08d.h"

/* not converted yet: free_tosnan2_1031b08f */
#ifdef XI_JUDGE32
#include "free_tosnan2_1031b08f_1031b08f.h"
#define free_tosnan2_1031b08f(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(free_tosnan2_1031b08f)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (a2), (a3), (a4)))
#else
extern uintptr_t free_tosnan2_1031b08f(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
uintptr_t free_nosnan2_1031b08d(void *self, uintptr_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t reg_ebp = 0u;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, xin0);
    xi_fpush(pnx_st, pnx_top, xin1);
    return free_tosnan2_1031b08f(in_eax, reg_ebp, pnx_st, pnx_top, pnx_fcw);
}

#undef free_tosnan2_1031b08f

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_nosnan2_1031b08d(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)free_nosnan2_1031b08d((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5)))
