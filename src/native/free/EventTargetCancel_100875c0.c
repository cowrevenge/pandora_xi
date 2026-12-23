/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100875c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EventTargetCancel_100875c0.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"

void EventTargetCancel(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_101590a0_100875c0((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1057876cu))), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
