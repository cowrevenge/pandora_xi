/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102217b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_forward_helper_102217b0.h"
#include "YmTask_dtor_forward_helper_inner_step_a_10220cd0.h"
#include "YmTask_dtor_forward_helper_inner_step_b_1021ed60.h"
#include "menu_sortyn_fn_102225b0_102225b0.h"

void YmTask_dtor_forward_helper(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (YmTask_dtor_forward_helper_inner_step_a(), 0u);
      *out_eax = (menu_sortyn_fn_102225b0(XI_CAST(struct menu_sortyn *, (*out_ecx)), (*out_eax), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    pnx_tail_1021ed60_102217b0((uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
