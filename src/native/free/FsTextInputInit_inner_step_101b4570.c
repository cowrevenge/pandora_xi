/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputInit_inner_step_101b4570.h"

void FsTextInputInit_inner_step(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x103379bcu);
;
      uVar1 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 4u) = (uint8_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
