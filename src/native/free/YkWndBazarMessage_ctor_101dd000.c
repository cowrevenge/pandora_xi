/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd000 */
#define XI_TYPED
#include "YkWndBazarMessage_ctor_101dd000.h"
#include "NetCellFont_ClearWords_10126320.h"

/* not converted yet: menu_itemctrl_fn_101dda70 */
#ifdef XI_JUDGE32
#include "menu_itemctrl_fn_101dda70_101dda70.h"
#ifdef XI_STACK
#define menu_itemctrl_fn_101dda70(sp, a0, a1, a2, a3, a4, a5, a7, a8) (menu_itemctrl_fn_101dda70)((struct menu_itemctrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define menu_itemctrl_fn_101dda70(sp, a0, a1, a2, a3, a4, a5, a7, a8) (menu_itemctrl_fn_101dda70)((struct menu_itemctrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void menu_itemctrl_fn_101dda70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_itemctrl_fn_101dda70(sp, ...) (menu_itemctrl_fn_101dda70)(__VA_ARGS__)
#endif
void YkWndBazarMessage_ctor(struct o_101dd000_0 *param_1, void *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10024900_v209 *)(*out_ecx));
    *out_eax = (NetCellFont_ClearWords(((struct o_10024900_v209 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->a_0[0].f_0 = (uintptr_t)c_10338e60;
    param_1->f_378 = 0;
    *out_eax = (menu_itemctrl_fn_101dda70(-4, (uintptr_t)in_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    param_1->f_19 = (uint8_t)0;
    param_1->f_18 = (uint8_t)0xff;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef menu_itemctrl_fn_101dda70

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_ctor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YkWndBazarMessage_ctor((struct o_101dd000_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
