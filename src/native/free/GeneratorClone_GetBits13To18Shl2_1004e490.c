/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GeneratorClone_GetBits13To18Shl2_1004e490.h"

void GeneratorClone_GetBits13To18Shl2(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 0u)) >> 0xb & 0xfc)); return;
/* COW_LIFTED END */
}
