/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102659b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LoadOLEAut32_102659b0.h"

void LoadOLEAut32(uint32_t *out_eax)
{
const uint32_t handle_global = 0x1067a29cu;
    uint32_t handle = xi_ld32(XI_PTR(unsigned char *, handle_global) + (0));

    if (handle == 0u)
    {
        const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329134u));
        (void)pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, 0x10340914u);
        handle = (*out_eax);
        xi_st32(XI_PTR(unsigned char *, handle_global) + (0), (uint32_t)(handle));
    }

    *out_eax = handle;
}
