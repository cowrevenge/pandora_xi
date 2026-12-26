/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101939a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bitset_test_offset_30_101939a0.h"

void bitset_test_offset_30(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    _Bool bVar1;
      
      bVar1 = 0x1d < param_1;
      if (bVar1) {
        param_1 = param_1 + -0x1e;
      }
      *out_eax = (uint32_t)((xi_ld32(XI_PTR(unsigned char *, param_2 + (uint32_t)bVar1 * 4)) & 1 << ((uint8_t)param_1 & 0x1f)) != 0); return;
/* COW_LIFTED END */
}
