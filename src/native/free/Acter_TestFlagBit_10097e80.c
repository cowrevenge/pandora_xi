/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_TestFlagBit_10097e80.h"
#include "Acter_TestFlagTable_10097e50.h"

void Acter_TestFlagBit(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = (*out_eax);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (Acter_TestFlagTable(param_1 >> 5, 1 << ((uint8_t)param_1 & 0x1f), param_1, out_eax), (*out_eax));
      return;
/* COW_LIFTED END */
}
