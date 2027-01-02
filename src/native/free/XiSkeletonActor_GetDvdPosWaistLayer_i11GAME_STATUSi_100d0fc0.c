/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d0fc0 */
#define XI_TYPED
#include "XiSkeletonActor_GetDvdPosWaistLayer_i11GAME_STATUSi_100d0fc0.h"

void XiSkeletonActor_GetDvdPosWaistLayer_i11GAME_STATUSi(struct o_100d0fc0_0 *param_1, struct o_100d0fc0_1 *in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t iVar2;
    uintptr_t iVar3;
    uint32_t uVar4;
    _Bool bVar1;
    iVar2 = XI_CALL((uintptr_t)in_eax->f_394, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    iVar3 = XI_CALL((uintptr_t)param_1->f_0->f_378, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    if ((iVar3 == 0) && (iVar3 = XI_CALL((uintptr_t)param_1->f_0->f_36c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u), iVar3 == 0))
    {
        bVar1 = 0;
    }
    else
    {
        bVar1 = 1;
    }
    iVar3 = XI_CALL((uintptr_t)param_1->f_0->f_3a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    if (iVar2 == 0)
    {
        if (bVar1)
        {
            XI_CALL((uintptr_t)param_1->f_0->f_298, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x74696e69u, (uintptr_t)param_1, (uintptr_t)0u);
            return;
        }
        if (iVar3 == 0)
        {
            return;
        }
    }
    else
    {
        if (param_1->f_70 == 0)
        {
            return;
        }
        uVar4 = ((uint32_t)param_1->f_70->a_0[2].f_44 >> 0x15) & 0xf;
        if (uVar4 != 2)
        {
            if (uVar4 == 3)
            {
                XI_CALL((uintptr_t)param_1->f_0->f_298, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x316e6f63u, (uintptr_t)param_1, (uintptr_t)0u);
                return;
            }
            return;
        }
    }
    XI_CALL((uintptr_t)param_1->f_0->f_298, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x306e6f63u, (uintptr_t)param_1, (uintptr_t)0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetDvdPosWaistLayer_i11GAME_STATUSi(a0, a1, a2, a3, a4) XiSkeletonActor_GetDvdPosWaistLayer_i11GAME_STATUSi((struct o_100d0fc0_0 *)(uintptr_t)(a0), (struct o_100d0fc0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
