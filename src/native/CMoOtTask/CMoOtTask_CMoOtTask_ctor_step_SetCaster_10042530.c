/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10042530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOtTask_CMoOtTask_ctor_step_SetCaster_10042530.h"

void CMoOtTask_CMoOtTask_ctor_step_SetCaster(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (172), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (180), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (184), (uint32_t)(param_3));
      ((uint32_t (*)(uint32_t))(uintptr_t)0x1003b7b0u)(in_esi);
      ((uint32_t (*)(uint32_t))(uintptr_t)0x1003b830u)(in_esi);
      return;
/* COW_LIFTED END */
}
