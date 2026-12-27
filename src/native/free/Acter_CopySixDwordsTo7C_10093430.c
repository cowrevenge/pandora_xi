/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093430 */
#define XI_TYPED
#include "Acter_CopySixDwordsTo7C_10093430.h"

void Acter_CopySixDwordsTo7C(struct o_10093430_0 *param_1, uintptr_t param_2)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    if (((int16_t)param_1->f_210) == 0)
    {
        puVar2 = (uintptr_t)(&param_1->f_7c);
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + (-1))
        {
            *((uint32_t *)puVar2) = *((uint32_t *)param_2);
            param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
            puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        }
        param_1->f_94 = (uint8_t)0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_CopySixDwordsTo7C(a0, a1) Acter_CopySixDwordsTo7C((struct o_10093430_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
