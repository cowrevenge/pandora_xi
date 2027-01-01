/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cba20 */
#define XI_TYPED
#include "YkWndBazarSellCtrl_DispFilter_shared_step_101cba20.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_101cb990.h"

uint32_t YkWndBazarSellCtrl_DispFilter_shared_step(uintptr_t arg1, struct o_1013cc50_17 *arg2, struct x_menu_conf1 *arg3)
{
    uintptr_t reg_eax = 0u;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = *arg2->f_14b4;
    t2 = ((uint32_t)arg1 & 0xffff0000u) | (*((uint16_t *)arg1));
    reg_eax = t2;
    t3 = CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step((uint8_t *)arg3, t2, t1, arg1 + 0x10u);
    eax = t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarSellCtrl_DispFilter_shared_step(a0, a1, a2) YkWndBazarSellCtrl_DispFilter_shared_step((uintptr_t)(uintptr_t)(a0), (struct o_1013cc50_17 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2))
