/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f595e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jzero_far_102f595e.h"

void D3DX_jzero_far(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0));
        param_1 = param_1 + 4u * (uint32_t)(1);
      }
      for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(0));
        param_1 = (uint32_t)((int)param_1 + 1);
      }
      return;
/* COW_LIFTED END */
}
