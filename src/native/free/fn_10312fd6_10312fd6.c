/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312fd6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10312fd6_10312fd6.h"

uint32_t fn_10312fd6(uint32_t size)
{
const uint32_t flag = (XI_GLOBAL(uint32_t, 0x109b27a8u));
    const uint32_t result = pnx_gcall(0x10312fe8u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(size), (uint32_t)(uintptr_t)(flag));
    return result;
    return 0u;
}
