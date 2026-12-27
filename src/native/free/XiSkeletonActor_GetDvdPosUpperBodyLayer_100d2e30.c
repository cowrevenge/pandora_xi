/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2e30 */
#define XI_TYPED
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_100d2e30.h"
#include "XiActor_GetGameStatus_10084390.h"

void XiSkeletonActor_GetDvdPosUpperBodyLayer(struct o_100d2e30_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    char cVar1;
    uintptr_t iVar2;
    if (8 < param_2)
    {
        param_2 = 1;
    }
    iVar2 = (XiActor_GetGameStatus((struct o_10084390_0 *)(*out_ecx), out_eax), (*out_eax));
    if (iVar2 != 1)
    {
        *out_eax = (uint32_t)((uint32_t)((uint32_t)((g_1035f410[(int32_t)param_2] + 1) + ((int)((int8_t)param_1->f_87d)))));
        return;
    }
    if ((param_3 == 1) || (param_3 != 2))
    {
        cVar1 = (uint32_t)((uintptr_t)((int8_t)param_1->f_87b));
    }
    else
    {
        cVar1 = (uint32_t)((uintptr_t)((int8_t)param_1->f_88a));
    }
    iVar2 = (int)cVar1;
    if (((uint32_t)iVar2) < 0)
    {
        *out_eax = -1;
        return;
    }
    if (param_3 == 1)
    {
        *out_eax = (uint32_t)(((uint32_t)(*(uint16_t *)&g_1035d7c4[(int32_t)(param_2 * 2)])) + ((uint32_t)iVar2));
        return;
    }
    if (param_3 == 2)
    {
        *out_eax = (uint32_t)(((uint32_t)(*(uint16_t *)&g_1035d78c[(int32_t)(param_2 * 2)])) + ((uint32_t)iVar2));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*(uint16_t *)&g_1035d754[(int32_t)(param_2 * 2)])) + ((uint32_t)iVar2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetDvdPosUpperBodyLayer(a0, a1, a2, a3, a4, a5, a6) XiSkeletonActor_GetDvdPosUpperBodyLayer((struct o_100d2e30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
