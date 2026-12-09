/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102253c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_inner_step_102253c0.h"

uint32_t KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_inner_step(uint32_t param)
{
uint32_t eax = param;
    uint16_t w;

    if (eax != 0u)
    {
        w = (uint16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        eax = (eax & 0xFFFF0000u) | (uint32_t)w;

        if (w >= 0x4Cu && w <= 0x61u)
        {
            eax = (eax & 0xFFFFFF00u) | 1u;
        }
        else
        {
            eax = (eax & 0xFFFFFF00u);
        }
    }
    else
    {
        eax = (eax & 0xFFFFFF00u);
    }

    return eax;
    return eax;
}
