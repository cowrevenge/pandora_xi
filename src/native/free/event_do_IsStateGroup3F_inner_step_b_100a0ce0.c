/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "event_do_IsStateGroup3F_inner_step_b_100a0ce0.h"

uint32_t event_do_IsStateGroup3F_inner_step_b(uint32_t param)
{
if (param >= 0x700u && param < 0x900u)
    {
        return (param & 0xFFFFFF00u) | 1u;
    }

    return param & 0xFFFFFF00u;
    return 0u;
}
