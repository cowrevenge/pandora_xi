/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101beb70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_uninit_101beb70.h"

uint32_t XiFileImpl_uninit(unsigned char *self, uint32_t *out_eax)
{
const uint32_t obj = xi_ld32(self + (496));

    if (obj != 0u)
    {
        const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, obj) + (0));
        const uint32_t target = xi_ld32(XI_PTR(unsigned char *, vtable) + (0));

        *out_eax = vtable;
        pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(obj), 1u);
    }

    return 1u;
    return 0u;
}
