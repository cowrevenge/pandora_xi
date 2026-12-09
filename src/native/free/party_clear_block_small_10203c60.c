/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "party_clear_block_small_10203c60.h"

uint32_t party_clear_block_small(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_ecx)
{
if (param1 != 0u)
    {
        uint32_t addr = param2;
        for (uint32_t i = 0u; i < 0xAFu; ++i)
        {
            xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(0u));
            addr += 4u;
        }

        /* rep stosd leaves ecx == 0 on the non-zero path. */
        *out_ecx = 0u;
    }

    /* eax is zero on both ret paths. edx is never written by the original. */
    return 0u;
    return 0u;
}
