/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085450 */
#define XI_TYPED
#include "XiActor_SetCastMagicID_10085450.h"

uintptr_t XiActor_SetCastMagicID(struct o_10085450_0 *self, uintptr_t arg1)
{
    XI_ENTER
    uintptr_t eax = 0u;
    uint32_t t1;
    if (self->f_a0 == 0)
    {
        eax = self->f_a0;
        goto L_10085481;
    }
    eax = self->f_a0;
    t1 = ((uint32_t)eax & 0xffff7473u) | 0x7473u;
    XI_CALL_AT(0, (uintptr_t)self->f_0->f_298, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)self, (uintptr_t)t1, (uintptr_t)self, (uintptr_t)0u);
    self->f_a0 = arg1;
    return arg1;
L_10085481:;
    self->f_a0 = arg1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetCastMagicID(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) XiActor_SetCastMagicID((struct o_10085450_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
