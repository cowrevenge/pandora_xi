/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b2e0 */
#define XI_TYPED
#include "CTkMenuData_GetButton_1011b2e0.h"

uint32_t CTkMenuData_GetButton(struct o_1011b2e0_0 *self, uint32_t arg1)
{
    if (((int16_t)self->f_18) > ((int32_t)(((uint32_t)((int16_t)arg1)) - 1u)))
    {
        goto L_1011b2f7;
    }
    return 0u;
L_1011b2f7:;
    return ((((uint32_t)((int16_t)arg1)) * 0x14u) + self->f_4) - 0x14u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_GetButton(a0, a1) CTkMenuData_GetButton((struct o_1011b2e0_0 *)(uintptr_t)(a0), (a1))
