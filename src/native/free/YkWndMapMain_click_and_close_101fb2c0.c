/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb2c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_click_and_close_101fb2c0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndMapMain_Close_101fa420.h"

void YkWndMapMain_click_and_close(struct o_101fb2c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    char cVar1;
    cVar1 = CTkMenuMng_fn_10087070((uintptr_t)param_1, 0, (*out_eax), (*out_edx), &pnx_callee_ecx, out_edx);
    if (cVar1 == '\0')
    {
        *out_eax = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)(*out_ecx), (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx));
        if ((*(struct o_n22471 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10))) != 0)
        {
            (*(struct o_n22471 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_7c = (uintptr_t)c_101f7b90;
        }
        if (1 < param_1->f_a50)
        {
            *out_eax = ((XI_AT(-12) YkWndMapMain_Close((struct o_101fa420_0 *)(*out_ecx), 0u, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
        }
    }
    else
    {
        if ((*(struct o_n22471 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10))) != 0)
        {
            (*(struct o_n22471 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_7c = 0;
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_click_and_close(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndMapMain_click_and_close((struct o_101fb2c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
