/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160f30 */
#define XI_TYPED
#include "CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_inner_step_10160f30.h"

void CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t pcVar2;
        if (((-1) < (int32_t)param_2) && ((uint32_t)param_2 < 0x60))
    {
        iVar1 = 0;
        pcVar2 = (uint32_t)((uint32_t)param_1 + 0x1a0);
        do
        {
            if ((((uint8_t *)pcVar2)[-1] == param_2) && ((*((uint8_t *)pcVar2)) != '\0'))
            {
                *out_eax = (uint32_t)(((uint32_t)param_1 + 0x19c) + (iVar1 * 0xc));
                return;
            }
            iVar1 = iVar1 + 1;
            pcVar2 = (uintptr_t)(((uint8_t *)pcVar2) + (12));
        }
        while (iVar1 < 0x60);
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_inner_step(a0, a1, a2) CTkPersonaMainSubB_OnCalc_step_SetItem_step_TestFlagBit_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
