/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"

void RecvAucCommon_inner_step_a_shared_step_a(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 != (uint32_t)0x0) && (param_2 != 0)) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (4))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)((int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2) + (6))));
      }
      return;
/* COW_LIFTED END */
}
