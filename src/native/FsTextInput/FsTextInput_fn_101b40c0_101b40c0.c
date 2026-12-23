/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b40c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_fn_101b40c0_101b40c0.h"
#include "menu_fep_close_101b7eb0.h"

void FsTextInput_fn_101b40c0(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 61736u) = (uint32_t)(0);
;
    pnx_tail_101b7eb0_101b40c0((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, (*out_ecx))), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
