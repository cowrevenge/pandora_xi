/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeRankingBoard_get_global_helper_a_100a3400.h"

void XiEvent_CodeRankingBoard_get_global_helper_a(uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)((XI_GLOBAL(uint32_t, 0x10480ae4u))) & 0xffffu)); return;
/* COW_LIFTED END */
}
