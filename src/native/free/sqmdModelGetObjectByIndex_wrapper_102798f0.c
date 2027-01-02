/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102798f0 */
#define XI_TYPED
#include "sqmdModelGetObjectByIndex_wrapper_102798f0.h"
#include "sqmdModelGetObjectByIndex_10279730.h"

void sqmdModelGetObjectByIndex_wrapper(struct o_10279850_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (uintptr_t)((struct o_10002760_0 *)(XI_AT(-16) sqmdModelGetObjectByIndex((void *)((struct o_10279850_0 *)(*out_ecx)), (struct o_10279730_1 *)((struct o_10279850_0 *)(*out_ecx)), 5u, (*out_eax), param_2, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelGetObjectByIndex_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqmdModelGetObjectByIndex_wrapper((struct o_10279850_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
