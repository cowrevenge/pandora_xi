/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253670 */
#define XI_TYPED
#include "YkMyroom_IsAvailable_10253670.h"
#include "XiInfo_End_shared_step_10253480.h"

uint32_t YkMyroom_IsAvailable(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    struct o_100108b0_v517 *ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((*((struct o_100108b0_v517 **)&g_10668c78.a_0[0].p_7ac)) == 0)
    {
        eax = in_eax;
        edx = (uint32_t)in_edx;
    }
    else
    {
        ecx = *((struct o_100108b0_v517 **)&g_10668c78.a_0[0].p_7ac);
        reg_eax = in_eax;
        t1 = ((XI_AT(-8) XiInfo_End_shared_step((void *)ecx, 2u, in_edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_IsAvailable(a0, a1, a2, a3) (XI_SP(a1) YkMyroom_IsAvailable((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
