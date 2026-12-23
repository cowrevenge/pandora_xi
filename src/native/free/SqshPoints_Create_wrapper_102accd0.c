/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102accd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshPoints_Create_wrapper_102accd0.h"
#include "SqshPoints_Create_102acb80.h"
#include "SqshPoints_Create_wrapper_step_Create_102acd00.h"

void SqshPoints_Create_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (SqshPoints_Create((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar1 != 0) {
        (SqshPoints_Create_wrapper_step_Create(0u, 0u, iVar1, param_1, param_2, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
