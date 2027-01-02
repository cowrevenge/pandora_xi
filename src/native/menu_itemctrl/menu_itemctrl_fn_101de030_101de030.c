/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de030 */
#define XI_TYPED
#include "menu_itemctrl_fn_101de030_101de030.h"
#include "YkWndBazarBuyCtrl_SetBazarChar_101de060.h"
#include "gcEquipInspectedUniqNo_100e56e0.h"
#include "menu_itemctrl_fn_100e5700_100e5700.h"

uint32_t menu_itemctrl_fn_101de030(struct o_101de030_0 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    self->f_d = (uint8_t)0u;
    self->f_c = (uint8_t)0u;
    self->f_10 = (uint8_t)0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (menu_itemctrl_fn_100e5700(&pnx_callee_eax), pnx_callee_eax);
        reg_eax = (uint32_t)pnx_callee_eax;
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = reg_eax;
        t4 = (gcEquipInspectedUniqNo(&pnx_callee_eax), pnx_callee_eax);
        reg_eax = (uint32_t)pnx_callee_eax;
    }
    t5 = (uint32_t)(*out_edx);
    *out_esi = (uintptr_t)self;
    *out_edx = t5;
    {
        pnx_callee_eax = reg_eax;
        t6 = ((XI_AT(-16) YkWndBazarBuyCtrl_SetBazarChar((struct o_1012d210_0 *)self, t4, t1, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t7;
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_101de030(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) menu_itemctrl_fn_101de030((struct o_101de030_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
