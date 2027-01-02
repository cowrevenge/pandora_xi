/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ea0d0 */
#define XI_TYPED
#include "ConquestPointsMenuSubF_OnInitialUpdatePrimitive_101ea0d0.h"
#include "ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive_101ea070.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t ConquestPointsMenuSubF_OnInitialUpdatePrimitive(struct o_101ea0d0_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t2;
    uintptr_t t3;
    struct o_n22453 **t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive((struct o_101ea070_0 *)self, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n22453 **)pnx_callee_eax));
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t5;
    }
    else
    {
        eax = (uintptr_t)t4;
        t6 = (*((struct o_n22453 **)eax))->f_248;
        self->f_34 = t6;
        t7 = (*((struct o_n22453 **)eax))->f_264;
        self->f_38 = t7;
        t8 = (*((struct o_n22453 **)eax))->f_268;
        self->f_3c = t8;
        t9 = (*((struct o_n22453 **)eax))->f_234;
        self->f_40 = t9;
        ecx = (uintptr_t)(&self->p_44);
        edx = 1u;
    L_101ea12b:;
        if (((int32_t)((uint32_t)edx)) <= 3)
        {
            ebp = (uintptr_t)(*((struct o_n22453 **)eax));
            esi = ((uint32_t)((uintptr_t)((uint32_t *)ecx) - (uintptr_t)self)) + 0x1f4u;
        }
        else
        {
            ebp = (uintptr_t)(*((struct o_n22453 **)eax));
            esi = ((uint32_t)((uintptr_t)((uint32_t *)ecx) - (uintptr_t)self)) + 0x21cu;
        }
        t10 = *(uint32_t *)(ebp + esi);
        *((uint32_t *)ecx) = t10;
        if (((int32_t)(((uint32_t)edx) + 1u)) < 8)
        {
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
            edx = ((uint32_t)edx) + 1u;
            goto L_101ea12b;
        }
        edx = ((uint32_t)edx) + 1u;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubF_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) ConquestPointsMenuSubF_OnInitialUpdatePrimitive((struct o_101ea0d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
