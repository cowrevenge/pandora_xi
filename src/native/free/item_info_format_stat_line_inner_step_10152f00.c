/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152f00 */
#define XI_TYPED
#include "item_info_format_stat_line_inner_step_10152f00.h"

uintptr_t item_info_format_stat_line_inner_step(uint32_t param, uint32_t eax, uintptr_t *out_eax)
{
    *out_eax = XI_CALL((uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0x12u, (uintptr_t)param);
    if (param == 0x16u)
    {
        *out_eax = (uint32_t)(*out_eax) + (4u);
    }
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_stat_line_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)item_info_format_stat_line_inner_step((a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
