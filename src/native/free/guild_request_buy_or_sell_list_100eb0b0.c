/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb0b0 */
#define XI_TYPED
#include "guild_request_buy_or_sell_list_100eb0b0.h"
#include "cow_net_clock_seconds_100dc080.h"
#include "send_0x0AB_guild_buylist_100eb100.h"
#include "send_0x0AD_guild_selllist_100eb130.h"

/* not converted yet: gcGuildGetList_shared_step */
#ifdef XI_JUDGE32
#include "gcGuildGetList_shared_step_100eaeb0.h"
#define gcGuildGetList_shared_step(a0, a1) ((uintptr_t)(uint32_t)(gcGuildGetList_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1)))
#else
extern uintptr_t gcGuildGetList_shared_step(uintptr_t, uintptr_t *);
#endif
uint32_t guild_request_buy_or_sell_list(void *self, uint32_t arg1, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t machine_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100eb0b0_v5 *esi;
    struct o_100eb0b0_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_100eb0b0_v5 *)gcGuildGetList_shared_step(arg1, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100eb0cd;
    }
    return 2u;
L_100eb0cd:;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = cow_net_clock_seconds();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint32_t)t4 - esi->f_404) >= 5u)
    {
        ecx = t5;
        edx = t6;
        goto L_100eb0e5;
    }
    return 1u;
L_100eb0e5:;
    if (((uint8_t)arg1) != 0u)
    {
        goto L_100eb0f3;
    }
    {
        pnx_callee_eax = reg_eax;
        (send_0x0AB_guild_buylist(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return 0u;
L_100eb0f3:;
    {
        pnx_callee_eax = reg_eax;
        (send_0x0AD_guild_selllist(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return 0u;
}

#undef gcGuildGetList_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define guild_request_buy_or_sell_list(a0, a1, a2, a3, a4, a5, a6) guild_request_buy_or_sell_list((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
