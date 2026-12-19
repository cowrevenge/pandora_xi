/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAMThread_GetRequest_10265dc0.h"

uint32_t CAMThread_GetRequest(unsigned char *self, uint32_t edx_after_call, uint32_t entry_esi, uint32_t *out_edx, uint32_t *out_esi)
{
const uint32_t handle = xi_ld32(self + (4));
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103291c8u));

    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(handle), 0xFFFFFFFFu);

    const uint32_t result = xi_ld32(self + (12));

    *out_esi = entry_esi;
    *out_edx = edx_after_call;

    return result;
    return 0u;
}
