/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e730a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXResource_dtor_102e730a.h"

void CD3DXResource_dtor(unsigned char *self)
{
const uint32_t handle = xi_ld32(self + (0));
    if (handle != 0u)
    {
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032905cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(handle));
    }
}
