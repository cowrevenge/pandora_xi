/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_fn_100e7660_100e7660.h"

void YkWndFriendMain_fn_100e7660(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)(xi_ld64(XI_PTR(unsigned char *, param_1) + (0))); return;
/* COW_LIFTED END */
}
