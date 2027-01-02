/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b9e0 */
#define XI_TYPED
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"
#include "XiZone_FindSubArea_101889c0.h"
#include "XiZone_fn_10188e00_10188e00.h"

void XiZone_XiZone_GetAmbient(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t in_fswx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1003b4e0_4 *reg_eax = 0;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    void *eax;
    void *t1;
    if (arg3 == 0)
    {
        eax = self;
    }
    else
    {
        {
            pnx_callee_eax = (uintptr_t)reg_eax;
            t1 = (XiZone_FindSubArea(arg3, &pnx_callee_eax, &reg_ecx, &reg_edx), ((void *)pnx_callee_eax));
        }
        if (t1 != 0)
        {
            eax = t1;
        }
        else
        {
            eax = self;
        }
    }
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        ((XI_AT(-16) XiZone_fn_10188e00(0u, (uint32_t *)eax, arg2, reg_esi, in_fswx, (struct o_10002760_0 *)reg_esi, arg1, (uint32_t)arg1 >> 8, (uint32_t)arg1 >> 16, (uint32_t)arg1 >> 24, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_XiZone_GetAmbient(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) XiZone_XiZone_GetAmbient((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
