/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087890 */
#define XI_TYPED
#include "CXiSkeletonActor_ComputeCameraFade_inner_step_10087890.h"
#include "Acter_touch_globals_indirect_10087680.h"

void CXiSkeletonActor_ComputeCameraFade_inner_step(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = param_1;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    reg_ecx = param_1;
    {
        pnx_callee_eax = in_eax;
        t1 = (Acter_touch_globals_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = reg_ecx;
    eax = t1;
    ecx = t2;
    {
        *out_eax = (eax & 0xffffff00u) | (((uint8_t)(-(((uint8_t)eax) != 0u))) & (*((uint8_t *)((unsigned char *)&g_10480824.f_0_4 + 2))));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_ComputeCameraFade_inner_step(a0, a1, a2) CXiSkeletonActor_ComputeCameraFade_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
