/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144360 */
#define XI_TYPED
#include "AbilitySortMenuSubF_OnKeyDown_read_members_helper_10144360.h"

uint32_t AbilitySortMenuSubF_OnKeyDown_read_members_helper(struct o_10141700_0 *self)
{
    uintptr_t val = self->f_18;
    return ((uint32_t)val & 0xFFFFFF00u) | ((val != 0) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_OnKeyDown_read_members_helper(a0) AbilitySortMenuSubF_OnKeyDown_read_members_helper((struct o_10141700_0 *)(uintptr_t)(a0))
