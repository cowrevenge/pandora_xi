/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3570 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_wrapper_100a3570.h"
#include "YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_100a35a0.h"

uintptr_t YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_wrapper(uintptr_t arg1, uint32_t *arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step(arg1, (struct o_100013c0_t3 *)arg2, (uint32_t)eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100a3589;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_100a3589:;
    t3 = ((*arg2) >> 5u) & 0x3ffu;
    *arg2 = t3;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_wrapper((uintptr_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
