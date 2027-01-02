/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006cc40 */
#define XI_TYPED
#include "CMoProcessor_fn_1006cc40_1006cc40.h"

uintptr_t CMoProcessor_fn_1006cc40(struct o_1006cc40_0 *self, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    struct o_1006cc40_v0 *vtable = self->f_0;
    uintptr_t target = vtable->a_0[0].f_24_4;
    *out_eax = (uintptr_t)vtable;
    *out_ecx = (uintptr_t)self;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    *out_eax = (*out_eax);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006cc40(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoProcessor_fn_1006cc40((struct o_1006cc40_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
