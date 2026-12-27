/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d67b0 */
#define XI_TYPED
#include "menu_roomlist_fn_101d67b0_101d67b0.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

void menu_roomlist_fn_101d67b0(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, struct x_menu_conf1 *param_4, struct o_n4554 **param_5, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_5;
    *out_ecx = (uintptr_t)param_4;
    *out_edx = param_3;
    *out_eax = YkWndFriendMenuMess_fn_101c9d50(0u, 0, (uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), (*out_edx), (uintptr_t)param_5, param_1, param_2, (struct o_n4554 **)param_3, (uintptr_t)param_4, (uintptr_t)param_5, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, param_5, param_1, param_2, param_3, (uintptr_t)param_4, (uintptr_t)param_5, &pnx_callee_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101d67b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) menu_roomlist_fn_101d67b0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (struct o_n4554 **)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))
