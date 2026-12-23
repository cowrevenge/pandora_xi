/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102abfe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshTriStrip_Create_wrapper_102abfe0.h"
#include "SqshTriStrip_Create_102aa2f0.h"

void SqshTriStrip_Create_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (SqshTriStrip_Create((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar1 != 0) {
        pnx_gcall_at(pnx_esp, 0x102ac050u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 7u, (uint32_t)(uintptr_t)(iVar1), (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)(param_3), (uint32_t)(uintptr_t)(param_4), (uint32_t)(uintptr_t)(param_5), (uint32_t)(uintptr_t)(param_6));
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
