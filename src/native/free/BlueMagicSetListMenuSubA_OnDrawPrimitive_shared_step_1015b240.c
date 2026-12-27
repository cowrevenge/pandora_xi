/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b240 */
#define XI_TYPED
#include "BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step_1015b240.h"

uint32_t BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step(struct o_1015b240_0 *self, uint32_t arg1, uintptr_t arg2)
{
    if (((int32_t)arg2) < ((int8_t)self->a_4[(int32_t)arg1]))
    {
        goto L_1015b258;
    }
    return 0u;
L_1015b258:;
    return *(uint32_t *)&self->a_10[(int32_t)((arg1 * 0x50u) + ((uint32_t)arg2 * 4u))];
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step(a0, a1, a2) BlueMagicSetListMenuSubA_OnDrawPrimitive_shared_step((struct o_1015b240_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
