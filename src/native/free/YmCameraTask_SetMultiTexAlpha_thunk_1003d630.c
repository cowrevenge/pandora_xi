/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003d630 */
#define XI_TYPED
#include "YmCameraTask_SetMultiTexAlpha_thunk_1003d630.h"
#include "YmCameraPath_ctor_1003d010.h"

void YmCameraTask_SetMultiTexAlpha_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(0) YmCameraPath_ctor((struct o_1003d010_0 *)((struct o_1003d630_2 *)(*out_ecx)), (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraTask_SetMultiTexAlpha_thunk(a0, a1, a2, a3) (XI_SP(a1) YmCameraTask_SetMultiTexAlpha_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
