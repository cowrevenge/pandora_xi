/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100feea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step_100feea0.h"

uint32_t item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t in_ecx, uint32_t *out_ecx)
{
(void)arg1;

    if (arg2 == 0u)
    {
        return 0u;
    }

    const uint32_t c = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));

    /* Original: mov cl, byte ptr [eax] */
    *out_ecx = (in_ecx & 0xFFFFFF00u) | (c & 0xFFu);

    if (c == 0u || c == 3u)
    {
        return arg2;
    }

    return 0u;
    return 0u;
}
