/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d1f30 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_slot_uses_race_model_100d1f30.h"
#include "CXiActor_GetModelByteEE_10084400.h"

void XiSkeletonActor_XiSkeletonActor_slot_uses_race_model(struct o_100d1f30_0 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    if (((int32_t)param_2) < 0x20)
    {
        iVar1 = CXiActor_GetModelByteEE((struct o_10084400_0 *)param_1);
        if (((-1) < (uint32_t)iVar1) && (((uint32_t)iVar1 < 2) || (iVar1 == 6)))
        {
            param_1->f_8a0 = param_2;
            param_1->f_8a4 = (uint8_t)5;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_slot_uses_race_model(a0, a1, a2, a3) XiSkeletonActor_XiSkeletonActor_slot_uses_race_model((struct o_100d1f30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
