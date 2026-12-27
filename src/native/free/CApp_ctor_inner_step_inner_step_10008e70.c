/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008e70 */
#define XI_TYPED
#include "CApp_ctor_inner_step_inner_step_10008e70.h"

void CApp_ctor_inner_step_inner_step(void *self)
{
    XI_ENTER
    uintptr_t eax;
    if (g_10455c38 != 0u)
    {
        if (g_1045654c != 0)
        {
            eax = g_1045654c;
            XI_CALL_AT(0, (uintptr_t)g_10329130, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)eax);
            g_1045654c = 0u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_ctor_inner_step_inner_step(a0, a1) (XI_SP(a1) CApp_ctor_inner_step_inner_step((void *)(uintptr_t)(a0)))
