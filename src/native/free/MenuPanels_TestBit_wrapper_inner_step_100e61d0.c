/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e61d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_TestBit_wrapper_inner_step_100e61d0.h"

uint32_t MenuPanels_TestBit_wrapper_inner_step()
{
uint32_t eax = (XI_GLOBAL(uint32_t, 0x104DFD98u));
    if (eax == 0u)
    {
        return 0u;
    }

    uint8_t cl = xi_ld8(XI_PTR(unsigned char *, eax) + (184147));
    if (cl == 0u)
    {
        return 0u;
    }

    return eax + 0x2CF4Bu;
    return eax;
}
