/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102240b0 */
#define XI_TYPED
#include "KaMenuAbilitySel_OnKeyDown_inner_step_inner_step_102240b0.h"

void KaMenuAbilitySel_OnKeyDown_inner_step_inner_step(struct o_10222490_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_ebp = g_1066714c;
    *out_edx = 0u;
    *out_esi = 0u;
    *out_eax = param_3;
    uintptr_t piVar1;
    uintptr_t iVar2;
    int32_t iVar3;
    int32_t iVar4;
    int32_t iVar5;
    iVar2 = g_1066714c;
    iVar3 = 0;
    iVar4 = 0;
    if (0 < (int32_t)(uint32_t)param_3)
    {
        iVar5 = 0x160;
        do
        {
            if ((((param_2 == 0) || (((struct o_10222c10_v3 *)iVar2)->a_0[(int32_t)(((*(uint16_t *)&g_10667150->a_0[(int32_t)iVar5]) * 0x30) + 2)] == param_2)) && ((-1) < iVar3)) && ((((int32_t)iVar3) < ((int32_t)((int32_t)param_1->f_44))) && (piVar1 = (uint32_t)(((int32_t)param_1->f_20) + (iVar3 * 8)), piVar1 != 0)))
            {
                *((uint32_t *)piVar1) = iVar4;
                iVar3 = iVar3 + 1;
            }
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + 2;
        }
        while (iVar4 < (uint32_t)param_3);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_OnKeyDown_inner_step_inner_step(a0, a1, a2, a3, a4, a5, a6) KaMenuAbilitySel_OnKeyDown_inner_step_inner_step((struct o_10222490_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
