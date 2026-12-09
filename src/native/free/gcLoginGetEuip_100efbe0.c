/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100efbe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginGetEuip_100efbe0.h"

void gcLoginGetEuip(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x104df770u)) + 0x1385c + param_1 * 0x8c); return;
/* COW_LIFTED END */
}
