/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101332d0 */
#define XI_TYPED
#include "CTkEquip_CloseEquip_101332d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndItem_Close_101f2600.h"

void CTkEquip_CloseEquip(struct o_10028cd0_v279 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    *out_ecx = g_10663740;
    *out_eax = (XI_AT(-8) YkWndItem_Close((struct o_1000f790_v123 *)(*out_ecx), 0u, 0u, 0u, 0u, out_edx));
    *out_eax = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), 0u, out_edx));
    *out_eax = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f818), 0u, out_edx));
    *out_eax = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)param_1->f_8, 1, (*out_eax), (*out_edx), out_eax, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CloseEquip(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkEquip_CloseEquip((struct o_10028cd0_v279 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
