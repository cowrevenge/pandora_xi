/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccec0 */
#define XI_TYPED
#include "YkFurniture_YkFurniture_Move_step_compute_101ccec0.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_YkFurniture_compute_101cce60.h"

void YkFurniture_YkFurniture_Move_step_compute(uintptr_t self, uintptr_t *arg1, uint32_t *arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    struct o_10067bf0_v13 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uint32_t)((int8_t)((uintptr_t)((struct o_101ccec0_0 *)self)->a_0[0].f_6_1));
    *out_edx = in_edx;
    t2 = (YkFurniture_YkFurniture_compute(t1, &pnx_callee_eax), ((struct o_10067bf0_v13 *)pnx_callee_eax));
    t3 = (*out_edx);
    if (((int32_t)(*arg1)) >= ((int32_t)t2->f_0))
    {
        edx = t3;
        esi = (uintptr_t)t2;
    }
    else
    {
        eax = t2->f_0;
        edx = t3;
        esi = (uintptr_t)t2;
        *arg1 = eax;
    }
    if (((int32_t)(*arg3)) < ((int32_t)((struct o_101ccec0_v13 *)esi)->f_2))
    {
        eax = ((struct o_101ccec0_v13 *)esi)->f_2;
        *arg3 = (uint32_t)eax;
    }
    *out_edx = edx;
    t4 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    if (((int32_t)((uint32_t)t4 + (uint32_t)(*arg1))) < ((int32_t)((struct o_101ccec0_v13 *)esi)->f_1))
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        t6 = (YkFurniture_GetXSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        t7 = ((struct o_101ccec0_v13 *)esi)->f_1 - (uint32_t)t6;
        *arg1 = t7;
        edx = t7;
    }
    *out_edx = edx;
    t8 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    t9 = (*out_edx);
    if (((int32_t)((uint32_t)t8 + (*arg3))) >= ((int32_t)((struct o_101ccec0_v13 *)esi)->f_3))
    {
        edx = t9;
        t10 = (YkFurniture_GetZSize((struct o_101ceaf0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        t11 = ((struct o_101ccec0_v13 *)esi)->f_3 - (uint32_t)t10;
        *arg3 = t11;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_YkFurniture_Move_step_compute(a0, a1, a2, a3, a4, a5) YkFurniture_YkFurniture_Move_step_compute((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))
