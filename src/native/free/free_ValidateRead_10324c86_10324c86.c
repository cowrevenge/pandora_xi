/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324c86 */
#define XI_TYPED
#include "free_ValidateRead_10324c86_10324c86.h"

uint32_t free_ValidateRead_10324c86(uintptr_t param1, uintptr_t param2)
{
    uint32_t target = g_103292a0;
    uintptr_t bad = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param1, (uintptr_t)param2);
    return (bad == 0) ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ValidateRead_10324c86(a0, a1) free_ValidateRead_10324c86((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
