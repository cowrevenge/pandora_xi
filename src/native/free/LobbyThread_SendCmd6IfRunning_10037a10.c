/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037a10 */
#define XI_TYPED
#include "LobbyThread_SendCmd6IfRunning_10037a10.h"
#include "LobbyThread_SendCmd6_102463e0.h"

void LobbyThread_SendCmd6IfRunning(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)g_1046393c;
    if (g_1046393c != 0)
    {
        (LobbyThread_SendCmd6(0xffffffff, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_SendCmd6IfRunning(a0, a1, a2, a3) LobbyThread_SendCmd6IfRunning((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
