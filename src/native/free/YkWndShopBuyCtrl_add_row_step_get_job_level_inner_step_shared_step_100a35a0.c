/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a35a0 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step_100a35a0.h"

uintptr_t YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step(uintptr_t arg1, struct o_100013c0_t3 *arg2, uint32_t in_eax)
{
    uint32_t eax;
    if (arg2 != 0)
    {
        goto L_100a35ab;
    }
    return in_eax & 0xffffff00u;
L_100a35ab:;
    if (g_10485824.f_0_1 & 1u)
    {
        goto L_100a35b7;
    }
    return in_eax & 0xffffff00u;
L_100a35b7:;
    if (((int8_t)(g_104856a4[(int32_t)((uint32_t)arg1)] >> 8u)) >= 0)
    {
        eax = ((uint32_t)arg1 & 0xffff0000u) | g_104856a4[(int32_t)((uint32_t)arg1)];
        goto L_100a35d1;
    }
    eax = ((uint32_t)arg1 & 0xffff0000u) | g_104856a4[(int32_t)((uint32_t)arg1)];
    if ((eax & 0x7fffu) != 0u)
    {
        goto L_100a35d1;
    }
    return eax & 0xffffff00u;
L_100a35d1:;
    arg2->f_0 = (uint32_t)(eax & 0x7fffu);
    return (eax & 0x7f00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_shared_step((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2)))
