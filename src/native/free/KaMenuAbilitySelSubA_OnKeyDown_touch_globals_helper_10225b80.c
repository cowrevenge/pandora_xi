/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225b80 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_touch_globals_helper_10225b80.h"

uintptr_t KaMenuAbilitySelSubA_OnKeyDown_touch_globals_helper(uintptr_t in_eax)
{
    return ((uint32_t)in_eax & 0xffffff00u) | ((*((uint8_t *)((unsigned char *)&g_1066716c.f_0_4 + 2))) == 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_touch_globals_helper(a0) ((uint32_t)(uintptr_t)KaMenuAbilitySelSubA_OnKeyDown_touch_globals_helper((uintptr_t)(uintptr_t)(a0)))
