/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cebb0 */
#define XI_TYPED
#include "YkMyroom_wraps_GetZSize_101cebb0.h"
#include "YkFurniture_GetZSize_101ceb40.h"

uintptr_t YkMyroom_wraps_GetZSize(uintptr_t self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    t1 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10329a30)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_wraps_GetZSize(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkMyroom_wraps_GetZSize((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4)))
