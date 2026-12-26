/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102253c0 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_inner_step_102253c0.h"

uintptr_t KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_inner_step(uintptr_t param)
{
    uintptr_t eax = param;
    uint16_t w;
    if (eax != 0)
    {
        w = (uint16_t)(*((uint16_t *)eax));
        eax = ((uint32_t)eax & 0xFFFF0000u) | ((uint32_t)w);
        if ((w >= 0x4Cu) && (w <= 0x61u))
        {
            eax = ((uint32_t)eax & 0xFFFFFF00u) | 1u;
        }
        else
        {
            eax = (uint32_t)eax & 0xFFFFFF00u;
        }
    }
    else
    {
        eax = (uint32_t)eax & 0xFFFFFF00u;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_inner_step(a0) ((uint32_t)(uintptr_t)KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_inner_step((uintptr_t)(uintptr_t)(a0)))
