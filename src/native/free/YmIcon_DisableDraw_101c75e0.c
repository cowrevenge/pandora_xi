/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c75e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmIcon_DisableDraw_101c75e0.h"

void YmIcon_DisableDraw(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((((param_1 >> 0x10 & 0xf8) << 5 | param_1 >> 8 & 0xfc) << 3 |
             (int)(param_1 + 0x400) >> 3 & 0x1fU) << 0x10 |
             ((param_2 >> 0x10 & 0xf8) << 5 | param_2 >> 8 & 0xfc) << 3 |
             (int)(param_2 + 0x400) >> 3 & 0x1fU); return;
/* COW_LIFTED END */
}
