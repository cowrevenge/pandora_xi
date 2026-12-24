/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d67b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_roomlist_fn_101d67b0_101d67b0.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

void menu_roomlist_fn_101d67b0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_5;
*out_ecx = param_4;
*out_edx = param_3;
*out_eax = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, 0u), (*out_ecx), (*out_edx), param_5, param_1, param_2, param_3, param_4, param_5, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, param_5, (pnx_esp - 0x18u), param_1, param_2, param_3, param_4, param_5, &pnx_callee_ecx, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
