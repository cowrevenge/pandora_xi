/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151340 */
#define XI_TYPED
#include "CTkTrade_TradeCancel_10151340.h"

/* not converted yet: gcItemTradeCancellSet */
#ifdef XI_JUDGE32
#include "gcItemTradeCancellSet_100eba10.h"
#ifdef XI_STACK
#define gcItemTradeCancellSet(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(gcItemTradeCancellSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define gcItemTradeCancellSet(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(gcItemTradeCancellSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t gcItemTradeCancellSet(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcItemTradeCancellSet(sp, ...) (gcItemTradeCancellSet)(__VA_ARGS__)
#endif
uint32_t CTkTrade_TradeCancel(struct o_10151340_0 *self, uintptr_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (self->a_0[28].f_0 != 0)
    {
        goto L_10151350;
    }
    if (self->a_0[30].f_0 == 0)
    {
        eax = in_eax;
        goto L_10151375;
    }
L_10151350:;
    *out_eax = in_eax;
    t1 = gcItemTradeCancellSet(-4, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_10151375;
    }
    eax = t1;
    self->a_0[27].f_0 = 0u;
    self->a_0[28].f_0 = 0u;
    self->f_7c = (uint8_t)0u;
    self->f_c0 = 0u;
    self->a_0[8].f_0 = 0u;
    self->a_0[9].f_0 = 0u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10151375:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef gcItemTradeCancellSet

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_TradeCancel(a0, a1, a2, a3) (XI_SP(a2) CTkTrade_TradeCancel((struct o_10151340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
