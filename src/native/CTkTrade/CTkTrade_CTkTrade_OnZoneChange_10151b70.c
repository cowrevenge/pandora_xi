/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151b70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTrade_CTkTrade_OnZoneChange_10151b70.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"

uintptr_t CTkTrade_CTkTrade_OnZoneChange(struct o_10151b70_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        if (self->a_0[0].f_70_4 != 0)
        {
            eax = self->a_0[0].f_70_4;
            goto L_10151b89;
        }
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0))) == 0)
        {
            eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0));
            edx = in_edx;
            goto L_10151bae;
        }
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0));
    L_10151b89:;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            l_8.f_0 = 0u;
            t1 = CTkTrade_TradeCancel((struct o_10151340_0 *)self, (*out_eax), &pnx_callee_eax);
        }
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (XI_AT(-8) CTkTrade_RequestExitTradeMode((*out_edx), out_edx));
        t4 = (*out_edx);
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x74, 0xe8)) = 0u;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0)) = 0u;
        self->f_9c = (uint8_t)0u;
        eax = t3;
        edx = t4;
    }
L_10151bae:;
    *out_edx = edx;
    return eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_CTkTrade_OnZoneChange(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkTrade_CTkTrade_OnZoneChange((struct o_10151b70_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
