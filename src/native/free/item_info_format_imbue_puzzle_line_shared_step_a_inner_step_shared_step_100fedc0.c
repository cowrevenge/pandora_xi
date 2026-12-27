/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fedc0 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step_100fedc0.h"

uint32_t item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step(uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax)
{
    uintptr_t eax;
    if (((uint16_t)arg1) == 0xffffu)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100fee11;
    }
    if (((uint16_t)arg1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100fee11;
    }
    if (((uint16_t)arg1) == 0x200u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100fee11;
    }
    if (((uint16_t)arg1) == 0x201u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100fee11;
    }
    if (((uint16_t)arg1) == 0x202u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100fee11;
    }
    if (((uint16_t)arg1) == 0x203u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100fee11;
    }
    if (((uint16_t)arg1) == 0x108cu)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100fee11;
    }
    if (((uint16_t)arg1) == 0x108du)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100fee11;
    }
    if (((uint16_t)arg1) == 0x1525u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100fee11;
    }
    if (((uint16_t)arg1) == 0x1526u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_100fee11;
    }
    if (((int32_t)arg2) < 4)
    {
        eax = arg2;
        goto L_100fee11;
    }
    if (((int32_t)arg2) > 5)
    {
        eax = arg2;
        goto L_100fee11;
    }
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
L_100fee11:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step(a0, a1, a2) item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
