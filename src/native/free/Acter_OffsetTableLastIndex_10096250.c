/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_OffsetTableLastIndex_10096250.h"

void Acter_OffsetTableLastIndex(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) - 4U >> 2); return;
/* COW_LIFTED END */
}
