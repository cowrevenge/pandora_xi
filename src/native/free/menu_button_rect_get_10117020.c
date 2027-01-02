/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117020 */
#define XI_TYPED
#include "menu_button_rect_get_10117020.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uintptr_t menu_button_rect_get(struct o_10117020_0 *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_10117020_2 *eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10117020_v18 *t2;
    if (((struct o_10117020_2 *)arg_0x4) == 0)
    {
        goto L_10117049;
    }
    eax = ((struct o_10117020_2 *)arg_0x4);
    if (self->f_0 == 0)
    {
        edx = self->f_0;
        goto L_10117064;
    }
    edx = self->f_0;
    if (edx == 1u)
    {
        goto L_1011704c;
    }
    eax->f_0_2 = (uint16_t)0u;
    eax->f_2_2 = (uint16_t)0u;
    eax->f_4_2 = (uint16_t)0u;
    eax->f_6_2 = (uint16_t)0u;
L_10117049:;
    return (uint32_t)reg_eax;
L_1011704c:;
    t1 = (uint32_t)((int16_t)self->f_4->f_3a);
    (XI_AT(-20) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_4->f_5c, 0u, (uintptr_t)eax, t1, 1u, reg_ebx, reg_edi, (*out_edx), out_edx));
    return (uint32_t)reg_eax;
L_10117064:;
    t2 = self->f_4;
    arg_0x4 = (uintptr_t)eax;
    *out_edx = edx;
    {
        *out_edx = edx;
        reg_eax = (XI_AT(0) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t2, reg_edi, reg_esi, arg_0x4, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_button_rect_get(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_button_rect_get((struct o_10117020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
