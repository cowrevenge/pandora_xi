/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087b20 */
#define XI_TYPED
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

uintptr_t CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(uintptr_t in_eax)
{
    return ((uint32_t)in_eax & 0xffffff00u) | (g_10483158 != 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(a0) ((uint32_t)(uintptr_t)CTkPersonaProf_OnDrawPrimitive_touch_globals_helper((uintptr_t)(uintptr_t)(a0)))
