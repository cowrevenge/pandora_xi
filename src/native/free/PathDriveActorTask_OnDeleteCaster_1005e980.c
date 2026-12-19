/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PathDriveActorTask_OnDeleteCaster_1005e980.h"

uint32_t PathDriveActorTask_OnDeleteCaster(unsigned char *self, uint32_t eax, uint32_t edx, uint32_t *out_ecx, uint32_t *out_edx)
{
self -= 0x34u;
    *out_ecx = (uint32_t)(uintptr_t)(self);

    if ((uint32_t)(uintptr_t)(self) != 0u)
    {
        const uint32_t vtable = xi_ld32(self + (0));
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (24));

    eax = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    }

    eax = (eax & 0xFFFFFF00u) | 1u;

    /* edx is whatever the callee left in (*out_edx), or unchanged if no call occurred. */
    *out_edx = (*out_edx);

    return eax;
    return eax;
}
