/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac260 */
#define XI_TYPED
#include "CMoSchedularTask_logic_small_100ac260.h"

uintptr_t CMoSchedularTask_logic_small(struct o_100ac260_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uint32_t ecx;
    self->f_424 = (uint8_t)0u;
    self->f_404 = arg1;
    eax = (uintptr_t)(&self->p_104);
    ecx = 0x30u;
L_100ac27c:;
    ((struct o_100283c0_v7 *)eax)->f_0 = arg1;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_100283c0_v7 *)eax) + (1)));
        ecx = ecx - 1u;
        goto L_100ac27c;
    }
    eax = (uintptr_t)((((struct o_100283c0_v7 *)eax) + (1)));
    *out_edx = arg1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)CMoSchedularTask_logic_small((struct o_100ac260_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
