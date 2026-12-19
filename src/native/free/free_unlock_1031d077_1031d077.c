/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031d077.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_unlock_1031d077(uint32_t param, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
const uint32_t arg = xi_ld32(XI_PTR(unsigned char *, 0x103d29e0u + param * 4u));
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329188u));

    *out_eax = param;
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg));

    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
