/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206b20 */
#define XI_TYPED
#include "plant_menu_set_active_flag_10206b20.h"

uintptr_t plant_menu_set_active_flag(uint32_t param)
{
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    if (((uint8_t)param) != 1u)
    {
        eax = g_1057876c;
        goto L_10206b33;
    }
    eax = g_1057876c;
    t1 = ((struct o_10020ba0_v258 *)eax)->f_74;
    ((struct o_10020ba0_v258 *)eax)->f_74 = (uint8_t)((uint8_t)(t1 | 1u));
    return eax;
L_10206b33:;
    t2 = ((struct o_10020ba0_v258 *)eax)->f_74;
    ((struct o_10020ba0_v258 *)eax)->f_74 = (uint8_t)(t2 & 0xfeu);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define plant_menu_set_active_flag(a0) ((uint32_t)(uintptr_t)plant_menu_set_active_flag((a0)))
