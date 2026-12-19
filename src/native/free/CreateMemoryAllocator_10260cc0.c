/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CreateMemoryAllocator_10260cc0.h"

void CreateMemoryAllocator(uint32_t ppv)
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x103294a4u));

    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 5u, 0x1033f938u, 0u, 1u, 0x1033e8c8u, (uint32_t)(uintptr_t)(ppv));
}
