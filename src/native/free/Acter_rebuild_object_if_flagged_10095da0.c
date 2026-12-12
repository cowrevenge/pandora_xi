/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_rebuild_object_if_flagged_10095da0.h"

void Acter_rebuild_object_if_flagged(uint32_t *param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((*(uint8_t *)((char *)(param_1) + 300u)) & 1) != 0) {
        ((uint32_t (*)(void))(uintptr_t)0x10092900u)();
        ((uint32_t (*)(void))(uintptr_t)0x1008f740u)();
        *(uint32_t *)((char *)(param_1) + 300u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 300u)) & 0xfffffffe);
;
      }
      return;
/* COW_LIFTED END */
}
