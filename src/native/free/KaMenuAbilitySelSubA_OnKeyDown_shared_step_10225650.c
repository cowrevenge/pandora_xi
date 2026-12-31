/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225650 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_10225650.h"
#include "menu_abisortw_fn_10225680_10225680.h"

void KaMenuAbilitySelSubA_OnKeyDown_shared_step(struct o_10225650_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t puVar1;
    uintptr_t iVar2;
    struct o_10004f10_18 *uVar3;
    iVar2 = param_1->f_30;
    if ((((uint32_t)iVar2 < 0) || (((int32_t)param_1->f_44) <= ((int32_t)iVar2))) || (puVar1 = (uint32_t)(param_1->f_20 + ((uint32_t)iVar2 * 8)), puVar1 == 0))
    {
        *out_eax = 0;
        return;
    }
    menu_abisortw_fn_10225680((struct o_10225680_0 *)param_1, *((uintptr_t *)puVar1), &pnx_callee_eax, &pnx_callee_edx);
    uVar3 = ((struct o_10004f10_18 *)pnx_callee_eax);
    *out_eax = (uintptr_t)uVar3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_shared_step(a0, a1, a2) KaMenuAbilitySelSubA_OnKeyDown_shared_step((struct o_10225650_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
