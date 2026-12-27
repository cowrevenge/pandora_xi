/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003650 */
#define XI_TYPED
#include "DebugOverlay_Draw_10003650.h"
#include "DebugOverlay_Update_10003710.h"

void DebugOverlay_Draw(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(0) DebugOverlay_Update((struct o_10003710_0 *)((struct o_10003650_2 *)(*out_ecx)), 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DebugOverlay_Draw(a0, a1, a2, a3) (XI_SP(a1) DebugOverlay_Draw((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
