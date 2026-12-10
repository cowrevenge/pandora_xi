/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10296480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixSet_copy_block_small_10296480.h"

uint32_t SqMatrixSet_copy_block_small(uint32_t dst, uint32_t src, uint32_t in_df, uint32_t in_eax, uint32_t *out_ecx)
{
if (in_df)
    {
        for (uint32_t i = 0u; i < 9u; ++i)
        {
            xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src) + (0))));
            dst -= 4u;
            src -= 4u;
        }
    }
    else
    {
        for (uint32_t i = 0u; i < 9u; ++i)
        {
            xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src) + (0))));
            dst += 4u;
            src += 4u;
        }
    }

    *out_ecx = 0u;
    return in_eax;
    return 0u;
}
