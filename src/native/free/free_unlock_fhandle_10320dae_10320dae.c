/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10320dae.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_unlock_fhandle_10320dae_10320dae.h"

void free_unlock_fhandle_10320dae(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 0xcu;
    *out_edx = in_edx;
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u))), (uint32_t)(uintptr_t)(t1));
    t2 = machine_edx;
    *out_edx = t2;
    return;
}
