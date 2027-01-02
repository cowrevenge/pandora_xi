/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10151340 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTrade_TradeCancel_10151340.h"
#include "gcItemTradeCancellSet_100eba10.h"

uint32_t CTkTrade_TradeCancel(struct o_10151340_0 *self, uintptr_t in_eax, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (self->a_0[0].f_70_4 != 0)
    {
        goto L_10151350;
    }
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x78, 0xf0))) == 0)
    {
        eax = in_eax;
        goto L_10151375;
    }
L_10151350:;
    *out_eax = in_eax;
    t1 = gcItemTradeCancellSet((uint32_t)reg_edx, &pnx_callee_eax, &reg_ecx, &reg_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_10151375;
    }
    eax = t1;
    self->a_0[0].f_6c_4 = 0u;
    self->a_0[0].f_70_4 = 0u;
    self->a_0[0].f_7c_1 = (uint8_t)0u;
    self->f_c0 = 0u;
    self->a_0[0].f_20_4 = 0u;
    self->a_0[0].f_24_4 = 0u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10151375:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_TradeCancel(a0, a1, a2, a3) CTkTrade_TradeCancel((struct o_10151340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
