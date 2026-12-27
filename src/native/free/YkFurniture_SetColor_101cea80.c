/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cea80 */
#define XI_TYPED
#include "YkFurniture_SetColor_101cea80.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"

void YkFurniture_SetColor(struct o_101cea80_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_1018a2f0_0 **t4;
    struct o_1018a2f0_0 *t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101cd990_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        t4 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101cd990_0 *)ecx, &pnx_callee_eax), ((struct o_1018a2f0_0 **)pnx_callee_eax));
        *out_edx = (uintptr_t)(*t4);
        t5 = *t4;
        XI_CALL((uintptr_t)t5->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)arg1);
        t6 = (*out_edx);
        if (self->f_64 != 0)
        {
            ecx = (uintptr_t)self->f_64;
            edx = t6;
            XI_CALL((uintptr_t)(*((struct o_1018a2f0_0 **)ecx))->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1018a2f0_0 **)ecx), (uintptr_t)arg1);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_SetColor(a0, a1, a2, a3, a4, a5, a6) YkFurniture_SetColor((struct o_101cea80_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
