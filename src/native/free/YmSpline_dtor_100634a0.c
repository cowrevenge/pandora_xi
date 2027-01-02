/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100634a0 */
#define XI_TYPED
#include "YmSpline_dtor_100634a0.h"
#include "YmSpline_ReleaseTable_10063550.h"

uintptr_t YmSpline_dtor(struct o_10010d20_v1456 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_1032c088;
    return YmSpline_ReleaseTable((struct o_10063550_0 *)param_1, in_edx, &pnx_callee_eax, out_ecx, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSpline_dtor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmSpline_dtor((struct o_10010d20_v1456 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
