/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178780 */
#define XI_TYPED
#include "XiDoorActor_apply_door_state_read_members_helper_10178780.h"

uintptr_t XiDoorActor_apply_door_state_read_members_helper(struct o_10178780_0 *self, uintptr_t eax, uintptr_t ecx)
{
    uintptr_t val = self->a_14[3].f_0_4;
    return ((uint32_t)val & 0xFFFFFF00u) | ((val != 0) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_apply_door_state_read_members_helper(a0, a1, a2) ((uint32_t)(uintptr_t)XiDoorActor_apply_door_state_read_members_helper((struct o_10178780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
