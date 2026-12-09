/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100083a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ime_test_member_indirect_100083a0.h"

void ime_test_member_indirect(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(uintptr_t)((uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(((int32_t)((*(uint32_t *)((char *)(param_1) + 3496u))) < (int32_t)(0xb))) & 0xffu))); return;
/* COW_LIFTED END */
}
