/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101420a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_OnDrawCalc_inner_step_101420a0.h"

uint32_t menu_mp_OnDrawCalc_inner_step()
{
const uint32_t counter = 0x105782a8u;
    const uint32_t flag = 0x105782aau;

    uint16_t w = xi_ld16(XI_PTR(unsigned char *, counter) + (0));

    if (w != 0u)
    {
        uint16_t nw = (uint16_t)(w - 1u);
        xi_st16(XI_PTR(unsigned char *, counter) + (0), (uint16_t)(nw));

        if (nw != 0u)
        {
            return 0u;
        }
    }

    uint8_t b = xi_ld8(XI_PTR(unsigned char *, flag) + (0));
    if (b != 0u)
    {
        return 1u;
    }

    return 0u;
    return 0u;
}
