/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"

void YkMyroom_YkMyroom_IsRent(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) || ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265649)) & 0x10) != 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
