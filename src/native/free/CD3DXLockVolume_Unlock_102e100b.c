/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e100b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXLockVolume_Unlock_102e100b.h"

uint32_t CD3DXLockVolume_Unlock(unsigned char *self, uint32_t *out_ecx)
{
const uint32_t obj = xi_ld32(self + (0));

    if (obj != 0u)
    {
        const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, obj) + (0));
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (40));

        *out_ecx = vtable;
        ((uint32_t (*)(uint32_t))(uintptr_t)(target))(obj);
    }

    xi_st32(self + (0), (uint32_t)(0u));
    return 0u;
    return 0u;
}
