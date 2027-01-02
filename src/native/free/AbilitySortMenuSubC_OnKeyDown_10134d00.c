/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134d00 */
#define XI_TYPED
#include "AbilitySortMenuSubC_OnKeyDown_10134d00.h"
#include "AbilitySortMenuSubC_OnKeyDown_inner_step_10134990.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t AbilitySortMenuSubC_OnKeyDown(struct o_1012e6d0_v172 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10134d24;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_10134d40;
    }
    t1 = self->a_0[0].f_8_4;
    *out_edx = in_edx;
    t2 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), out_eax, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_10134d24:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    t4 = (XI_AT(-12) AbilitySortMenuSubC_OnKeyDown_inner_step(0u, (struct o_10134990_1 *)arg2, arg2, &pnx_callee_ecx, out_edx));
    t5 = self->a_0[0].f_8_4;
    *out_edx = t5;
    t6 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, t4, (*out_edx), out_eax, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_10134d40:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubC_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) AbilitySortMenuSubC_OnKeyDown((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
