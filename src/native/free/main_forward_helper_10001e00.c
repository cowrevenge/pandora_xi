/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "main_forward_helper_10001e00.h"
#include "main_forward_helper_inner_step_10001e30.h"

void main_forward_helper(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x103d3c88u) = (uint32_t)(0);
;
    pnx_tail_10001e30_10001e00((uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(pnx_esp));
    return;
      return;
/* COW_LIFTED END */
}
