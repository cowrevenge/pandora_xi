/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_CTkDelivery_IsOpenDelivery_1012f1a0.h"

void CTkDelivery_CTkDelivery_IsOpenDelivery(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(uintptr_t)((uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((*(uint16_t *)((char *)(param_1) + 436u)) != 0) & 0xffu))); return;
/* COW_LIFTED END */
}
