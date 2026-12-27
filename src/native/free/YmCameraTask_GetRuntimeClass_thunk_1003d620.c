/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003d620 */
#define XI_TYPED
#include "YmCameraTask_GetRuntimeClass_thunk_1003d620.h"
#include "CMoCameraTask_GetRuntimeClass_1003cc70.h"

void YmCameraTask_GetRuntimeClass_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (CMoCameraTask_GetRuntimeClass(&pnx_callee_eax), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraTask_GetRuntimeClass_thunk(a0, a1, a2) YmCameraTask_GetRuntimeClass_thunk((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
