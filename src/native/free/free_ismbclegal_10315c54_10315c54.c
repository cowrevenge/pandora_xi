/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315c54.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ismbclegal_10315c54_10315c54.h"

void free_ismbclegal_10315c54(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((xi_ld8(XI_PTR(unsigned char *, 0x109f9560u + (param_1 >> 8 & 0xff) + 1)) & 4) == 0) ||
         ((xi_ld8(XI_PTR(unsigned char *, 0x109f9560u + (param_1 & 0xff) + 1)) & 8) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
