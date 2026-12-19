/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuResource_dtor_101c7fd0.h"
#include "CTkMenuResource_free_buffers_101c7fe0.h"

void CTkMenuResource_dtor(uint32_t *param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10337d44u);
;
    pnx_tail_101c7fe0_101c7fd0((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_edi), (uint32_t)(uintptr_t)(&pnx_callee_esi));
    return;
      return;
/* COW_LIFTED END */
}
