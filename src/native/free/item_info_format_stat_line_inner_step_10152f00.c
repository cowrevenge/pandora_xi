/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_stat_line_inner_step_10152f00.h"

uint32_t item_info_format_stat_line_inner_step(uint32_t param, uint32_t eax, uint32_t *out_eax)
{
*out_eax = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x12u, (uint32_t)(uintptr_t)(param));

    if (param == 0x16u)
    {
        *out_eax += 4u;
    }

    return *out_eax;
    return 0u;
}
