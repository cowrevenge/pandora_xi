/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102accd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshPoints_Create_wrapper_102accd0.h"
#include "SqshPoints_Create_102acb80.h"

void SqshPoints_Create_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (SqshPoints_Create(0u, 0u, 0u, &pnx_callee_eax), 0u);
      if (iVar1 != 0) {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102acd00u)(iVar1, param_1, param_2);
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
