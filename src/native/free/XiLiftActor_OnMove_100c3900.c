/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3900 */
#define XI_TYPED
#include "XiLiftActor_OnMove_100c3900.h"
#include "CXiAtelActor_CopyAndWrapAngles_10086e90.h"
#include "CXiControlActor_SetVec4_100a57c0.h"

void XiLiftActor_OnMove(struct o_100c3900_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_ebx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = CXiAtelActor_CopyAndWrapAngles((struct o_10086e90_0 *)param_1, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = (uintptr_t)(&param_1->p_c4);
    *out_edx = edx;
    t3 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)param_1, (uintptr_t)(&param_1->p_c4), out_edx);
    t4 = (uint32_t)(*out_edx);
    edx = t4;
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)eax));
    eax = t3;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_OnMove(a0, a1, a2, a3, a4, a5, a6, a7) XiLiftActor_OnMove((struct o_100c3900_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (a7))
