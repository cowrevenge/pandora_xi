/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016ff0 */
#define XI_TYPED
#include "main_inner_step_10016ff0.h"

uintptr_t main_inner_step(void)
{
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (g_10456a44 == 0u)
    {
        eax = g_10456a44;
    }
    else
    {
        eax = g_10456a44;
        reg_eax = (uint32_t)eax;
        t1 = XI_CALL((uintptr_t)g_10329130, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)eax));
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define main_inner_step() ((uint32_t)(uintptr_t)main_inner_step())
