/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_font_by_index_101c8c30.h"

void get_font_by_index(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 < 0) || (0x11 < param_1)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10662e50u + 4u * (uint32_t)(param_1)))); return;
/* COW_LIFTED END */
}
