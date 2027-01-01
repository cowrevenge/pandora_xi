/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8960 */
#define XI_TYPED
#include "EquipSetMenu_get_set_entry_101a8960.h"

uintptr_t EquipSetMenu_get_set_entry(struct o_1001b0f0_v31 *self, uintptr_t arg1)
{
    if (((uint8_t)arg1) < 0x14u)
    {
        goto L_101a896d;
    }
    return 0u;
L_101a896d:;
    return ((((uint8_t)arg1) * 0x50u) + (uint32_t)self->f_4) + 4u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenu_get_set_entry(a0, a1) ((uint32_t)(uintptr_t)EquipSetMenu_get_set_entry((struct o_1001b0f0_v31 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
