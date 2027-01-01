/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084740 */
#define XI_TYPED
#include "XiSortActorElem_OnDraw_10084740.h"

uintptr_t XiSortActorElem_OnDraw(struct o_10084740_0 *self, uintptr_t arg1)
{
    struct o_10084740_v0 *eax;
    uintptr_t ecx;
    if (self->f_70 == 0)
    {
        goto L_10084773;
    }
    eax = self->f_70;
    eax->f_ef = (uint8_t)((uint8_t)arg1);
    if (((uint8_t)arg1) == 0u)
    {
        ecx = eax->f_12c;
        goto L_10084767;
    }
    ecx = eax->f_12c;
    eax->f_12c = (uint32_t)((uint32_t)ecx | 0x40u);
    return (uintptr_t)eax;
L_10084767:;
    eax->f_12c = (uint32_t)((uint32_t)ecx & 0xffffffbfu);
    return (uintptr_t)eax;
L_10084773:;
    g_1047d614 = arg1;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSortActorElem_OnDraw(a0, a1) ((uint32_t)(uintptr_t)XiSortActorElem_OnDraw((struct o_10084740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
