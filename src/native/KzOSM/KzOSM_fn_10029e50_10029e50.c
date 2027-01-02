/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029e50 */
#define XI_TYPED
#include "KzOSM_fn_10029e50_10029e50.h"
#include "KzOSM_fn_1002a0c0_1002a0c0.h"
#include "KzObject_GetColliObjPos_100342a0.h"

void KzOSM_fn_10029e50(struct o_10029e50_0 *param_1, uintptr_t param_2, struct o_10029d30_v14 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_c = param_2;
    ((XI_AT(-8) KzObject_GetColliObjPos((struct o_100342a0_0 *)((struct o_10029e50_4 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    ((XI_AT(-8) KzOSM_fn_1002a0c0((struct o_1002a0c0_0 *)in_esi, (*out_edx), &pnx_callee_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10029e50(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KzOSM_fn_10029e50((struct o_10029e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10029d30_v14 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
