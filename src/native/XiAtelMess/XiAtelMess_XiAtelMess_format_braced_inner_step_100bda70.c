/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bda70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_format_braced_inner_step_100bda70.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_1022f330.h"

void XiAtelMess_XiAtelMess_format_braced_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
*out_eax = param_2;
*out_ecx = param_1;
*out_eax = MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step((*out_ecx), (*out_eax), &pnx_callee_eax);
return;
/* COW_LIFTED END */
}
