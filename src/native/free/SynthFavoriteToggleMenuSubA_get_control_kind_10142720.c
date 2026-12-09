/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_get_control_kind_10142720.h"

void SynthFavoriteToggleMenuSubA_get_control_kind(uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(3) & 0xffffu)); return;
/* COW_LIFTED END */
}
