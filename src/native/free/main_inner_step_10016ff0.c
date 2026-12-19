/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "main_inner_step_10016ff0.h"

void main_inner_step()
{
const uint32_t hModule = (XI_GLOBAL(uint32_t, 0x10456a44u));

    if (hModule != 0u)
    {
        const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329130u));
        pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(hModule));
    }
}
