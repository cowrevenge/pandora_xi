/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_do_STATUS_ActiveCharIndexGet_inner_step_100f1560.h"

void pol_do_STATUS_ActiveCharIndexGet_inner_step(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 16u)) >> 0x10 & 0x3f)); return;
/* COW_LIFTED END */
}
