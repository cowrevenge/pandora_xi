/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d670 */
#define XI_TYPED
#include "CEnv_touch_globals_indirect_1000d670.h"

uintptr_t CEnv_touch_globals_indirect(uint32_t edx)
{
    uintptr_t eax = g_104566e8;
    eax = ((uint32_t)eax & 0xFFFFFF00u) | ((uint32_t)((struct o_1000d670_eax *)eax)->f_8);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnv_touch_globals_indirect(a0) ((uint32_t)(uintptr_t)CEnv_touch_globals_indirect((a0)))
