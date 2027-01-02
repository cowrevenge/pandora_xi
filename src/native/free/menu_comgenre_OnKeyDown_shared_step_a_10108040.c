/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108040 */
#define XI_TYPED
#include "menu_comgenre_OnKeyDown_shared_step_a_10108040.h"

uintptr_t menu_comgenre_OnKeyDown_shared_step_a(uintptr_t arg1, uintptr_t arg2)
{
    uintptr_t eax;
    if (((uint32_t)((struct o_10108040_0 *)arg1)->f_0 & 0x20000u) != 0u)
    {
        goto L_10108061;
    }
    eax = ((struct o_10108040_0 *)arg1)->f_0;
    ((struct o_10108040_0 *)arg1)->f_0 = (uint32_t)((uint32_t)eax | 0x20000u);
    ((struct o_10108040_0 *)arg1)->f_5c = arg2;
    return 1u;
L_10108061:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_comgenre_OnKeyDown_shared_step_a(a0, a1) ((uint32_t)(uintptr_t)menu_comgenre_OnKeyDown_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
