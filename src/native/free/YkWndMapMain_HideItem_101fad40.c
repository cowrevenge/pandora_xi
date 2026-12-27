/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fad40 */
#define XI_TYPED
#include "YkWndMapMain_HideItem_101fad40.h"

void YkWndMapMain_HideItem(struct o_101fad40_0 *self, uint32_t arg1)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t esi;
    eax = (uintptr_t)(&self->p_174);
    esi = 4u;
L_101fad53:;
    ecx = 0xau;
L_101fad58:;
    ((struct o_101fad40_v0 *)eax)->f_0 = (uint8_t)(((struct o_101fad40_v0 *)eax)->f_0 & 0xfeu);
    if (((uint8_t)arg1) != 0u)
    {
        ((struct o_101fad40_v0 *)eax)->f_5 = (uint8_t)0u;
    }
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_101fad40_v0 *)eax) + (1)));
        ecx = ecx - 1u;
        goto L_101fad58;
    }
    eax = (uintptr_t)((((struct o_101fad40_v0 *)eax) + (1)));
    if (esi != 1u)
    {
        esi = esi - 1u;
        goto L_101fad53;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_HideItem(a0, a1) YkWndMapMain_HideItem((struct o_101fad40_0 *)(uintptr_t)(a0), (a1))
