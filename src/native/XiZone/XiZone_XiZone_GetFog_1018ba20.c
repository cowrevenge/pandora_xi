/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ba20 */
#define XI_TYPED
#include "XiZone_XiZone_GetFog_1018ba20.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_fn_10189120_10189120.h"

uint32_t XiZone_XiZone_GetFog(struct o_100192f0_2 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1018b9a0_v5 *t1;
    if (arg5 == 0)
    {
        eax = (uintptr_t)self;
    }
    else
    {
        {
            pnx_callee_eax = reg_eax;
            t1 = (XiZone_FindSubArea(arg5, &pnx_callee_eax, &reg_ecx, &reg_edx), ((struct o_1018b9a0_v5 *)pnx_callee_eax));
        }
        if (t1 != 0)
        {
            eax = (uintptr_t)t1;
        }
        else
        {
            eax = (uintptr_t)self;
        }
    }
    (XiZone_fn_10189120((struct o_100196e0_v1 *)((struct o_1018b9a0_v5 *)eax), arg4, arg1, reg_edx, arg2, arg3, (uint32_t)arg3 >> 8, (uint32_t)arg3 >> 16, (uint32_t)arg3 >> 24, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_GetFog(a0, a1, a2, a3, a4, a5, a6) XiZone_XiZone_GetFog((struct o_100192f0_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))
