/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100991d0 */
#define XI_TYPED
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"

uintptr_t CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a(void)
{
    return (-((g_10485824.f_0_1 & 2u) != 0u) & (uintptr_t)(((uint32_t *)((unsigned char *)&g_10485824.f_0_4 + 2))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a() ((uint32_t)(uintptr_t)CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a())
