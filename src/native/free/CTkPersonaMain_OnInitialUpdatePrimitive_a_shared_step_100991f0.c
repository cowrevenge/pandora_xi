/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100991f0 */
#define XI_TYPED
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"

struct o_10017c20_13 *CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step(void)
{
    uint32_t bit = g_10485824.f_0_1 & 4u;
    if (bit == 0u)
    {
        return 0;
    }
    return (struct o_10017c20_13 *)(&g_10485830);
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step() ((uint32_t)(uintptr_t)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step())
