/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101078c0 */
#define XI_TYPED
#include "menu_scmlev_OnKeyDown_shared_step_101078c0.h"

uintptr_t menu_scmlev_OnKeyDown_shared_step(uintptr_t arg1, uint32_t arg2, uint32_t arg3)
{
    uintptr_t eax;
    uintptr_t t1;
    if (((uint32_t)((struct o_101077e0_0 *)arg1)->f_0 & 0x80u) != 0u)
    {
        goto L_1010790d;
    }
    eax = ((struct o_101077e0_0 *)arg1)->f_0;
    t1 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x80u));
    ((struct o_101077e0_0 *)arg1)->f_0 = t1;
    ((struct o_101077e0_0 *)arg1)->f_1c = (uint16_t)((uint8_t)arg2);
    if (((uint8_t)arg3) <= ((uint8_t)arg2))
    {
        goto L_101078fb;
    }
    ((struct o_101077e0_0 *)arg1)->f_1e = (uint16_t)((uint8_t)arg3);
    return 1u;
L_101078fb:;
    ((struct o_101077e0_0 *)arg1)->f_1e = (uint16_t)((uint8_t)arg2);
    return 1u;
L_1010790d:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_scmlev_OnKeyDown_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)menu_scmlev_OnKeyDown_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (a2)))
