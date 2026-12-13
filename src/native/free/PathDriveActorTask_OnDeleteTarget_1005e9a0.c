/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PathDriveActorTask_OnDeleteTarget_1005e9a0.h"

uint32_t PathDriveActorTask_OnDeleteTarget(uint32_t eax, uint32_t edx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t self = in_ecx - 0x34u;

    if (self != 0u)
    {
        const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, self) + (0));
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (24));

        eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(target))(self, 1u);
        edx = in_edx;
    }

    *out_edx = edx;
    return (eax & 0xFFFFFF00u) | 1u;
    return eax;
}
