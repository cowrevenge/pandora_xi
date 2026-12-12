/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxTexture_FreeSlot_wrapper_10298bf0.h"

void SqgxTexture_FreeSlot_wrapper(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 28u)) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10298560u)(in_eax);
      }
      if (((int32_t)(-1) < (int32_t)((*(uint32_t *)((char *)(param_1) + 20u))))) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10281a90u)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 20u))));
      }
      if (((int32_t)(-1) < (int32_t)((*(uint32_t *)((char *)(param_1) + 24u))))) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10281a90u)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 24u))));
      }
      return;
/* COW_LIFTED END */
}
