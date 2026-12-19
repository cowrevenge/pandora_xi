/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAMEvent_dtor_10265bb0.h"

void CAMEvent_dtor(unsigned char *self)
{
const uint32_t handle = xi_ld32(self + (0));

    if (handle != 0u)
    {
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329104u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(handle));
    }
}
