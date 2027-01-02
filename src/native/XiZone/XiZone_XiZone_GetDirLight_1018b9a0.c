/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b9a0 */
#define XI_TYPED
#include "XiZone_XiZone_GetDirLight_1018b9a0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_fn_10188ca0_10188ca0.h"

uintptr_t XiZone_XiZone_GetDirLight(struct o_10019250_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1018b9a0_v5 *t1;
    uintptr_t t2;
    if (arg3 == 0)
    {
        eax = (uintptr_t)self;
    }
    else
    {
        t1 = (XiZone_FindSubArea(arg3, out_eax, &pnx_callee_ecx, &pnx_callee_edx), ((struct o_1018b9a0_v5 *)(*out_eax)));
        if (t1 != 0)
        {
            eax = (uintptr_t)t1;
        }
        else
        {
            eax = (uintptr_t)self;
        }
    }
    *out_eax = (uintptr_t)((struct o_1018b9a0_v5 *)eax);
    t2 = (XI_AT(-16) XiZone_fn_10188ca0((struct o_100196e0_v1 *)((struct o_1018b9a0_v5 *)eax), (struct o_10188ca0_1 *)arg1, arg2, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_GetDirLight(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) XiZone_XiZone_GetDirLight((struct o_10019250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
