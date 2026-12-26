/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendAutoReplyCheck_100e7710.h"

void gcFriendAutoReplyCheck(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) & 0xe000) == 0x8000) {
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
