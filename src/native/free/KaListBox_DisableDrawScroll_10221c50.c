/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_SetDrawIdx_10221e50.h"

void KaListBox_DisableDrawScroll(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint8_t *)((char *)(param_1) + 94u) = (uint8_t)(0);
;
    pnx_tail_10221e50_10221c50((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
