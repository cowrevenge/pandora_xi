/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ceb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "actor_index_is_npc_like_1009ceb0.h"

void actor_index_is_npc_like(uint32_t param_1, uint32_t eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_1);   /* what the guest left in the rest of eax when it wrote only the low part */

    if (param_1 < 0x400) {
        *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      if ((param_1 < 0x700) || (0x8ff < param_1)) {
        *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
