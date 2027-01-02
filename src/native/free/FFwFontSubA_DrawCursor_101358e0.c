/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101358e0 */
#define XI_TYPED
#include "FFwFontSubA_DrawCursor_101358e0.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"
#include "TargetMenu_SetText_10150ce0.h"

uintptr_t FFwFontSubA_DrawCursor(struct o_101358e0_0 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100873b0_v102 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_ecx = g_1057847c;
    *out_edx = in_edx;
    t1 = g_1057847c;
    (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)(*out_ecx), 0u, 2u, reg_eax, (*out_edx), reg_esi, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (self->a_34[16].f_0 == 0)
    {
        eax = self->a_34[16].f_0;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = 0u;
        edi = (uintptr_t)(&self->a_34[17]);
    L_10135900:;
        t4 = (struct o_100873b0_v102 *)XI_NARROW(esi + (uint32_t)self->a_34[16].f_0);
        *out_ecx = ecx;
        t5 = (uint32_t)EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step((struct o_10134e90_0 *)t4, (uintptr_t)((struct o_101358e0_v13 *)edi), (uintptr_t)t4, edx, out_edx);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (((int32_t)(esi + 4u)) < 64)
        {
            ecx = t6;
            edx = t7;
            esi = esi + 4u;
            edi = (uintptr_t)((((struct o_101358e0_v13 *)edi) + (1)));
            goto L_10135900;
        }
        eax = t5;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_DrawCursor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) FFwFontSubA_DrawCursor((struct o_101358e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
