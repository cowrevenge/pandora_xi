/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205010 */
#define XI_TYPED
#include "call_gcGroupBreakupSet_stub_10205010.h"

/* not converted yet: gcGroupBreakupSet */
#ifdef XI_JUDGE32
#include "gcGroupBreakupSet_100e9090.h"
#define gcGroupBreakupSet(a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupBreakupSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupBreakupSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void call_gcGroupBreakupSet_stub(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((uint32_t)gcGroupBreakupSet(0u, (*out_eax), (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_gcGroupBreakupSet_stub(a0, a1, a2, a3) call_gcGroupBreakupSet_stub((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
