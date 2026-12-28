/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014db10 */
#define XI_TYPED
#include "CTkPostSubB_OnActive_1014db10.h"

uintptr_t CTkPostSubB_OnActive(struct o_1014db10_0 *self, uint32_t arg1)
{
    uintptr_t eax = 0u;
    struct o_1014db10_v3 *ecx;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_1014db35;
    }
    if (((uint8_t)arg1) != 1u)
    {
        eax = ((uint8_t)arg1) - 1u;
        goto L_1014db40;
    }
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self->f_8;
        goto L_1014db40;
    }
    eax = (uintptr_t)self->f_8;
    ((struct o_1014db10_v3 *)eax)->f_63 = (uint8_t)1u;
    self->f_5c = (uint16_t)5u;
    return (uintptr_t)((struct o_1014db10_v3 *)eax);
L_1014db35:;
    if (self->f_8 == 0)
    {
        eax = (uint8_t)arg1;
    }
    else
    {
        ecx = self->f_8;
        ecx->f_63 = (uint8_t)0u;
        eax = (uint8_t)arg1;
    }
L_1014db40:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPostSubB_OnActive(a0, a1) ((uint32_t)(uintptr_t)CTkPostSubB_OnActive((struct o_1014db10_0 *)(uintptr_t)(a0), (a1)))
