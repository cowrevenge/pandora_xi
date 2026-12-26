/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101939d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bitset_assign_offset_30_101939d0.h"

void bitset_assign_offset_30(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_1;
*out_edx = (uint32_t)(param_2);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar2;
    _Bool bVar1;
      
      bVar1 = 0x1d < param_1;
      if (bVar1) {
        param_1 = param_1 + -0x1e;
      }
      uVar2 = (uint32_t)bVar1;
      xi_st32(XI_PTR(unsigned char *, param_2 + uVar2 * 4), (uint32_t)(~(1 << ((uint8_t)param_1 & 0x1f)) & xi_ld32(XI_PTR(unsigned char *, param_2 + uVar2 * 4)) |
           param_3 << ((uint8_t)param_1 & 0x1f)));
      return;
/* COW_LIFTED END */
}
