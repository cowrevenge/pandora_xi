/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100634a0 */
#define XI_TYPED
#include "YmSpline_dtor_100634a0.h"
#include "YmSpline_ReleaseTable_10063550.h"

void YmSpline_dtor(uintptr_t *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *param_1 = (uintptr_t)c_1032c088;
    (YmSpline_ReleaseTable((struct o_10063550_0 *)((struct o_10063480_v3 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSpline_dtor(a0, a1, a2, a3, a4) YmSpline_dtor((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
