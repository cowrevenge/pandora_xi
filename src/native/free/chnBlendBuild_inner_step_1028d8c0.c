/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028d8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chnBlendBuild_inner_step_1028d8c0.h"

void chnBlendBuild_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 != 0) {
        if (param_2 != 0) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(param_2));
        }
        if (param_3 != 0) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(param_3));
        }
        if (param_4 != -1) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(param_4));
        }
        if (param_5 != 0) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(param_5));
        }
        if (param_6 != 0) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(param_6));
        }
      }
      return;
/* COW_LIFTED END */
}
