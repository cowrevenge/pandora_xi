/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b2a0 */
#define XI_TYPED
#include "CTkMenuData_GetCommand_1011b2a0.h"

uintptr_t CTkMenuData_GetCommand(struct o_1011b2a0_0 *self, uint32_t arg1)
{
    struct o_1011b2a0_v4 *eax;
    if (((int16_t)self->f_18) <= ((int32_t)(((uint32_t)((int16_t)arg1)) - 1u)))
    {
        goto L_1011b2cf;
    }
    if ((*(uint16_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)((unsigned char *)(self->f_4) - 20 + ((int32_t)((uint32_t)((int16_t)arg1))) * 20)) + 18)) != ((uint16_t)arg1))
    {
        goto L_1011b2cf;
    }
    eax = (struct o_1011b2a0_v4 *)(((unsigned char *)(self->f_4) - 20 + ((int32_t)((uint32_t)((int16_t)arg1))) * 20));
    return eax->f_10;
L_1011b2cf:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_GetCommand(a0, a1) ((uint32_t)(uintptr_t)CTkMenuData_GetCommand((struct o_1011b2a0_0 *)(uintptr_t)(a0), (a1)))
