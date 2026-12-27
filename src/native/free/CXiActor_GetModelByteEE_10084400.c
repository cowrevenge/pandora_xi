/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_GetModelByteEE_10084400.h"

uint32_t CXiActor_GetModelByteEE(unsigned char *self)
{
const uint32_t p = xi_ld32(self + (112));
    if (p == 0u)
    {
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047d610u)));
    }
return (uint32_t)(uintptr_t)((uint32_t)(int32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, p) + (238)));
    return 0u;
}
