/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_dtor_101b9420.h"

void FsTextInput_dtor(unsigned char *self)
{
uint32_t flag = xi_ld8(self + (20));

    xi_st32(self + (0), (uint32_t)(0x10337b0cu));

    if (flag != 0u)
    {
        return;
    }

    uint32_t handle = xi_ld32(self + (4));
    uint32_t target = (XI_GLOBAL(uint32_t, 0x10329104u));

    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(handle));
}
