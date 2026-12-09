/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101245c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_fn_101245c0_101245c0.h"

void CTkMouse_fn_101245c0(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(uintptr_t)((uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)((*(uint16_t *)((char *)(param_1) + 166u))) & 0xffffu))); return;
/* COW_LIFTED END */
}
