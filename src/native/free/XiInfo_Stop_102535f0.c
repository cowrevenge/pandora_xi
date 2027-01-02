/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102535f0 */
#define XI_TYPED
#include "XiInfo_Stop_102535f0.h"
#include "XiInfo_End_shared_step_10253480.h"

uintptr_t XiInfo_Stop(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_100108b0_v517 *ecx;
    uint32_t t1;
    if ((*((struct o_100108b0_v517 **)&g_10668c78.a_0[0].p_7ac)) == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = *((struct o_100108b0_v517 **)&g_10668c78.a_0[0].p_7ac);
        reg_eax = in_eax;
        t1 = ((XI_AT(-8) XiInfo_End_shared_step((void *)ecx, 0u, in_edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiInfo_Stop(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) XiInfo_Stop((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
