/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135c00 */
#define XI_TYPED
#include "FFwFontSubA_OnKeyDown_inner_step_10135c00.h"
#include "CTkEquip_do_moveCursor_10131840.h"

uintptr_t FFwFontSubA_OnKeyDown_inner_step(struct o_10135c00_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (param_1->a_0[0].f_1c_4 != 2u)
    {
        eax = param_1->a_0[0].f_1c_4;
        goto L_10135c15;
    }
    t1 = arg_0x4;
    arg_0x4 = t1;
    {
        pnx_callee_eax = t1;
        *out_edx = in_edx;
        reg_eax = (XI_AT(0) CTkEquip_do_moveCursor(0u, (struct o_10131840_1 *)param_1, arg_0x4, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    return reg_eax;
L_10135c15:;
    if (eax != 1u)
    {
        goto L_10135c2e;
    }
    t2 = param_1->f_20_2;
    if (((uint16_t)t2) != 0u)
    {
        goto L_10135c2e;
    }
    t3 = arg_0x4;
    arg_0x4 = t3;
    *out_edx = t3;
    {
        pnx_callee_eax = eax;
        *out_edx = t3;
        reg_eax = (XI_AT(0) CTkEquip_do_moveCursor(0u, (struct o_10131840_1 *)param_1, arg_0x4, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    return reg_eax;
L_10135c2e:;
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_OnKeyDown_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) FFwFontSubA_OnKeyDown_inner_step((struct o_10135c00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
