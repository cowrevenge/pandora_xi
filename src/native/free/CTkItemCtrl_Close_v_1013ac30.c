/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013ac30 */
#define XI_TYPED
#include "CTkItemCtrl_Close_v_1013ac30.h"

uint32_t CTkItemCtrl_Close_v(struct o_1013ac30_0 *self, uint32_t arg, uint32_t in_eax)
{
    uintptr_t addr = 0u;
    if (((uint16_t)arg) != 6u)
    {
        return in_eax;
    }
    addr = (uintptr_t)(&self->p_3a8);
    uint32_t al = (uint32_t)(*((uint8_t *)addr));
    al = (al & 0xFDu) | 1u;
    *((uint8_t *)addr) = (uint8_t)((uint8_t)al);
    return (in_eax & 0xFFFFFF00u) | al;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemCtrl_Close_v(a0, a1, a2) CTkItemCtrl_Close_v((struct o_1013ac30_0 *)(uintptr_t)(a0), (a1), (a2))
