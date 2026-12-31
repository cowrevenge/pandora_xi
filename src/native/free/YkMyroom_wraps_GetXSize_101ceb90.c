/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ceb90 */
#define XI_TYPED
#include "YkMyroom_wraps_GetXSize_101ceb90.h"
#include "YkFurniture_GetXSize_101ceaf0.h"

uint32_t YkMyroom_wraps_GetXSize(uintptr_t self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    YkFurniture_GetXSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax);
    t1 = pnx_callee_eax;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10329a30)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_wraps_GetXSize(a0, a1, a2, a3, a4) YkMyroom_wraps_GetXSize((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4))
