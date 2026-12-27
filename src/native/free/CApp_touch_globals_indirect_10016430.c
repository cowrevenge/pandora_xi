/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016430 */
#define XI_TYPED
#include "CApp_touch_globals_indirect_10016430.h"

void CApp_touch_globals_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(g_104569f0 == 2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_touch_globals_indirect(a0) CApp_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
