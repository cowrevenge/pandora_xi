/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f030 */
#define XI_TYPED
#include "CTkLootMenu_get_selected_item_id_1013f030.h"

uint32_t CTkLootMenu_get_selected_item_id(struct o_1013f030_0 *self, uintptr_t in_eax)
{
    uint32_t eax;
    if (self->f_15e >= self->f_15c)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_15e;
        goto L_1013f054;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_15e;
    if (((uint16_t)eax) == 0xffffu)
    {
        goto L_1013f054;
    }
    return ((((uint16_t)eax) << 5u) & 0xffff0000u) | self->a_1c[(uint16_t)eax].f_0;
L_1013f054:;
    return eax & 0xffff0000u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLootMenu_get_selected_item_id(a0, a1) CTkLootMenu_get_selected_item_id((struct o_1013f030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
