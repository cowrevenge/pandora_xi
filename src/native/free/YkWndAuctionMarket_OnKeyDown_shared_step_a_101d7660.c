/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7660 */
#define XI_TYPED
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

void YkWndAuctionMarket_OnKeyDown_shared_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = param_2;
    struct o_101d7660_v6 *puVar1;
    char cVar2;
    cVar2 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step((*out_edx), (*out_edx), out_edx);
    if (cVar2 != '\0')
    {
        puVar1 = &((struct o_101d7660_3 *)(*out_ecx))->a_8[(int32_t)((uint32_t)(*out_edx))];
        puVar1->f_0 = 0;
        puVar1->f_4 = 0;
        puVar1->f_8 = 0;
        puVar1->f_c = 0;
        puVar1->f_10 = 0;
        ((struct o_101d7660_3 *)(*out_ecx))->a_0[(int32_t)((uint32_t)(*out_edx) + 0x530)] = (uint8_t)0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMarket_OnKeyDown_shared_step_a(a0, a1, a2, a3, a4) YkWndAuctionMarket_OnKeyDown_shared_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
