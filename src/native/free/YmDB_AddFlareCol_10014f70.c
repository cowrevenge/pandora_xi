/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_AddFlareCol_10014f70.h"
#include "YmDB_AddFlareCol_inner_step_10014f90.h"

void YmDB_AddFlareCol(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YmDB_AddFlareCol_inner_step(XI_CAST(unsigned char *, in_ecx), in_edx, param_1, in_eax), 0u);
      return;
/* COW_LIFTED END */
}
