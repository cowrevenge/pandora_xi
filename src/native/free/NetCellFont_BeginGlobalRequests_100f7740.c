/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7740 */
#define XI_TYPED
#include "NetCellFont_BeginGlobalRequests_100f7740.h"
#include "FFPMsg_Ctrl_DoRestart_100f1f00.h"
#include "gcPolMessageInit_100f76b0.h"

uint32_t NetCellFont_BeginGlobalRequests(uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    reg_edx = in_edx;
    t1 = (XI_AT(-4) gcPolMessageInit(reg_eax, reg_ecx, &pnx_callee_eax, &reg_ecx));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    if (g_104df908 != 0)
    {
        ecx = g_104df908;
        t3 = (XI_AT(-8) FFPMsg_Ctrl_DoRestart(0u, ecx, 1u, eax, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
        eax = t3;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_BeginGlobalRequests(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) NetCellFont_BeginGlobalRequests((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
