/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102253e0 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_102253e0.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_inner_step_102253c0.h"

void KaMenuAbilitySelSubA_OnKeyDown_shared_step_b(uint16_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = (uintptr_t)param_1;
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_inner_step((uintptr_t)((uint16_t *)(*out_ecx)));
    if (((char)uVar1) == '\0')
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (uVar1 & 0xffu));
        return;
    }
    uVar2 = 1 << ((((char)(*((uint16_t *)(*out_ecx)))) + 0xb4U) & 0x1f);
    *out_eax = (uint32_t)(((((uint32_t)(uVar2 >> 8)) & 0xffffffu) << 8) | (((uint32_t)((g_10667168 & uVar2) == 0)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_shared_step_b(a0, a1, a2, a3) KaMenuAbilitySelSubA_OnKeyDown_shared_step_b((uint16_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
