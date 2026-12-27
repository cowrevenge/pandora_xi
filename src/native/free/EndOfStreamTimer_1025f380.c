/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f380 */
#define XI_TYPED
#include "EndOfStreamTimer_1025f380.h"
#include "CBaseRenderer_TimerCallback_1025f390.h"

void EndOfStreamTimer(uint32_t param_1, uint32_t param_2, struct o_1025f380_2 *param_3, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)param_3;
    ((XI_AT(-4) CBaseRenderer_TimerCallback((struct o_1025f390_0 *)((struct o_1025f380_2 *)(*out_ecx)), 0u, (uint32_t)(*out_edx), 0u, 0, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EndOfStreamTimer(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) EndOfStreamTimer((a0), (a1), (struct o_1025f380_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
