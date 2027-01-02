/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148190 */
#define XI_TYPED
#include "CTkPersonaJob_OnKeyDown_inner_step_10148190.h"

void CTkPersonaJob_OnKeyDown_inner_step(struct o_10148190_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uint32_t iVar2;
    iVar2 = 1;
    iVar1 = 1;
    do
    {
        if (((uint32_t)param_1->a_0[0].f_80_4 & (1 << (((uint8_t)iVar1) & 0x1f))) != 0)
        {
            if (iVar2 == param_2)
            {
                *out_eax = iVar1;
                return;
            }
            iVar2 = iVar2 + 1;
        }
        iVar1 = iVar1 + 1;
    }
    while (iVar1 < 0x18);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaJob_OnKeyDown_inner_step(a0, a1, a2) CTkPersonaJob_OnKeyDown_inner_step((struct o_10148190_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
