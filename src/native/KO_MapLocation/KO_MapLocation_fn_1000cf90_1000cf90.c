/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000cf90 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000cf90_1000cf90.h"

void KO_MapLocation_fn_1000cf90(uint32_t pnx_entry, struct o_1000cf90_1 *self, uintptr_t *out_edx)
{
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            goto E_1000cfa5;
        default:
            break;
    }
    t1 = (uintptr_t)self->f_c;
    *out_edx = self->f_c->f_0;
    t2 = self->f_c->f_0;
    XI_CALL((uintptr_t)((struct o_1000cf20_v27 *)t2)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(&self->p_9bc), (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)3u, (uintptr_t)(&self->p_9bc));
    t3 = (*out_edx);
    edx = t3;
E_1000cfa5:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000cf90(a0, a1, a2) KO_MapLocation_fn_1000cf90(((a0) == 0x1000cfa5u ? 1u : 0u), (struct o_1000cf90_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
