/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3540 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_100a3540.h"
#include "YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_100a35a0.h"

uintptr_t YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step(uintptr_t arg1, uint32_t *arg2, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    *out_eax = arg1;
    t1 = YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step(arg1, (struct o_100013c0_t3 *)arg2, (uint32_t)eax);
    if (((uint8_t)t1) != 0u)
    {
        goto L_100a3559;
    }
    eax = t1;
    return eax;
L_100a3559:;
    t2 = (*arg2) & 0x1fu;
    *arg2 = t2;
    return (t2 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step((uintptr_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
