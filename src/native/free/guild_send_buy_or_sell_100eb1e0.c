/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb1e0 */
#define XI_TYPED
#include "guild_send_buy_or_sell_100eb1e0.h"
#include "send_0x0AA_guild_buy_100eb230.h"
#include "send_0x0AC_guild_sell_100eb270.h"

/* not converted yet: gcGuildGetList_shared_step */
#ifdef XI_JUDGE32
#include "gcGuildGetList_shared_step_100eaeb0.h"
#define gcGuildGetList_shared_step(a0, a1) ((uintptr_t)(uint32_t)(gcGuildGetList_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1)))
#else
extern uintptr_t gcGuildGetList_shared_step(uintptr_t, uintptr_t *);
#endif
uint32_t guild_send_buy_or_sell(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = gcGuildGetList_shared_step(arg1, &pnx_callee_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_100eb1f6;
    }
    eax = t1;
    return ((uint32_t)eax & 0xffffff00u) | 2u;
L_100eb1f6:;
    if ((*((uint8_t *)eax)) == 1u)
    {
        goto L_100eb1ff;
    }
    return (uint32_t)eax & 0xffffff00u;
L_100eb1ff:;
    if (((uint8_t)arg1) != 0u)
    {
        goto L_100eb21c;
    }
    t2 = (XI_AT(-20) send_0x0AA_guild_buy(((void *)(*out_ecx)), arg2, arg3, arg4, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx));
    return t2;
L_100eb21c:;
    t3 = (XI_AT(-20) send_0x0AC_guild_sell(((void *)(*out_ecx)), arg2, arg3, arg4, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx));
    return t3;
    return (uint32_t)eax;
}

#undef gcGuildGetList_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define guild_send_buy_or_sell(a0, a1, a2, a3, a4, a5) (XI_SP(a4) guild_send_buy_or_sell((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
