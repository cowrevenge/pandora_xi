/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseFilter_IncrementPinVersion_10261ad0.h"

uint32_t CBaseFilter_IncrementPinVersion(unsigned char *self)
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329198u));
    return (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u))));
    return 0u;
}
