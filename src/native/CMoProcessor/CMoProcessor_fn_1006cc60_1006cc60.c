/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006cc60 */
#define XI_TYPED
#include "CMoProcessor_fn_1006cc60_1006cc60.h"

void CMoProcessor_fn_1006cc60(struct o_1006cc60_0 *self, uint32_t in_edx)
{
    (void)XI_CALL((uintptr_t)self->f_0->f_a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006cc60(a0, a1) CMoProcessor_fn_1006cc60((struct o_1006cc60_0 *)(uintptr_t)(a0), (a1))
