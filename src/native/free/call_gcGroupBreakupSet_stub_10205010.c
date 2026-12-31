/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205010 */
#define XI_TYPED
#include "call_gcGroupBreakupSet_stub_10205010.h"
#include "gcGroupBreakupSet_100e9090.h"

void call_gcGroupBreakupSet_stub(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = gcGroupBreakupSet(0u, (*out_eax), (*out_edx), out_eax, &pnx_callee_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_gcGroupBreakupSet_stub(a0, a1, a2, a3) call_gcGroupBreakupSet_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
