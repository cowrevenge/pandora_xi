/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_set_attachments_100a9e90.h"

void XiControlActor_XiControlActor_set_attachments(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_eax, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(uint32_t))(uintptr_t)0x1003b7b0u)(in_eax);
      ((uint32_t (*)(uint32_t))(uintptr_t)0x1003b830u)(param_3);
      xi_st32(XI_PTR(unsigned char *, param_1) + (116), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (124), (uint32_t)(0));
      ((uint32_t (*)(uint32_t))(uintptr_t)0x100749b0u)(15u);
      return;
/* COW_LIFTED END */
}
