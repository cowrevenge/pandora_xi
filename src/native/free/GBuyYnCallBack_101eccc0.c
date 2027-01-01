/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eccc0 */
#define XI_TYPED
#include "GBuyYnCallBack_101eccc0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "guild_send_buy_or_sell_100eb1e0.h"

uintptr_t GBuyYnCallBack(uintptr_t self, uint16_t *arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = self;
    uint32_t eax;
    uint32_t t1;
    struct o_101ecc70_v10 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint8_t)arg2) != 0u)
    {
        if (((int32_t)g_106636a4) >= 0)
        {
            eax = g_106636a4;
            t1 = ((uint32_t)self & 0xffff0000u) | (*arg1);
            guild_send_buy_or_sell(eax, 0u, t1, 0u, &reg_ecx);
        }
    }
    t2 = g_106636b0;
    t2->f_10 = (uint8_t)0u;
    t3 = ((struct o_10134760_v16 *)g_10664508)->f_8;
    *out_eax = g_10664508;
    t4 = g_10664508;
    t5 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, (uintptr_t)t2, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GBuyYnCallBack(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)GBuyYnCallBack((uintptr_t)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
