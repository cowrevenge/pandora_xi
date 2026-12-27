/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e980 */
#define XI_TYPED
#include "PathDriveActorTask_OnDeleteCaster_1005e980.h"

uint32_t PathDriveActorTask_OnDeleteCaster(uintptr_t self, uintptr_t eax, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    self -= 0x34u;
    *out_ecx = self;
    if (self != 0)
    {
        struct o_10001cc0_1 *vtable = *((struct o_10001cc0_1 **)self);
        uint32_t target = vtable->f_18;
        eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
    }
    eax = ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_OnDeleteCaster(a0, a1, a2, a3, a4) PathDriveActorTask_OnDeleteCaster((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
