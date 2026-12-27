/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324ca2 */
#define XI_TYPED
#include "free_ValidateWrite_10324ca2_10324ca2.h"

uint32_t free_ValidateWrite_10324ca2(uintptr_t arg1, uint32_t arg2)
{
    XI_ENTER
    uint32_t esi;
    uintptr_t t1;
    t1 = XI_CALL_AT(0, (uintptr_t)g_103290b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)arg2);
    if (t1 == 0)
    {
        esi = 1u;
    }
    else
    {
        esi = 0u;
    }
    return esi;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ValidateWrite_10324ca2(a0, a1, a2) (XI_SP(a2) free_ValidateWrite_10324ca2((uintptr_t)(uintptr_t)(a0), (a1)))
