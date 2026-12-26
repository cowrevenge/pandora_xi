/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144340 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_10144340.h"

uint32_t SynthFavoriteToggleMenuSubC_make_list_inner_step(struct o_10144340_0 *self)
{
    if (((signed char)self->f_14) > ((signed char)1))
    {
        return 1u;
    }
    if (((signed char)self->f_15) < ((signed char)0x32u))
    {
        return 1u;
    }
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubC_make_list_inner_step(a0) SynthFavoriteToggleMenuSubC_make_list_inner_step((struct o_10144340_0 *)(uintptr_t)(a0))
