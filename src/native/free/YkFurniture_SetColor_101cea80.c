/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cea80 */
#define XI_TYPED
#include "YkFurniture_SetColor_101cea80.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"

uintptr_t YkFurniture_SetColor(struct o_101cea80_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t *t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        {
            pnx_callee_eax = eax;
            t4 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)ecx, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
        }
        *out_edx = *t4;
        t5 = *t4;
        XI_CALL_AT(-8, (uintptr_t)((struct o_1001ad00_v432 *)t5)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t6 = (*out_edx);
        if (self->f_64 != 0)
        {
            ecx = (uintptr_t)self->f_64;
            edx = t6;
            XI_CALL_AT(-8, (uintptr_t)((struct o_1002dc10_v2476 *)ecx)->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1002dc10_v2476 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)arg1);
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_SetColor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkFurniture_SetColor((struct o_101cea80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
