/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101deac0 */
#define XI_TYPED
#include "YkWndBazarSellCtrl_YkWndBazarSellCtrl_set_price_or_count_101deac0.h"

uintptr_t YkWndBazarSellCtrl_YkWndBazarSellCtrl_set_price_or_count(struct o_101deac0_0 *self, uint32_t *arg1, struct o_100013c0_t3 *arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self->f_d == 1u)
    {
        goto L_101deacb;
    }
    eax = (in_eax & 0xffffff00u) | self->f_d;
    if (((uint8_t)eax) != 2u)
    {
        edx = in_edx;
        goto L_101deaea;
    }
L_101deacb:;
    t1 = (*arg1) + ((uint32_t)((int16_t)((uintptr_t)self->f_e)));
    t2 = *arg1;
    t3 = self->f_e;
    *arg1 = t1;
    if ((t2 + ((uint32_t)((int16_t)t3))) != 0u)
    {
        ecx = t1;
        *arg1 = (uint32_t)(ecx + 0xfu);
    }
    t4 = *arg1;
    arg2->f_0 = t4;
    eax = (uintptr_t)arg2;
    edx = t4;
L_101deaea:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarSellCtrl_YkWndBazarSellCtrl_set_price_or_count(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWndBazarSellCtrl_YkWndBazarSellCtrl_set_price_or_count((struct o_101deac0_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
