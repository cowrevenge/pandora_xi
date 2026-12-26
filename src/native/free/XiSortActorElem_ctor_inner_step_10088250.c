/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10088250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSortActorElem_ctor_inner_step_10088250.h"

void XiSortActorElem_ctor_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t *out_edx)
{
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 316u) = (uint32_t)(uintptr_t)((param_2 << 0x12 ^ (*(uint32_t *)((char *)(param_1) + 316u))) & 0x40000 ^ (*(uint32_t *)((char *)(param_1) + 316u)));
;
      return;
/* COW_LIFTED END */
}
