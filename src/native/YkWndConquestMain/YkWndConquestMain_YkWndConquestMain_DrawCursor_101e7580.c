/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e7580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_DrawCursor_101e7580.h"
#include "menu_cnqframe_fn_101ca4e0_101ca4e0.h"

void YkWndConquestMain_YkWndConquestMain_DrawCursor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;
*out_eax = menu_cnqframe_fn_101ca4e0(XI_CAST(struct menu_cnqframe *, (*out_ecx)), (*out_eax), 0u, (pnx_esp - 0x8u), (*out_eax), &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
