/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fee20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step_100fee20.h"

uint32_t item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step(uint32_t arg1, uint32_t arg2)
{
(void)arg1;

    uint32_t eax = arg2;

    if (eax == 0u)
    {
        return 0u;
    }

    uint32_t cl = xi_ld8(XI_PTR(unsigned char *, eax) + (0));

    if (cl == 0u || cl == 2u)
    {
        return eax;
    }

    return 0u;
    return eax;
}
