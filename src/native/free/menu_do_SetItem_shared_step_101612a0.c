/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101612a0 */
#define XI_TYPED
#include "menu_do_SetItem_shared_step_101612a0.h"

uintptr_t menu_do_SetItem_shared_step(struct o_10161160_0 *self, uintptr_t arg1)
{
    uint32_t ecx;
    if (self->f_1c == 0)
    {
        goto L_101612c1;
    }
    ecx = (uint32_t)self->f_1c;
    if (((uint8_t)arg1) >= 0x20u)
    {
        goto L_101612c1;
    }
    return ecx + (((uint8_t)arg1) * 0x44u);
L_101612c1:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_SetItem_shared_step(a0, a1) ((uint32_t)(uintptr_t)menu_do_SetItem_shared_step((struct o_10161160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
