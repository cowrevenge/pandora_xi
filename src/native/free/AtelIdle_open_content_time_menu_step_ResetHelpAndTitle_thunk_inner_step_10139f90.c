/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_inner_step_10139f90.h"
#include "TargetMenu_TickHelp_1013a010.h"

void AtelIdle_open_content_time_menu_step_ResetHelpAndTitle_thunk_inner_step(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(1);
;
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0x5a);
;
    pnx_tail_1013a010_10139f90((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_eax));
    return;
      return;
/* COW_LIFTED END */
}
