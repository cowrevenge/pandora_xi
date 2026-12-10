/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101549f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_GetWordAt_101549f0.h"

void TargetMenu_GetWordAt(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)((((uint32_t)((short)((uint32_t)(int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) + param_2 * 2))) & 0xffffu))) & 0xffffu)); return;
/* COW_LIFTED END */
}
