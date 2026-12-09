/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_inner_step_101cc830.h"

void YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_inner_step(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (924), (uint32_t)(0));
      iVar1 = 100;
      do {
        param_1 = param_1 + 2u * (uint32_t)(4);
        xi_st16(XI_PTR(unsigned char *, param_1) + (0), (uint16_t)(0xffff));
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
/* COW_LIFTED END */
}
