/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7740 */
#define XI_TYPED
#include "NetCellFont_BeginGlobalRequests_100f7740.h"
#include "FFPMsg_Ctrl_DoRestart_100f1f00.h"
#include "gcPolMessageInit_100f76b0.h"

uint32_t NetCellFont_BeginGlobalRequests(uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx = g_104df908;
    (XI_AT(-4) gcPolMessageInit(0u, ecx, &pnx_callee_eax, &pnx_callee_ecx));
    if (ecx != 0)
    {
        (XI_AT(-8) FFPMsg_Ctrl_DoRestart(0u, ecx, 1u, in_eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    }
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_BeginGlobalRequests(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) NetCellFont_BeginGlobalRequests((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5)))
