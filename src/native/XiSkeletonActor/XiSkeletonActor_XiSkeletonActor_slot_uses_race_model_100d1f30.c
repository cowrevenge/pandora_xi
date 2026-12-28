/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d1f30 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_slot_uses_race_model_100d1f30.h"

/* not converted yet: CXiActor_GetModelByteEE */
#ifdef XI_JUDGE32
#include "CXiActor_GetModelByteEE_10084400.h"
#define CXiActor_GetModelByteEE(a0) ((uintptr_t)(uint32_t)(CXiActor_GetModelByteEE)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t CXiActor_GetModelByteEE(uintptr_t);
#endif
void XiSkeletonActor_XiSkeletonActor_slot_uses_race_model(struct o_100d1c30_0 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    if (((int32_t)param_2) < 0x20)
    {
        iVar1 = CXiActor_GetModelByteEE((uintptr_t)param_1);
        if ((((int32_t)iVar1) >= 0) && ((((uint32_t)iVar1) < 2) || (((int32_t)iVar1) == 6)))
        {
            param_1->f_8a0 = param_2;
            param_1->f_8a4 = (uint8_t)5;
        }
    }
    return;
}

#undef CXiActor_GetModelByteEE

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_slot_uses_race_model(a0, a1, a2, a3) XiSkeletonActor_XiSkeletonActor_slot_uses_race_model((struct o_100d1c30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
