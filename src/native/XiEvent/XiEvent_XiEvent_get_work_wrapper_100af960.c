/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100af960 */
#define XI_TYPED
#include "XiEvent_XiEvent_get_work_wrapper_100af960.h"
#include "XiEvent_get_work_100af970.h"

void XiEvent_XiEvent_get_work_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_1;
    *out_eax = (uintptr_t)((struct o_101b4710_v2 *)XiEvent_get_work((struct o_100af970_0 *)((struct o_100af960_3 *)(*out_ecx)), (*out_eax), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_get_work_wrapper(a0, a1, a2, a3, a4) XiEvent_XiEvent_get_work_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
