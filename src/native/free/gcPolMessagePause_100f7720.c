/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7720 */
#define XI_TYPED
#include "gcPolMessagePause_100f7720.h"
#include "FFPMsg_Ctrl_DoPause_100f1e70.h"

void gcPolMessagePause(uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_104df908;
    if (g_104df908 != 0)
    {
        *out_eax = (XI_AT(-4) FFPMsg_Ctrl_DoPause(0u, 0, (*out_ecx), in_edi, (uint32_t)(*out_edx), in_esi, (struct o_100f1e70_1 *)in_edi, (struct o_100f1e70_7 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolMessagePause(a0, a1, a2, a3, a4, a5) (XI_SP(a2) gcPolMessagePause((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
