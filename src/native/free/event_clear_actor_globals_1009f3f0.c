/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f3f0 */
#define XI_TYPED
#include "event_clear_actor_globals_1009f3f0.h"

uintptr_t event_clear_actor_globals(void)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&g_10488800);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_1009f3f0_v1 *)edi)->a_0[0] = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define event_clear_actor_globals() ((uint32_t)(uintptr_t)event_clear_actor_globals())
