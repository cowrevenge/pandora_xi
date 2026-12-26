/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102823d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxAlphaDstTest_102823d0.h"

void sqgxAlphaDstTest(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
*out_ecx = param_1;
*out_edx = (uint32_t)(param_2);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 != (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2288))) || (param_2 != (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2292)))) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2288), (uint32_t)(param_1));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2292), (uint32_t)(param_2));
        XI_GLOBAL(uint32_t, 0x109a2618u) = (uint32_t)(1);
;
      }
      return;
/* COW_LIFTED END */
}
