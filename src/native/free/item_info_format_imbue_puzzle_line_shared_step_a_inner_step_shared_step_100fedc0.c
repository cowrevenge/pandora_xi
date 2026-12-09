/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fedc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step_100fedc0.h"

uint32_t item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t eax;

    if ((uint16_t)arg1 == 0xffffu)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100fee11;
    }
    if ((uint16_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100fee11;
    }
    if ((uint16_t)arg1 == 0x200u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100fee11;
    }
    if ((uint16_t)arg1 == 0x201u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100fee11;
    }
    if ((uint16_t)arg1 == 0x202u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100fee11;
    }
    if ((uint16_t)arg1 == 0x203u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100fee11;
    }
    if ((uint16_t)arg1 == 0x108cu)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100fee11;
    }
    if ((uint16_t)arg1 == 0x108du)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100fee11;
    }
    if ((uint16_t)arg1 == 0x1525u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100fee11;
    }
    if ((uint16_t)arg1 == 0x1526u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)arg1;
        goto L_100fee11;
    }
    if ((int32_t)arg2 < 4)
    {
        eax = arg2;
        goto L_100fee11;
    }
    if ((int32_t)arg2 > 5)
    {
        eax = arg2;
        goto L_100fee11;
    }
    return (arg2 & 0xffffff00u) | 1u;
L_100fee11: ;
    return eax & 0xffffff00u;
    return eax;
}
