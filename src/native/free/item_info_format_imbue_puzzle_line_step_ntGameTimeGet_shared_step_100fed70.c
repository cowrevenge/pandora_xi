/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fed70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_100fed70.h"

uint32_t item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step(uint32_t arg1, uint32_t arg2)
{
(void)arg1;

    uint32_t result = arg2 & 0xFFFFFF00u;

    if (arg2 != 0u && xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 1u)
    {
        result |= (uint32_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
    }

    return result;
    return 0u;
}
