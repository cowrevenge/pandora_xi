/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157d60 */
#define XI_TYPED
#include "CTkInputCtrl_SearchTargetedAtelWork_10157d60.h"
#include "Acter_IsBytes1FFBothIn89NotEqual_1008e8d0.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#define XiActorHandle_GetActor(a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CTkInputCtrl_SearchTargetedAtelWork(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t this;
    uintptr_t iVar1;
    char cVar3;
    uintptr_t iVar4;
    _Bool bVar2;
    iVar4 = (uintptr_t)((struct o_10157d60_v4 *)XiActorHandle_GetActor((uintptr_t)((struct o_100a4640_3 *)(*out_ecx)), (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_edx));
    if ((((struct o_10157d60_v4 *)iVar4) != 0) && (this = (uintptr_t)((struct o_10157d60_v4 *)iVar4)->f_70, this != 0))
    {
        iVar4 = 0;
        do
        {
            iVar1 = g_10480af0[(int32_t)((uint32_t)iVar4)];
            if (iVar1 != 0)
            {
                if ((((uint32_t)((struct o_1007a440_v17 *)iVar1)->f_120 >> 0xd) & 1) == 0)
                {
                    cVar3 = Acter_IsBytes1FFBothIn89NotEqual((uintptr_t)((struct o_10157d60_v11 *)this), (struct o_1008e8d0_1 *)iVar1, (*out_eax));
                    if (cVar3 != '\0')
                    {
                        goto L_10157daa;
                    }
                    bVar2 = 0;
                }
                else
                {
                L_10157daa:;
                    bVar2 = 1;
                }
                iVar1 = g_10480af0[(int32_t)((uint32_t)iVar4)];
                if ((((((int32_t)((struct o_10157d60_v11 *)this)->f_78) == ((int32_t)((struct o_1007a440_v17 *)iVar1)->f_188)) && bVar2) && (((((struct o_1007a440_v17 *)iVar1)->f_130 >> 7) & 1) == 0)) && (((((((struct o_1007a440_v17 *)iVar1)->f_128 >> 4) & 1) == 0) && (((int32_t)((struct o_1007a440_v17 *)iVar1)->f_170) != 2)) && ((((int32_t)((struct o_1007a440_v17 *)iVar1)->f_170) != 3) && ((((uint8_t)((uint32_t)((struct o_1007a440_v17 *)iVar1)->f_120 >> 9)) & 1) == 1))))
                {
                    *out_eax = g_10480af0[(int32_t)((uint32_t)iVar4)];
                    return;
                }
            }
            iVar4 = ((uint32_t)iVar4) + 1;
        }
        while (((uint32_t)iVar4) < 0x901);
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_SearchTargetedAtelWork(a0, a1, a2, a3) CTkInputCtrl_SearchTargetedAtelWork((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
