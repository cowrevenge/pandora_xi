/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_is_door_or_lift_kind_10096200.h"

uint32_t Acter_is_door_or_lift_kind(uint32_t param)
{
const uint32_t upper = param & 0xFFFFFF00u;
    const uint8_t al = xi_ld8(XI_PTR(unsigned char *, param) + (238));

    if (al == 3u || al == 4u || al == 5u)
    {
        return upper;
    }

    return upper | 1u;
    return 0u;
}
