/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245000 */
#define XI_TYPED
#include "menu_chswin_OnKeyDown_10245000.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_chswin_OnKeyDown_inner_step_102450a0.h"
#include "menu_chswin_OnKeyDown_inner_step_a_10245070.h"

uintptr_t menu_chswin_OnKeyDown(struct o_10145bc0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1024501f;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_10245045;
    }
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388888), 0u, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1024501f:;
    if (self->a_0[0].f_14 == 0)
    {
        eax = self->a_0[0].f_14;
        goto L_10245039;
    }
    eax = self->a_0[0].f_14;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        edx = in_edx;
        goto L_10245045;
    }
    t3 = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_eax = t3;
    *out_edx = in_edx;
    t4 = (menu_chswin_OnKeyDown_inner_step(t3), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10245039:;
    t6 = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_eax = eax;
    *out_edx = t6;
    menu_chswin_OnKeyDown_inner_step_a(t6, &pnx_callee_eax, &pnx_callee_ecx);
    t7 = (uint32_t)pnx_callee_eax;
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
L_10245045:;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_chswin_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_chswin_OnKeyDown((struct o_10145bc0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
