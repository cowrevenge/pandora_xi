/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeOpenInfoWindow_inner_step_1022a640.h"
#include "OnKeyDown_menu_evitem_1022a660.h"

void XiEvent_CodeOpenInfoWindow_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_3;
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint8_t *)((char *)(param_1) + 137u) = (uint8_t)(1);
;
      (OnKeyDown_menu_evitem(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), param_3, 0u, 0u, (*out_edx), 0u, 0u, pnx_esp, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
      return;
/* COW_LIFTED END */
}
