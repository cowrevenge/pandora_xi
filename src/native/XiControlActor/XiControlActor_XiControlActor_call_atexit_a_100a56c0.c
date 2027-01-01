/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a56c0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_call_atexit_a_100a56c0.h"
#include "fn_103134c6_103134c6.h"

void XiControlActor_XiControlActor_call_atexit_a(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(-8) fn_103134c6(269113040u, in_eax, (*out_edx), in_eax, param_1, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_call_atexit_a(a0, a1, a2, a3) (XI_SP(a2) XiControlActor_XiControlActor_call_atexit_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
