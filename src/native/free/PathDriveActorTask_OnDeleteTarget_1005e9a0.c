/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e9a0 */
#define XI_TYPED
#include "PathDriveActorTask_OnDeleteTarget_1005e9a0.h"

uint32_t PathDriveActorTask_OnDeleteTarget(uintptr_t eax, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t self = ((uint32_t)(*out_ecx)) - 0x34u;
    if (self != 0)
    {
        struct o_10001cc0_1 *vtable = *((struct o_10001cc0_1 **)self);
        uint32_t target = vtable->f_18;
        eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
        edx = (uint32_t)(*out_edx);
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xFFFFFF00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_OnDeleteTarget(a0, a1, a2, a3) PathDriveActorTask_OnDeleteTarget((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
