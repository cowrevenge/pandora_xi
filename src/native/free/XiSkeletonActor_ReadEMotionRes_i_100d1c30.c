/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d1c30 */
#define XI_TYPED
#include "XiSkeletonActor_ReadEMotionRes_i_100d1c30.h"

/* not converted yet: CXiActor_GetModelByteEE */
#ifdef XI_JUDGE32
#include "CXiActor_GetModelByteEE_10084400.h"
#define CXiActor_GetModelByteEE(a0) ((uintptr_t)(uint32_t)(CXiActor_GetModelByteEE)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t CXiActor_GetModelByteEE(uintptr_t);
#endif
void XiSkeletonActor_ReadEMotionRes_i(struct o_100d1c30_0 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t uVar1;
    if ((int32_t)param_2 < 0x40)
    {
        uVar1 = CXiActor_GetModelByteEE((uintptr_t)param_1);
        switch ((uint32_t)uVar1)
        {
            case 0:
                ;
            case 1:
                ;
            case 2:
                ;
            case 6:
                ;
            case 7:
                param_1->f_8a0 = param_2;
                param_1->f_8a4 = (uint8_t)3;
        }
    }
    return;
}

#undef CXiActor_GetModelByteEE

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_ReadEMotionRes_i(a0, a1, a2, a3, a4, a5) XiSkeletonActor_ReadEMotionRes_i((struct o_100d1c30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
