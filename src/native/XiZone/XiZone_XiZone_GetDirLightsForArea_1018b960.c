/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b960 */
#define XI_TYPED
#include "XiZone_XiZone_GetDirLightsForArea_1018b960.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_fn_10188b70_10188b70.h"

void XiZone_XiZone_GetDirLightsForArea(void *self, struct o_1018b960_1 *arg1, struct o_1018b960_1 *arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (arg3 == 0)
    {
        eax = (uintptr_t)self;
    }
    else
    {
        t1 = (XiZone_FindSubArea(arg3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        if (t1 != 0)
        {
            eax = t1;
        }
        else
        {
            eax = (uintptr_t)self;
        }
    }
    ((XI_AT(-16) XiZone_fn_10188b70((struct o_10188b70_0 *)eax, (uintptr_t)arg1, (uintptr_t)arg2, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_GetDirLightsForArea(a0, a1, a2, a3, a4) (XI_SP(a4) XiZone_XiZone_GetDirLightsForArea((void *)(uintptr_t)(a0), (struct o_1018b960_1 *)(uintptr_t)(a1), (struct o_1018b960_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
