/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101124b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNodeSlotIter_Slot_101124b0.h"

void FDtNodeSlotIter_Slot(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if ((((int8_t)(*(uint8_t *)((char *)(param_1) + 5u)) == '\0') ||
          (puVar1 = (*(uint32_t *)((char *)(param_1) + 16u)), xi_ld32(XI_PTR(unsigned char *, puVar1) + (4)) == 0)) || (xi_ld32(XI_PTR(unsigned char *, puVar1) + (8)) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0))); return;
/* COW_LIFTED END */
}
