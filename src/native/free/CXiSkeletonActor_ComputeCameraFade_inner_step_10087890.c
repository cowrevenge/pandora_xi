/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087890 */
#define XI_TYPED
#include "CXiSkeletonActor_ComputeCameraFade_inner_step_10087890.h"
#include "Acter_touch_globals_indirect_10087680.h"

void CXiSkeletonActor_ComputeCameraFade_inner_step(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = (Acter_touch_globals_indirect(out_eax), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)((-(cVar1 != '\0')) & ((struct o_10480826 *)((unsigned char *)&g_10480824.f_0_4 + 2))->f_0_4)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_ComputeCameraFade_inner_step(a0, a1, a2) CXiSkeletonActor_ComputeCameraFade_inner_step((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
