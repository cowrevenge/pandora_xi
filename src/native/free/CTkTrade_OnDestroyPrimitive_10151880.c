/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151880 */
#define XI_TYPED
#include "CTkTrade_OnDestroyPrimitive_10151880.h"

/* not converted yet: CTkTrade_ClearAllStatus */
#ifdef XI_JUDGE32
#include "CTkTrade_ClearAllStatus_10151140.h"
#define CTkTrade_ClearAllStatus(a0) (CTkTrade_ClearAllStatus)((uint32_t *)(uintptr_t)(a0))
#else
extern void CTkTrade_ClearAllStatus(uintptr_t);
#endif
/* not converted yet: CTkTrade_TradeCancel */
#ifdef XI_JUDGE32
#include "CTkTrade_TradeCancel_10151340.h"
#ifdef XI_STACK
#define CTkTrade_TradeCancel(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CTkTrade_TradeCancel)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define CTkTrade_TradeCancel(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CTkTrade_TradeCancel)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t CTkTrade_TradeCancel(uintptr_t, uintptr_t, uintptr_t *);
#define CTkTrade_TradeCancel(sp, ...) (CTkTrade_TradeCancel)(__VA_ARGS__)
#endif
uint32_t CTkTrade_OnDestroyPrimitive(struct o_10151880_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self->a_0[0].f_70 == 0)
    {
        eax = self->a_0[0].f_70;
        edx = in_edx;
    }
    else
    {
        eax = self->a_0[0].f_70;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = ((uint32_t)CTkTrade_TradeCancel(-12, (uintptr_t)self, eax, out_eax));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = (uint32_t)((uint32_t)(CTkTrade_ClearAllStatus((uintptr_t)self), 0u));
    t4 = (uint32_t)(*out_edx);
    self->a_0[0].f_28 = 0u;
    *out_edx = t4;
    return t3;
}

#undef CTkTrade_ClearAllStatus
#undef CTkTrade_TradeCancel

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_OnDestroyPrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) CTkTrade_OnDestroyPrimitive((struct o_10151880_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
