/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryBlock_V100_10108590.h"

void FFWCaBuildQueryBlock_V100(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 < param_2) {
        param_1 = param_2;
      }
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10108460u)(param_1, (XI_GLOBAL(uint32_t, 0x104e0b00u)) + (param_3 & 0xffff) * 0x14);
      return;
/* COW_LIFTED END */
}
