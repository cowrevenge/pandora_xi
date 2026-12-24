/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_DrawStr_shared_step_wrapper_10226520.h"
#include "menu_abisortw_DrawStr_shared_step_10226e50.h"

void menu_abisortw_DrawStr_shared_step_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = param_1;
*out_eax = menu_abisortw_DrawStr_shared_step(XI_CAST(unsigned char *, 275148868u), (*out_eax), 0u, 0u, (pnx_esp - 0x10u), 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
