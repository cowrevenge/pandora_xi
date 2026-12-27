/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225430 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_10225430.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_inner_step_10225410.h"

void KaMenuAbilitySelSubA_OnKeyDown_shared_step_a(struct o_10123670_v5 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = (uintptr_t)param_1;
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_inner_step((uintptr_t)((struct o_10123670_v5 *)(*out_ecx)));
    if (((char)uVar1) == '\0')
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (uVar1 & 0xffu));
        return;
    }
    uVar2 = 1 << ((((struct o_10123670_v5 *)(*out_ecx))->f_0 + 0x9dU) & 0x1f);
    *out_eax = (uint32_t)(((((uint32_t)(uVar2 >> 8)) & 0xffffffu) << 8) | (((uint32_t)(((g_1066716c.f_0_4 & 0xffff) & uVar2) == 0)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_shared_step_a(a0, a1, a2, a3) KaMenuAbilitySelSubA_OnKeyDown_shared_step_a((struct o_10123670_v5 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
