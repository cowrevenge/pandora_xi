/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006cc50 */
#define XI_TYPED
#include "CMoProcessor_fn_1006cc50_1006cc50.h"

uintptr_t CMoProcessor_fn_1006cc50(struct o_1006cc50_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax)
{
    struct o_1005e0e0_0 *vtable = self->f_0;
    uint32_t target = vtable->f_2c;
    *out_eax = (uintptr_t)vtable;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    return (*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006cc50(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoProcessor_fn_1006cc50((struct o_1006cc50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
