/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101304a0 */
#define XI_TYPED
#include "TargetMenu_GetActiveEntry16_101304a0.h"

void TargetMenu_GetActiveEntry16(struct o_101304a0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = param_2;
    *out_eax = 0u;
    uintptr_t iVar1;
    iVar1 = 0;
    if (((uint32_t)param_2 < 0x10) && ((((int8_t)param_1->a_0[(int32_t)(((uint32_t)param_2 * 3) + 3)].f_0) == '\0') || (iVar1 = (uintptr_t)(&param_1->a_4[(int32_t)((uint32_t)param_2)]), (param_1->a_4[(int32_t)((uint32_t)param_2)].f_0 & 1) != 0)))
    {
        iVar1 = 0;
    }
    *out_eax = (uintptr_t)((struct o_101304a0_v8 *)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetActiveEntry16(a0, a1, a2, a3) TargetMenu_GetActiveEntry16((struct o_101304a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
