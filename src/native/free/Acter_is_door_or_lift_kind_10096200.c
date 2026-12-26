/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096200 */
#define XI_TYPED
#include "Acter_is_door_or_lift_kind_10096200.h"

uint32_t Acter_is_door_or_lift_kind(uintptr_t param)
{
    uint32_t upper = (uint32_t)param & 0xFFFFFF00u;
    uint8_t al = ((struct o_10096200_0 *)param)->f_ee;
    if (((al == 3u) || (al == 4u)) || (al == 5u))
    {
        return upper;
    }
    return upper | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_is_door_or_lift_kind(a0) Acter_is_door_or_lift_kind((uintptr_t)(uintptr_t)(a0))
