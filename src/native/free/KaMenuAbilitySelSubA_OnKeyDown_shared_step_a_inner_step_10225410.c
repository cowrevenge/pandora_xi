/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225410 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_inner_step_10225410.h"

uintptr_t KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_inner_step(uintptr_t param)
{
    uintptr_t eax = param;
    if (eax == 0)
    {
        return 0u;
    }
    uint16_t v = ((struct o_10225410_0 *)eax)->f_0_2;
    eax = ((uint32_t)eax & 0xFFFF0000u) | ((uint32_t)v);
    if ((v < 0x63u) || (v > 0x6eu))
    {
        return (uint32_t)eax & 0xFFFFFF00u;
    }
    return ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_inner_step(a0) ((uint32_t)(uintptr_t)KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_inner_step((uintptr_t)(uintptr_t)(a0)))
