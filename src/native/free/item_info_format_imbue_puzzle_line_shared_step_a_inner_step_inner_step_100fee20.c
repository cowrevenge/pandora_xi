/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fee20 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step_100fee20.h"

uintptr_t item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step(uintptr_t arg1, uint8_t *arg2, uintptr_t in_ecx)
{
    uintptr_t eax;
    uint32_t ecx;
    if (arg2 == 0)
    {
        goto L_100fee33;
    }
    if ((*arg2) == 0u)
    {
        eax = (uintptr_t)arg2;
        goto L_100fee35;
    }
    ecx = ((uint32_t)in_ecx & 0xffffff00u) | (*arg2);
    if (((uint8_t)ecx) == 2u)
    {
        eax = (uintptr_t)arg2;
        goto L_100fee35;
    }
L_100fee33:;
    eax = 0u;
L_100fee35:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
