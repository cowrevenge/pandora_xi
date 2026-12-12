/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10264880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_ResetEvent_10264880.h"

uint32_t call_ResetEvent(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
const uint32_t handle = xi_ld32(self + (208));
    const uint32_t reset_event = (XI_GLOBAL(uint32_t, 0x103291fcu));

    ((uint32_t (*)(uint32_t))(uintptr_t)reset_event)(handle);

    const uint32_t result = ((uint32_t (*)(void))(uintptr_t)0x102632d0u)();

    *out_edx = in_edx;
    return result;
    return 0u;
}
