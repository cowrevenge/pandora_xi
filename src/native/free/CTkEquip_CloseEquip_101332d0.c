/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101332d0 */
#define XI_TYPED
#include "CTkEquip_CloseEquip_101332d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#ifdef XI_STACK
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
/* not converted yet: YkWndItem_Close */
#ifdef XI_JUDGE32
#include "YkWndItem_Close_101f2600.h"
#ifdef XI_STACK
#define YkWndItem_Close(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkWndItem_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkWndItem_Close(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkWndItem_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkWndItem_Close(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkWndItem_Close(sp, ...) (YkWndItem_Close)(__VA_ARGS__)
#endif
void CTkEquip_CloseEquip(struct o_10028cd0_v278 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    *out_ecx = *(&g_10662e98.f_8a8);
    *out_eax = YkWndItem_Close(-8, (*out_ecx), 0u, 0u, 0u, 0u, out_edx);
    *out_eax = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), 0u, out_edx));
    *out_eax = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f818), 0u, out_edx));
    *out_eax = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-16, (uintptr_t)(&g_10621838), param_1->f_8, 1, (*out_eax), (*out_edx), out_eax, out_edx);
    return;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac
#undef YkWndItem_Close

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CloseEquip(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkEquip_CloseEquip((struct o_10028cd0_v278 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
