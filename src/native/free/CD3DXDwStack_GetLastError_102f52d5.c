/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f52d5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXDwStack_GetLastError_102f52d5.h"

uint32_t CD3DXDwStack_GetLastError(unsigned char *self)
{
const uint32_t value = xi_ld32(self + (12));
    xi_st32(self + (12), (uint32_t)(0u));
    return value;
    return 0u;
}
