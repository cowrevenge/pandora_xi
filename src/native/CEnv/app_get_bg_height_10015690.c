/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "app_get_bg_height_10015690.h"

void app_get_bg_height(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((((uint32_t)((short)((uint32_t)(XI_GLOBAL(uint32_t, 0x104568fcu)) >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (26))) & 0xffffu))); return;
/* COW_LIFTED END */
}
