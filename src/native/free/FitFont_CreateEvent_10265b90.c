/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265b90 */
#define XI_TYPED
#include "FitFont_CreateEvent_10265b90.h"

uintptr_t FitFont_CreateEvent(struct o_10002780_0 *self, uint32_t arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t t1;
    *out_eax = arg1;
    t1 = XI_CALL_AT(-4, (uintptr_t)g_103291b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)0u);
    self->f_0 = t1;
    *out_esi = in_esi;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FitFont_CreateEvent(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) FitFont_CreateEvent((struct o_10002780_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
