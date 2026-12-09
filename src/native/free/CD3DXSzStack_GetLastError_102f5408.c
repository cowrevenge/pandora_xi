/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5408.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSzStack_GetLastError_102f5408.h"

uint32_t CD3DXSzStack_GetLastError(unsigned char *self)
{
uint32_t t1;

    t1 = xi_ld32(self + (12));
    xi_st32(self + (12), (uint32_t)(0u));
    return t1;
    return 0u;
}
