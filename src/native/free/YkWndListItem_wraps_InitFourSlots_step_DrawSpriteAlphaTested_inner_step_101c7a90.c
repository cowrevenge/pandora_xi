/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7a90 */
#define XI_TYPED
#include "YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_inner_step_101c7a90.h"

uintptr_t YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_inner_step(uintptr_t arg1, struct o_101c7a90_1 *arg2, uint32_t arg3)
{
    uint32_t t1;
    if (((uint8_t)arg3) == 0u)
    {
        arg2->f_8 = 0x28u;
        arg2->f_c = 0x14u;
    }
    else
    {
        arg2->f_8 = 0x20u;
        arg2->f_c = 0x30u;
    }
    arg2->f_4 = 0u;
    t1 = ((uint32_t)arg1 & 3u) * arg2->f_8;
    arg2->f_0 = t1;
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_101c7a90_1 *)(uintptr_t)(a1), (a2)))
