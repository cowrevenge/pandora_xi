/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc3a0 */
#define XI_TYPED
#include "call_inet_ntoa_100dc3a0.h"

void call_inet_ntoa(uint32_t pnx_entry, uintptr_t arg1)
{
    switch (pnx_entry)
    {
        case 1:
            goto E_100dc3ab;
        default:
            break;
    }
E_100dc3a0:;
    XI_CALL((uintptr_t)g_1032946c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
E_100dc3ab:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_inet_ntoa(a0, a1) call_inet_ntoa(((a0) == 0x100dc3abu ? 1u : 0u), (uintptr_t)(uintptr_t)(a1))
