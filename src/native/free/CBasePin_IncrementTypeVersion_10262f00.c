/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_IncrementTypeVersion_10262f00.h"

uint32_t CBasePin_IncrementTypeVersion(unsigned char *self)
{
    uint32_t addr = 0u;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329198u));
    return pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(addr));
    return 0u;
}
