/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199170 */
#define XI_TYPED
#include "menu_confyn_OnKeyDown_10199170.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "SetConfigDefault_10193870.h"

uintptr_t menu_confyn_OnKeyDown(struct o_10134b20_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (((uint16_t)arg2) != 1u)
        {
            edx = in_edx;
        }
        else
        {
            if (self->a_0[0].f_14_4 == 0)
            {
                eax = self->a_0[0].f_14_4;
                goto L_10199192;
            }
            eax = self->a_0[0].f_14_4;
            if (eax != 1u)
            {
                edx = in_edx;
                goto L_1019919c;
            }
            eax = (uint32_t)eax - 1u;
            loc_8 = 2u;
        L_10199194:;
            *out_edx = in_edx;
            ((XI_AT(-12) SetConfigDefault(loc_8, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            t1 = (*out_edx);
            edx = t1;
        }
    L_1019919c:;
        t2 = self->a_0[0].f_8_4;
        *out_edx = edx;
        t3 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
L_10199192:;
    loc_8 = 1u;
    goto L_10199194;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_confyn_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_confyn_OnKeyDown((struct o_10134b20_1 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
