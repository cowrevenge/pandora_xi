/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7b40 */
#define XI_TYPED
#include "YmIcon_do_sqPlayOnlineGetIconFileNameEx_inner_step_101c7b40.h"

void YmIcon_do_sqPlayOnlineGetIconFileNameEx_inner_step(struct o_101c7b40_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t psVar2;
    psVar2 = (uintptr_t)(&param_1->p_10);
    iVar1 = 0;
    do
    {
        if (((int)(*((uint16_t *)psVar2))) == (((int)((uint32_t)param_2 + (((uint32_t)param_2 >> 0x1f) & 3U))) >> 2))
        {
            *out_eax = (uintptr_t)param_1->a_0[(int32_t)iVar1];
            return;
        }
        iVar1 = iVar1 + 1;
        psVar2 = (uintptr_t)(((uint16_t *)psVar2) + (1));
    }
    while (iVar1 < 4);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmIcon_do_sqPlayOnlineGetIconFileNameEx_inner_step(a0, a1, a2) YmIcon_do_sqPlayOnlineGetIconFileNameEx_inner_step((struct o_101c7b40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
