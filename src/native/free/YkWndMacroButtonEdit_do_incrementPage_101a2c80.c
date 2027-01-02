/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2c80 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_do_incrementPage_101a2c80.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"
#include "macro_format_default_name_101a2980.h"

uint32_t YkWndMacroButtonEdit_do_incrementPage(struct o_101a2c80_0 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (((int32_t)arg1) < 0)
    {
        eax = in_eax;
        goto L_101a2d29;
    }
    if (((int32_t)arg1) >= 40)
    {
        eax = in_eax;
        goto L_101a2d29;
    }
    if (self->f_235e == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_235e;
        goto L_101a2d29;
    }
    t1 = (uint32_t)(((int32_t)(self->f_1dbc - ((uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu)))) >> 1u);
    ((XI_AT(-28) FsMacroContainer_incrementPage((struct o_10043f00_0 *)self, t1, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    esi = 0u;
L_101a2cc8:;
    t2 = (uint32_t)(((int32_t)(esi - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >> 1u);
    ((XI_AT(-28) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_10043f00_0 *)self, t2, (uintptr_t)(&g_1034f7b4), 0u, 0u, 0u, reg_ebp, (uint32_t)reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t3 = (uint32_t)(((int32_t)((((uint32_t)arg1 * 0x14u) + esi) - ((uint32_t)(((int32_t)(((uint32_t)arg1 * 0x14u) + esi)) >> 0x1fu)))) >> 1u);
    ((XI_AT(-28) FsMacroContainer_incrementPage((struct o_10043f00_0 *)self, t3, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    if (((int32_t)(esi + 2u)) < 20)
    {
        esi = esi + 2u;
        goto L_101a2cc8;
    }
    t4 = (uint32_t)(((int32_t)(self->f_1dbc - ((uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu)))) >> 1u);
    *out_edx = (uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu);
    t5 = self->f_1dbc;
    ((XI_AT(-28) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_10043f00_0 *)self, t4, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, reg_ebp, (uint32_t)reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t6 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)(&self->p_234c);
    t7 = ((XI_AT(-28) macro_format_default_name(0u, (struct o_101a2980_1 *)self, arg1, (uint8_t *)(&self->p_234c), reg_ebp, reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_101a2d29:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_do_incrementPage(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndMacroButtonEdit_do_incrementPage((struct o_101a2c80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
