/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d93d0 */
#define XI_TYPED
#include "call_WSACleanup_100d93d0.h"

uintptr_t call_WSACleanup(uint32_t pnx_entry)
{
    switch (pnx_entry)
    {
        case 1:
            goto E_100d93d6;
        default:
            break;
    }
E_100d93d0:;
    XI_CALL((uintptr_t)g_1032947c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
E_100d93d6:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_WSACleanup(a0) ((uint32_t)(uintptr_t)call_WSACleanup(((a0) == 0x100d93d6u ? 1u : 0u)))
