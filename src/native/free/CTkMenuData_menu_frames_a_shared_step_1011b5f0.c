/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b5f0 */
#define XI_TYPED
#include "CTkMenuData_menu_frames_a_shared_step_1011b5f0.h"

void CTkMenuData_menu_frames_a_shared_step(uintptr_t param_1, struct o_10065bd0_v146 **param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = param_3;
    *out_eax = (uintptr_t)param_2;
    *out_ecx = (uint32_t)(*out_edx);
    *out_ebx = (uint32_t)(*out_ecx);
    *out_eax = (uintptr_t)param_2;
    *out_edx = param_3;
    uint32_t uVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)(*param_2);
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)param_1) = *((uint32_t *)puVar2);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        param_1 = (uintptr_t)(((uint32_t *)param_1) + (1));
    }
    for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint8_t *)param_1) = (uint8_t)(*((uint8_t *)puVar2));
        puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (1));
        param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
    }
    *param_2 = (struct o_10065bd0_v146 *)(&(*param_2)->a_0[(int32_t)param_3]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_menu_frames_a_shared_step(a0, a1, a2, a3, a4, a5, a6) CTkMenuData_menu_frames_a_shared_step((uintptr_t)(uintptr_t)(a0), (struct o_10065bd0_v146 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
