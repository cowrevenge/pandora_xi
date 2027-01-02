/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253480 */
#define XI_TYPED
#include "XiInfo_End_shared_step_10253480.h"
#include "operator_delete_10311bf0.h"

void XiInfo_End_shared_step(void *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (((int32_t)arg1) <= 3)
    {
        t1 = (uintptr_t)((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0;
        ((struct o_10389d0d *)&g_10389d08.p_5)->a_0[(int32_t)arg1].f_0 = (uint8_t)0u;
        if (t1 == 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            eax = t1;
            (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t2 = (uint32_t)(*out_ecx);
            t3 = (*out_edx);
            ((struct o_10389d14 *)&g_10389d08.a_8[1])->a_0[(int32_t)arg1].f_0 = 0;
            ecx = t2;
            edx = t3;
        }
        if (((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)arg1].f_0 != 0)
        {
            eax = ((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)arg1].f_0;
            (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
            ((struct o_10389d18 *)&g_10389d08.a_8[2])->a_0[(int32_t)arg1].f_0 = 0u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiInfo_End_shared_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiInfo_End_shared_step((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
