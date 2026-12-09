/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBlackMain_fn_100e0a20_100e0a20.h"

void YkWndBlackMain_fn_100e0a20(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) || ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108185)) == '\0')) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108185), (uint8_t)(0));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
