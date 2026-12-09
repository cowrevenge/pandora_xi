/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_window_draw_text_inner_step_a_10230b50.h"

void quest_window_draw_text_inner_step_a(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((uint8_t)(XI_GLOBAL(uint32_t, 0x104807ecu)) & 1) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x104804d0u)) & 0xffffff); return;
/* COW_LIFTED END */
}
