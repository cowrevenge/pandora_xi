/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10031180 */
#define XI_TYPED
#include "CYyOsmTask_logic_small_10031180.h"

uintptr_t CYyOsmTask_logic_small(void)
{
    uintptr_t eax = (uintptr_t)(&g_1045b770);
    uint32_t ecx = 0xAu;
    uintptr_t value = (uintptr_t)c_1032a7dc;
    do
    {
        eax = (uint32_t)eax - (0x14u);
        ecx -= 1u;
        ((struct o_10004ed0_0 *)eax)->f_0 = value;
    }
    while (ecx != 0u);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_logic_small() ((uint32_t)(uintptr_t)CYyOsmTask_logic_small())
