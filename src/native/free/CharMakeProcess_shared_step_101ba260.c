/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CharMakeProcess_shared_step_101ba260.h"

uint32_t CharMakeProcess_shared_step(uint32_t *out_ecx)
{
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10662DB8u));

    if (ecx == 0u)
    {
        return 0xFFFFFFFFu;
    }

    *out_ecx = ecx;
    return ((uint32_t (*)(void))(uintptr_t)0x101ba560u)();
    return 0u;
}
