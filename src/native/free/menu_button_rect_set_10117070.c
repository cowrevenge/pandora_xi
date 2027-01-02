/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117070 */
#define XI_TYPED
#include "menu_button_rect_set_10117070.h"
#include "CTkMenuCtrlData_BlurFrame_P8KaWindowssss_10119020.h"
#include "CTkMenuCtrlData_GetButtonScale_10118980.h"

uintptr_t menu_button_rect_set(struct o_10117070_0 *self, struct o_10117070_2 *arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10117070_2 *eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10117070_v19 *t2;
    if (arg_0x4 == 0)
    {
        goto L_10117099;
    }
    eax = arg_0x4;
    if (self->f_0 == 0)
    {
        edx = self->f_0;
        goto L_101170b0;
    }
    edx = self->f_0;
    if (edx == 1u)
    {
        goto L_1011709c;
    }
    eax->f_0_2 = (uint16_t)0u;
    eax->f_2_2 = (uint16_t)0u;
    eax->f_4_2 = (uint16_t)0u;
    eax->f_6_2 = (uint16_t)0u;
L_10117099:;
    return (uint32_t)reg_eax;
L_1011709c:;
    t1 = (uint32_t)((int16_t)self->f_4->f_3a);
    (XI_AT(-12) CTkMenuCtrlData_GetButtonScale((struct o_10118980_0 *)self->f_4->f_5c, (struct o_10117020_2 *)eax, t1, reg_edi, (*out_edx), reg_esi, &pnx_callee_edi, out_edx));
    return (uint32_t)reg_eax;
L_101170b0:;
    t2 = self->f_4;
    arg_0x4 = eax;
    *out_edx = edx;
    {
        *out_edx = edx;
        reg_eax = ((XI_AT(0) CTkMenuCtrlData_BlurFrame_P8KaWindowssss((struct o_10119020_0 *)t2, (uint32_t)reg_edi, reg_esi, (uintptr_t)arg_0x4, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_button_rect_set(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_button_rect_set((struct o_10117070_0 *)(uintptr_t)(a0), (struct o_10117070_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
