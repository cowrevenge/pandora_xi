/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323bce.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_isatty_10323bce_10323bce.h"

void free_isatty_10323bce(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 < (XI_GLOBAL(uint32_t, 0x109f83e0u))) {
        *out_eax = (uint32_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + 4u * (uint32_t)((int)param_1 >> 5))) + 4 + (param_1 & 0x1f) * 0x24)) & 0x40); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
