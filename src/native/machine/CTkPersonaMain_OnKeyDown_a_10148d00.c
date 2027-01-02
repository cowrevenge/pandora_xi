/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148d00 */
#define XI_TYPED
#include "CTkPersonaMain_OnKeyDown_a_10148d00.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkPersonaMain_menu_btlskill_10148ac0.h"
#include "KaListBox_fn_1022a620_1022a620.h"
#include "player_can_use_item_gate_10097d50.h"

uintptr_t CTkPersonaMain_OnKeyDown_a_10148d00(struct o_10148d00_0 *self, uintptr_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg_0x4)) == 5u)
    {
        goto L_10148d49;
    }
    if (((uint32_t)((int16_t)arg_0x4)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg_0x4)) - 6u;
        edx = in_edx;
        goto L_10148e6d;
    }
    if (((int16_t)self->f_18) >= 0)
    {
        goto L_10148d37;
    }
    t1 = self->f_8;
    *out_edx = in_edx;
    t2 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_10148d37:;
    reg_eax = ((uint32_t)((int16_t)arg_0x4)) - 6u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t4 = ((XI_AT(-12) CTkPersonaMain_menu_btlskill(&pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    self->f_18 = (uint16_t)0xffffu;
    *out_edx = t5;
    return t4;
L_10148d49:;
    if (((uint32_t)((int16_t)self->f_18)) == (((uint32_t)((int16_t)arg_0x8)) - 1u))
    {
        eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
        edx = in_edx;
        goto L_10148e6d;
    }
    reg_eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t6 = ((XI_AT(-12) CTkPersonaMain_menu_btlskill(&pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((((uint32_t)((int16_t)arg_0x8)) - 1u) != 5u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10148d81;
    }
    eax = t6;
    edx = t8;
    if (g_106671d4 == 0)
    {
        goto L_10148e67;
    }
    ecx = (uintptr_t)g_106671d4;
    reg_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t9 = ((XI_AT(-16) KaListBox_fn_1022a620((struct o_1022a620_0 *)((struct o_10148d00_v46 *)ecx), 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    self->f_18 = (uint16_t)0xffffu;
    *out_edx = t10;
    return t9;
L_10148d81:;
    if ((((uint32_t)((int16_t)arg_0x8)) - 1u) != 9u)
    {
        goto L_10148da6;
    }
    if (g_106671d4 == 0)
    {
        goto L_10148e67;
    }
    ecx = (uintptr_t)g_106671d4;
    reg_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t11 = ((XI_AT(-16) KaListBox_fn_1022a620((struct o_1022a620_0 *)((struct o_10148d00_v46 *)ecx), 2u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    self->f_18 = (uint16_t)0xffffu;
    *out_edx = t12;
    return t11;
L_10148da6:;
    if ((((uint32_t)((int16_t)arg_0x8)) - 1u) != 8u)
    {
        goto L_10148dc5;
    }
    *out_edx = edx;
    t13 = XI_CALL_AT(-8, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&g_10371978), (uintptr_t)0u);
    t14 = (*out_edx);
    self->f_18 = (uint16_t)0xffffu;
    *out_edx = t14;
    return t13;
L_10148dc5:;
    if ((((uint32_t)((int16_t)arg_0x8)) - 1u) != 0xau)
    {
        goto L_10148de6;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t15 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371964), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_edx);
    self->f_18 = (uint16_t)0xffffu;
    *out_edx = t16;
    return t15;
L_10148de6:;
    if ((((uint32_t)((int16_t)arg_0x8)) - 1u) != 0xbu)
    {
        goto L_10148dfe;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t17 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103718c4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    self->f_18 = (uint16_t)((uint16_t)(((uint32_t)((int16_t)arg_0x8)) - 1u));
    *out_edx = t18;
    return t17;
L_10148dfe:;
    if ((((uint32_t)((int16_t)arg_0x8)) - 1u) != 0xcu)
    {
        goto L_10148e18;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t19 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371950), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_edx);
    self->f_18 = (uint16_t)0xffffu;
    *out_edx = t20;
    return t19;
L_10148e18:;
    t21 = ((uint32_t)((int16_t)arg_0x8)) - 1u;
    t22 = (uintptr_t)(&g_103716b8.a_0[(int32_t)t21]);
    *out_edx = t22;
    {
        pnx_callee_eax = reg_eax;
        t23 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, t22, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    self->f_18 = (uint16_t)((uint16_t)t21);
    if (t21 != 6u)
    {
        eax = t23;
        edx = t25;
        esi = t21;
        goto L_10148e62;
    }
    ecx = t24;
    edx = t25;
    *out_edx = edx;
    t26 = player_can_use_item_gate();
    t27 = (*out_edx);
    if (((uint8_t)t26) == 0u)
    {
        edx = t27;
    }
    else
    {
        edx = t27;
        g_10578418->f_1c = (uint8_t)1u;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t28 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037193c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_edx);
    self->f_18 = (uint16_t)0xffffu;
    *out_edx = t29;
    return t28;
L_10148e62:;
    if (esi != 7u)
    {
        goto L_10148e6d;
    }
L_10148e67:;
    self->f_18 = (uint16_t)0xffffu;
L_10148e6d:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_OnKeyDown_a_10148d00(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkPersonaMain_OnKeyDown_a_10148d00((struct o_10148d00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
