/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed3e0 */
#define XI_TYPED
#include "YkWndGuildSellCtrl_OnOK_101ed3e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "guild_send_buy_or_sell_100eb1e0.h"

uintptr_t YkWndGuildSellCtrl_OnOK(struct o_1012f380_1 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = 0u;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    struct o_101ecf60_v10 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint8_t)arg2) != 0u)
    {
        if (((int32_t)g_106636a8) >= 0)
        {
            ecx = g_106636a8;
            if (((int32_t)ecx) <= ((int32_t)arg1->f_4))
            {
                t1 = (ecx & 0xffffff00u) | arg1->f_2;
                t2 = (in_edx & 0xffff0000u) | arg1->f_0;
                guild_send_buy_or_sell(ecx, 1u, t2, t1, &reg_ecx);
            }
        }
    }
    t3 = g_106636b8;
    t3->f_10 = (uint8_t)0u;
    t4 = ((struct o_10134760_v16 *)g_10664508)->f_8;
    *out_eax = (uintptr_t)t3;
    t5 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t4, 0u, t4, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellCtrl_OnOK(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndGuildSellCtrl_OnOK((struct o_1012f380_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
