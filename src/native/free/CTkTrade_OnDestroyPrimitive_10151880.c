/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151880 */
#define XI_TYPED
#include "CTkTrade_OnDestroyPrimitive_10151880.h"
#include "CTkTrade_ClearAllStatus_10151140.h"
#include "CTkTrade_TradeCancel_10151340.h"

uint32_t CTkTrade_OnDestroyPrimitive(struct o_10151880_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self->a_0[0].f_70_4 == 0)
    {
        eax = self->a_0[0].f_70_4;
        edx = in_edx;
    }
    else
    {
        eax = self->a_0[0].f_70_4;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            l_8.f_0 = 0u;
            t1 = CTkTrade_TradeCancel((struct o_10151340_0 *)self, (*out_eax), &pnx_callee_eax);
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = CTkTrade_ClearAllStatus((struct o_10151140_0 *)self);
    t4 = (uint32_t)(*out_edx);
    self->a_0[0].f_28_4 = 0u;
    *out_edx = t4;
    return t3;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_OnDestroyPrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) CTkTrade_OnDestroyPrimitive((struct o_10151880_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
