/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fecd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b_100fecd0.h"

void item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_2 == (uint32_t)0x0) || (xi_ld8(XI_PTR(unsigned char *, param_2) + (0)) != '\x01')) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (4))); return;
/* COW_LIFTED END */
}
