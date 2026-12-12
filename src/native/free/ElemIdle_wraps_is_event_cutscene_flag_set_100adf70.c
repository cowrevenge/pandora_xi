/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100adf70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemIdle_wraps_is_event_cutscene_flag_set_100adf70.h"

uint32_t ElemIdle_wraps_is_event_cutscene_flag_set(uint32_t param_1)
{
const uint32_t r = ((uint32_t (*)(uint32_t))(uintptr_t)0x10087070u)(0u);

    if ((uint8_t)r != 0u)
    {
        return r & 0xFFFFFF00u;
    }

    return (param_1 >> 17) & 1u;
    return 0u;
}
