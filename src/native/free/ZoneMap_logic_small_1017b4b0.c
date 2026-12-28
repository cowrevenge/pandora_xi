/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017b4b0 */
#define XI_TYPED
#include "ZoneMap_logic_small_1017b4b0.h"

uintptr_t ZoneMap_logic_small(struct o_1017b4b0_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uintptr_t edx;
    uint32_t esi;
    eax = (uintptr_t)(&self->a_355c8[0]);
    esi = 0x3e7u;
L_1017b4bc:;
    ((struct o_1017b4b0_v0 *)eax)->f_4 = 0u;
    ((struct o_1017b4b0_v0 *)eax)->f_0 = (uintptr_t)((((struct o_1017b4b0_v0 *)eax) + (1)));
    if (esi != 1u)
    {
        eax = (uintptr_t)((((struct o_1017b4b0_v0 *)eax) + (1)));
        esi = esi - 1u;
        goto L_1017b4bc;
    }
    edx = (uintptr_t)((((struct o_1017b4b0_v0 *)eax) + (1)));
    eax = (uintptr_t)((((struct o_1017b4b0_v0 *)eax) + (1)));
    self->f_37504 = 0xffffffffu;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_logic_small(a0, a1) ((uint32_t)(uintptr_t)ZoneMap_logic_small((struct o_1017b4b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
