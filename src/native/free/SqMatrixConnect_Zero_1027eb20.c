/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027eb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_Zero_1027eb20.h"

uint32_t SqMatrixConnect_Zero(uint32_t dst, uint32_t edx, uint32_t in_df, uint32_t in_edx)
{
uint32_t addr = dst;

    if (in_df)
    {
        for (uint32_t i = 0u; i < 16u; ++i)
        {
            xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(0u));
            addr -= 4u;
        }
    }
    else
    {
        for (uint32_t i = 0u; i < 16u; ++i)
        {
            xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(0u));
            addr += 4u;
        }
    }

    /* edx is never written by the original, so leave in_edx alone. */
    return 0u;
    return 0u;
}
