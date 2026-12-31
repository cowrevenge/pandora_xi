/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de060 */
#define XI_TYPED
#include "YkWndBazarBuyCtrl_SetBazarChar_101de060.h"

/* not converted yet: menu_itemctrl_fn_100e0160 */
#ifdef XI_JUDGE32
#include "menu_itemctrl_fn_100e0160_100e0160.h"
#ifdef XI_STACK
#define menu_itemctrl_fn_100e0160(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(menu_itemctrl_fn_100e0160)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define menu_itemctrl_fn_100e0160(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(menu_itemctrl_fn_100e0160)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t menu_itemctrl_fn_100e0160(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_itemctrl_fn_100e0160(sp, ...) (menu_itemctrl_fn_100e0160)(__VA_ARGS__)
#endif
void YkWndBazarBuyCtrl_SetBazarChar(struct o_101de060_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_3;
    param_1->f_14 = (uint16_t)((short)param_3);
    ((uint32_t)menu_itemctrl_fn_100e0160(-12, param_2, param_3, 0u, param_3, out_eax, &pnx_callee_ecx, out_edx));
    return;
}

#undef menu_itemctrl_fn_100e0160

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarBuyCtrl_SetBazarChar(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndBazarBuyCtrl_SetBazarChar((struct o_101de060_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
