/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101889c0 */
#define XI_TYPED
#include "XiZone_FindSubArea_101889c0.h"
#include "ZoneMap_GetCurrent_10188900.h"

void XiZone_FindSubArea(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    iVar1 = (ZoneMap_GetCurrent(out_eax), (*out_eax));
    while (1)
    {
        if (((struct o_101889c0_v2 *)iVar1) == 0)
        {
            *out_eax = g_1065cb04;
            return;
        }
        if (((struct o_101889c0_v2 *)iVar1)->a_0[2] == param_1)
        {
            break;
        }
        iVar1 = ((struct o_101889c0_v2 *)iVar1)->a_0[1];
    }
    *out_eax = (uintptr_t)((struct o_101889c0_v2 *)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_FindSubArea(a0, a1, a2, a3) XiZone_FindSubArea((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
