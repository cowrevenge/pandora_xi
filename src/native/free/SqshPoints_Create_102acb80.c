/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102acb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshPoints_Create_102acb80.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqshPoints_Init_102acba0.h"

void SqshPoints_Create(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (SqMem_AllocZeroed(1u, 68u, 272362512u, 29u, in_eax, in_ecx, 0u, in_edx, 0u, &pnx_callee_eax), 0u);
      (SqshPoints_Init(uVar1, in_eax, in_ecx, in_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
