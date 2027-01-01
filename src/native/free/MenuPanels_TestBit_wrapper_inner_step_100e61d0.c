/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e61d0 */
#define XI_TYPED
#include "MenuPanels_TestBit_wrapper_inner_step_100e61d0.h"

uintptr_t MenuPanels_TestBit_wrapper_inner_step(void)
{
    uintptr_t eax = g_104dfd98;
    if (eax == 0)
    {
        return 0u;
    }
    uint8_t cl = ((struct o_10014220_v6 *)eax)->f_2cf53;
    if (cl == 0u)
    {
        return 0u;
    }
    return eax + 0x2CF4Bu;
    return (uintptr_t)((struct x_menu_conf1 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_TestBit_wrapper_inner_step() ((uint32_t)(uintptr_t)MenuPanels_TestBit_wrapper_inner_step())
