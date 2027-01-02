/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136300 */
#define XI_TYPED
#include "AbilitySortMenuSubB_OnKeyDown_10136300.h"
#include "AbilitySortMenuSubB_OnKeyDown_inner_step_10136250.h"
#include "AbilitySortMenuSubB_OnKeyDown_shared_step_101356c0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t AbilitySortMenuSubB_OnKeyDown(struct o_1012e6d0_v172 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10135ab0_v24 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10136324;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_1013635c;
    }
    t1 = self->a_0[0].f_8_4;
    *out_edx = in_edx;
    t2 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_10136324:;
    *out_ecx = (uintptr_t)self;
    *out_edx = g_10663740;
    t4 = g_10663740;
    t5 = g_105781c8;
    t6 = AbilitySortMenuSubB_OnKeyDown_inner_step(arg2);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = AbilitySortMenuSubB_OnKeyDown_shared_step(t6, t4, (struct o_10134d90_v19 *)t5, reg_eax, out_ecx, out_edx);
    t10 = (*out_edx);
    t11 = self->a_0[0].f_8_4;
    *out_edx = t10;
    t12 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t11, 1u, t9, (*out_edx), &pnx_callee_eax, out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_1013635c:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubB_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) AbilitySortMenuSubB_OnKeyDown((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
