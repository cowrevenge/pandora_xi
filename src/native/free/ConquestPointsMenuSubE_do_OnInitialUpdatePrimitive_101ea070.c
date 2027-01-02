/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ea070 */
#define XI_TYPED
#include "ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive_101ea070.h"
#include "ConquestPointsMenuSubB_OnInitialUpdatePrimitive_101e8da0.h"
#include "get_font_by_index_101c8c30.h"

void ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive(struct o_101ea070_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uintptr_t t3;
    struct o_n22455 **t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t **t9;
    *out_edx = in_edx;
    (XI_AT(-8) ConquestPointsMenuSubB_OnInitialUpdatePrimitive((struct o_101e8da0_0 *)self, reg_esi, out_ecx, out_edx));
    t1 = 0u;
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_n22455 **)pnx_callee_eax));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = (uintptr_t)t4;
        edx = t6;
        t7 = (*((struct o_n22455 **)eax))->f_250;
        t8 = (uintptr_t)(*((struct o_n22455 **)eax));
        self->f_2c = t7;
        eax = t8;
        ecx = t7;
    }
    *out_eax = eax;
    t9 = (get_font_by_index(2u, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    if (t9 != 0)
    {
        eax = (uintptr_t)t9;
        ecx = (uintptr_t)(&g_10381e16);
        edx = (uintptr_t)(&self->a_18[0]);
    L_101ea0a8:;
        t10 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)(*((uint16_t *)ecx))))];
        *((uint32_t *)edx) = t10;
        if ((uintptr_t)(((uint16_t *)ecx) + (1)) < (uintptr_t)(&g_10381e20))
        {
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            edx = (uintptr_t)(((uint32_t *)edx) + (1));
            goto L_101ea0a8;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ConquestPointsMenuSubE_do_OnInitialUpdatePrimitive((struct o_101ea070_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
