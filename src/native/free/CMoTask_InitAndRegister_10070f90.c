/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTask_InitAndRegister_10070f90.h"

void CMoTask_InitAndRegister(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(param_4));
      xi_st8(XI_PTR(unsigned char *, param_1) + (64), (uint8_t)(param_5));
      ((uint32_t (*)(uint32_t))(uintptr_t)0x100749b0u)(0u);
      return;
/* COW_LIFTED END */
}
