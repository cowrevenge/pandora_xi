/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006cc50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoProcessor_fn_1006cc50_1006cc50.h"

uintptr_t CMoProcessor_fn_1006cc50(struct o_1006cc50_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax)
{
    return XI_CALL((uintptr_t)(*(uintptr_t *)((unsigned char *)(self->f_0) + XI_BY(0x2c, 0x58))), 0x17u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_fn_1006cc50(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoProcessor_fn_1006cc50((struct o_1006cc50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
