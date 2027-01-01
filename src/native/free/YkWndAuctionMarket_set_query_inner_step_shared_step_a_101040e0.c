/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101040e0 */
#define XI_TYPED
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_a_101040e0.h"

void YkWndAuctionMarket_set_query_inner_step_shared_step_a(struct o_10104060_1 *param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t *out_eax)
{
    uint16_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uVar1 = 0;
    if (param_1->f_2 != 0)
    {
        do
        {
            if (param_2 == ((int32_t)param_1->a_8[(int32_t)((uint32_t)uVar1)].f_0))
            {
                *out_eax = 0;
                return;
            }
            uVar1 = uVar1 + 1;
        }
        while (uVar1 < param_1->f_2);
        if (0x13 < uVar1)
        {
            *out_eax = 0;
            return;
        }
    }
    uVar2 = (uint32_t)uVar1;
    param_1->a_8[(int32_t)uVar2].f_0 = param_2;
    uVar3 = param_1->a_8[(int32_t)uVar2].f_4 | 1;
    param_1->a_8[(int32_t)uVar2].f_4 = (uint32_t)(((((uint32_t)param_3 & 0x7fff) << 2) ^ (((((((uint32_t)(param_5 == (-1))) * 2) ^ uVar3) & 2) ^ uVar3) & 3)) ^ (param_4 << 0x11));
    param_1->f_2 = (uint16_t)(((int16_t)param_1->f_2) + 1);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMarket_set_query_inner_step_shared_step_a(a0, a1, a2, a3, a4, a5) YkWndAuctionMarket_set_query_inner_step_shared_step_a((struct o_10104060_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
