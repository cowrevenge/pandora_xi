/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_101e2700.h"
#include "YkWndCombine_do_GetSlotForEntry_101e2040.h"

void SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10666e2cu));
*out_ecx = param_1;
*out_eax = YkWndCombine_do_GetSlotForEntry(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_eax), in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), (*out_eax), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
