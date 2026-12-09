/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_logic_small_1027e1d0.h"

uint32_t SqMatrixConnect_logic_small(uint32_t *src, uint32_t dst, uint32_t *out_edx)
{
    uint32_t edx = 0u;
if (dst != 0u)
    {
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(src) + 0u))));
        *out_edx = edx;
        xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(edx));
    }

    return dst;
    return 0u;
}
