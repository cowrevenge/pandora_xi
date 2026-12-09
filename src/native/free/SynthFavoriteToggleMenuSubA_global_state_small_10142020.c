/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_global_state_small_10142020.h"

uint32_t SynthFavoriteToggleMenuSubA_global_state_small(uint32_t param, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
const uint32_t result = (in_eax & 0xFFFFFF00u) | (param & 0xFFu);

    *out_eax = result;
    *out_edx = in_edx;   /* original leaves edx unchanged */

    if ((uint8_t)param <= 2u)
    {
        const uint32_t p1 = 0x1057825cu;
        xi_st8(XI_PTR(unsigned char *, p1) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, p1) + (0)) | 2u)));

        XI_GLOBAL(uint32_t, 0x10578260u) = (uint8_t)((uint8_t)param);
;
        XI_GLOBAL(uint32_t, 0x105782AAu) = (uint8_t)(1u);
;
    }

    return result;
    return 0u;
}
