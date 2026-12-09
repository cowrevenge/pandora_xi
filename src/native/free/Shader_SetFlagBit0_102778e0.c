/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102778e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shader_SetFlagBit0_102778e0.h"

void Shader_SetFlagBit0(uint32_t *param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 104u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 104u)) & 0xfffffffe | param_2 & 0xff);
;
      return;
/* COW_LIFTED END */
}
