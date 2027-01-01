/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9550 */
#define XI_TYPED
#include "Event_Wait_101b9550.h"

uintptr_t Event_Wait(struct o_1001b0f0_v31 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (uint32_t)self->f_4;
    *out_eax = arg1;
    t2 = XI_CALL((uintptr_t)g_103291c8, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)arg1);
    t3 = ((t2 != 0xffffffffu) * 2u) - 1u;
    *out_edx = t3;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Event_Wait(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Event_Wait((struct o_1001b0f0_v31 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
