/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ad20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_do_ReleaseSlotA8_1009ad20.h"

void recv_do_ReleaseSlotA8(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((param_4 != 0) && (((*(uint32_t *)((char *)(param_1) + 308u)) & 1) == param_4)) &&
         ((param_2 != ((*(uint32_t *)((char *)(param_1) + 304u)) >> 0x1a & 0xf) ||
          (param_3 != (*(uint32_t *)((char *)(param_1) + 304u)) >> 0x1e)))) {
        ((uint32_t (*)(void))(uintptr_t)0x10092800u)();
      }
      *(uint32_t *)((char *)(param_1) + 304u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 304u)) & 0x3ffffff ^ (param_2 & 0xf) << 0x1a ^ param_3 << 0x1e);
;
      *(uint32_t *)((char *)(param_1) + 308u) = (uint32_t)(uintptr_t)(((*(uint32_t *)((char *)(param_1) + 308u)) ^ param_4) & 1 ^ (*(uint32_t *)((char *)(param_1) + 308u)));
;
      return;
/* COW_LIFTED END */
}
