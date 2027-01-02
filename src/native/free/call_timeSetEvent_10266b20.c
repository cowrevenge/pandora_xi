/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266b20 */
#define XI_TYPED
#include "call_timeSetEvent_10266b20.h"

uintptr_t call_timeSetEvent(uint32_t pnx_entry, uintptr_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uintptr_t arg3)
{
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            goto E_10266b3f;
        default:
            break;
    }
    reg_eax = arg2;
    t1 = XI_CALL((uintptr_t)g_10329408, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5);
    eax = t1;
E_10266b3f:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_timeSetEvent(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)call_timeSetEvent(((a0) == 0x10266b3fu ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5)))
