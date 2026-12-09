/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_bit_math_small_a_100e7830.h"

void YkWndFriendMain_bit_math_small_a(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 8u)) >> 0x11 & 0xffffff07 | (*(uint32_t *)((char *)(param_1) + 12u)) << 0xf)); return;
/* COW_LIFTED END */
}
