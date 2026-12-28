/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f5a0 */
#define XI_TYPED
#include "CTkLootMenuSubA_OnKeyDown_1013f5a0.h"

uint32_t CTkLootMenuSubA_OnKeyDown(struct o_1013f5a0_0 *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t eax = 0u;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1013f5b4;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        goto L_1013f5ca;
    }
    self->f_18 = (uint8_t)3u;
    return (uint32_t)(((uint32_t)((int16_t)arg1)) - 6u);
L_1013f5b4:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_1013f5c6;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        goto L_1013f5ca;
    }
    self->f_18 = (uint8_t)2u;
    return (uint32_t)(((uint32_t)((int16_t)arg2)) - 2u);
L_1013f5c6:;
    self->f_18 = (uint8_t)1u;
    eax = ((uint32_t)((int16_t)arg2)) - 1u;
L_1013f5ca:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLootMenuSubA_OnKeyDown(a0, a1, a2) CTkLootMenuSubA_OnKeyDown((struct o_1013f5a0_0 *)(uintptr_t)(a0), (a1), (a2))
