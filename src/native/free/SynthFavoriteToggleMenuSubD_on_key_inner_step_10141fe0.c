/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubD_on_key_inner_step_10141fe0.h"

void SynthFavoriteToggleMenuSubD_on_key_inner_step(uint32_t arg1, uint32_t arg2)
{
if ((uint8_t)arg1 != 0u) goto L_10141ff1;
    XI_GLOBAL(uint32_t, 0x1057825cu) = (uint8_t)((XI_GLOBAL(uint32_t, 0x1057825cu)) | 8u);
;
L_10141ffc: ;
    XI_GLOBAL(uint32_t, 0x105782aau) = (uint8_t)(1u);
;
    xi_st8(XI_PTR(unsigned char *, 0x1057827au + (uint8_t)arg1), (uint8_t)((uint8_t)arg2));
L_10142012: ;
    return;
L_10141ff1: ;
    if ((uint8_t)arg1 != 1u) goto L_10142012;
    XI_GLOBAL(uint32_t, 0x1057825cu) = (uint8_t)((XI_GLOBAL(uint32_t, 0x1057825cu)) | 0x10u);
;
    goto L_10141ffc;
}
