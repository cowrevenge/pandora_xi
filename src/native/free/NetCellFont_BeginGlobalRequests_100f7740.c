/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7740 */
#define XI_TYPED
#include "NetCellFont_BeginGlobalRequests_100f7740.h"
#include "gcPolMessageInit_100f76b0.h"

/* not converted yet: FFPMsg_Ctrl_DoRestart */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_DoRestart_100f1f00.h"
#define FFPMsg_Ctrl_DoRestart(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_DoRestart)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
extern uintptr_t FFPMsg_Ctrl_DoRestart(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t NetCellFont_BeginGlobalRequests(uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, struct o_100f7740_5 *in_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx = g_104df908;
    gcPolMessageInit(0u, ecx, &pnx_callee_eax, &pnx_callee_ecx);
    if (ecx != 0)
    {
        ((uint32_t)FFPMsg_Ctrl_DoRestart(0x0u, ecx, 1u, in_eax, in_ebp, in_ebx, in_edi, in_edx, (uintptr_t)in_esi, in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    }
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_BeginGlobalRequests(a0, a1, a2, a3, a4, a5, a6) NetCellFont_BeginGlobalRequests((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_100f7740_5 *)(uintptr_t)(a5))
