/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_on_key_shared_step_10141e40.h"

void SynthFavoriteToggleMenuSubA_on_key_shared_step(uint32_t arg1)
{
if ((int32_t)(arg1 - 0xf000u) > 0)
    {
        XI_GLOBAL(uint32_t, 0x1057825eu) = (uint16_t)((uint16_t)(arg1 - 0xf000u));
;
        XI_GLOBAL(uint32_t, 0x1057825cu) = (uint16_t)((XI_GLOBAL(uint32_t, 0x1057825cu)) | 1u);
;
        XI_GLOBAL(uint32_t, 0x105782aau) = (uint8_t)(1u);
;
    }
    return;
}
