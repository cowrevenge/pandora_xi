/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LookAt_8KzObjectFPfP6KzElemi_shared_step_10035390.h"

void LookAt_8KzObjectFPfP6KzElemi_shared_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (((xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) == (uint32_t)0x0) || (iVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4))) + (0)), iVar1 == 0)) ||
         (iVar1 = iVar1 + 0x34, iVar1 == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld8(XI_PTR(unsigned char *, iVar1 + param_2 * 0x1e))); return;
/* COW_LIFTED END */
}
