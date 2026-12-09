/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100845b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_GetTargetName_100845b0.h"

void XiActor_GetTargetName(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (112)) == 0) {
        *out_eax = (uint32_t)((uint32_t)(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) != '\0')); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (112))) + (296)) >> 3 & 1); return;
/* COW_LIFTED END */
}
