/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f380 */
#define XI_TYPED
#include "EndOfStreamTimer_1025f380.h"

/* not converted yet: CBaseRenderer_TimerCallback */
#ifdef XI_JUDGE32
#include "CBaseRenderer_TimerCallback_1025f390.h"
#define CBaseRenderer_TimerCallback(a0, a1, a2, a3, a4, a6, a7, a8) (CBaseRenderer_TimerCallback)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void CBaseRenderer_TimerCallback(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void EndOfStreamTimer(uint32_t param_1, uint32_t param_2, struct o_1025f380_2 *param_3, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)param_3;
    (CBaseRenderer_TimerCallback((uintptr_t)((struct o_1025f380_2 *)(*out_ecx)), 0u, (uint32_t)(*out_edx), 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EndOfStreamTimer(a0, a1, a2, a3, a4, a5, a6) EndOfStreamTimer((a0), (a1), (struct o_1025f380_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
