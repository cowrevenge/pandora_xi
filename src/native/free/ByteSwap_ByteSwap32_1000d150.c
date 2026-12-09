/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ByteSwap_ByteSwap32_1000d150.h"

void ByteSwap_ByteSwap32(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((param_1 & 0xff00 | param_1 << 0x10) << 8 | (param_1 & 0xff0000 | param_1 >> 0x10) >> 8); return;
/* COW_LIFTED END */
}
