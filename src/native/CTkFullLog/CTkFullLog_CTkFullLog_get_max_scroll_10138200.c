/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_CTkFullLog_get_max_scroll_10138200.h"

void CTkFullLog_CTkFullLog_get_max_scroll(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(uintptr_t)((uint32_t)((((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))) + (4)) - (int32_t)(*(uint32_t *)((char *)(param_1) + 88u))) - (int32_t)(*(uint32_t *)((char *)(param_1) + 32u))) + 1)); return;
/* COW_LIFTED END */
}
