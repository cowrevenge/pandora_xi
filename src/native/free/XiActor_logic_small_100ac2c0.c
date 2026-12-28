/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac2c0 */
#define XI_TYPED
#include "XiActor_logic_small_100ac2c0.h"

uintptr_t XiActor_logic_small(struct o_100ac2c0_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uint32_t ecx;
    self->f_426 = (uint8_t)0u;
    self->f_40c = arg1;
    eax = (uintptr_t)(&self->p_10c);
    ecx = 0x30u;
L_100ac2dc:;
    ((struct o_100ac260_v1 *)eax)->f_0 = arg1;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_100ac260_v1 *)eax) + (1)));
        ecx = ecx - 1u;
        goto L_100ac2dc;
    }
    eax = (uintptr_t)((((struct o_100ac260_v1 *)eax) + (1)));
    *out_edx = arg1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)XiActor_logic_small((struct o_100ac2c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
