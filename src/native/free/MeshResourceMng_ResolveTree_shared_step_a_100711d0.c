/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100711d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeshResourceMng_ResolveTree_shared_step_a_100711d0.h"

uint32_t MeshResourceMng_ResolveTree_shared_step_a(unsigned char *self, uint32_t arg)
{
if (arg == 0u)
    {
        return 0u;
    }

    const uint32_t value = xi_ld32(XI_PTR(unsigned char *, arg) + (20));
    xi_st32(self + (0), (uint32_t)(value));
    return value;
    return 0u;
}
