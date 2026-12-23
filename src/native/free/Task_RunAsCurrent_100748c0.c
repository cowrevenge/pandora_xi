/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100748c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Task_RunAsCurrent_100748c0.h"

void Task_RunAsCurrent(uint32_t param_1, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3404));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3404), (uint32_t)(param_1));
      pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 0u);
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3404), (uint32_t)(uVar1));
      return;
/* COW_LIFTED END */
}
