/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151bc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTrade_CTkTrade_OnTargetLost_10151bc0.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"

uintptr_t CTkTrade_CTkTrade_OnTargetLost_10151bc0(struct o_10151bc0_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (self->a_0[0].f_70_4 != 0)
    {
        eax = self->a_0[0].f_70_4;
        goto L_10151bd1;
    }
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0));
        goto L_10151be2;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0));
L_10151bd1:;
    reg_eax = eax;
    *out_edx = in_edx;
    {
        l_8.f_0 = 0u;
        t1 = CTkTrade_TradeCancel((struct o_10151340_0 *)self, reg_eax, &pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_esi = in_esi;
    *out_edx = edx;
    return (XI_AT(0) CTkTrade_RequestExitTradeMode(edx, out_edx));
L_10151be2:;
    *out_esi = in_esi;
    return eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_CTkTrade_OnTargetLost_10151bc0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkTrade_CTkTrade_OnTargetLost_10151bc0((struct o_10151bc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
