/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037a10 */
#define XI_TYPED
#include "LobbyThread_SendCmd6IfRunning_10037a10.h"
#include "LobbyThread_SendCmd6_102463e0.h"

uintptr_t LobbyThread_SendCmd6IfRunning(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (g_1046393c == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (uintptr_t)g_1046393c;
        reg_eax = in_eax;
        {
            pnx_callee_eax = reg_eax;
            t1 = (LobbyThread_SendCmd6((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_SendCmd6IfRunning(a0, a1, a2, a3) ((uint32_t)(uintptr_t)LobbyThread_SendCmd6IfRunning((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
