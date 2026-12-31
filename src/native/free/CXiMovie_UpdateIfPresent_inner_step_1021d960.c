/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d960 */
#define XI_TYPED
#include "CXiMovie_UpdateIfPresent_inner_step_1021d960.h"

uint32_t CXiMovie_UpdateIfPresent_inner_step(struct o_1021d960_0 *self, uint32_t eax, uintptr_t ecx, uint32_t r, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    struct o_100446a0_v307 **obj = self->f_14;
    if (obj == 0)
    {
        return 1u;
    }
    struct o_100446a0_v307 *vtable = *obj;
    uint32_t target = vtable->f_1c;
    *out_eax = (uintptr_t)obj;
    *out_ecx = (uintptr_t)vtable;
    *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)obj);
    if (((int32_t)r) >= 0)
    {
        return (r & 0xFFFFFF00u) | 1u;
    }
    return r & 0xFFFFFF00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_UpdateIfPresent_inner_step(a0, a1, a2, a3, a4, a5) CXiMovie_UpdateIfPresent_inner_step((struct o_1021d960_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
