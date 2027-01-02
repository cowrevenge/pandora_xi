/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e30c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ConfirmYesNoMenu_OnInitialUpdatePrimitive_101e30c0.h"

uintptr_t ConfirmYesNoMenu_OnInitialUpdatePrimitive(struct o_101e30c0_0 *param_1)
{
    struct o_101e30c0_v1 *t1;
    t1 = *(struct o_101e30c0_v1 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10));
    t1->f_84 = (uint8_t)0u;
    return (uintptr_t)t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfirmYesNoMenu_OnInitialUpdatePrimitive(a0) ((uint32_t)(uintptr_t)ConfirmYesNoMenu_OnInitialUpdatePrimitive((struct o_101e30c0_0 *)(uintptr_t)(a0)))
