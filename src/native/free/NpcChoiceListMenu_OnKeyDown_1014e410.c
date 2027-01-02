/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e410 */
#define XI_TYPED
#include "NpcChoiceListMenu_OnKeyDown_1014e410.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "NpcChoiceListMenu_get_selected_choice_1014e1d0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_query_fn_1014e0f0_1014e0f0.h"

uintptr_t NpcChoiceListMenu_OnKeyDown(struct o_1014e410_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int16_t)((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_56_2) > 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1014e4fe;
    }
    ecx = self->a_0[0].f_8_4;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1au)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        edi = ((uint32_t)in_edi & 0xffff0000u) | self->a_0[0].f_30_2;
        goto L_1014e4f2;
    }
    edi = ((uint32_t)in_edi & 0xffff0000u) | self->a_0[0].f_30_2;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 22:
            edx = 0u;
            goto L_1014e47e;
        case 1:
            ;
        case 21:
            goto L_1014e48d;
        case 2:
            ;
        case 24:
            edx = 2u;
            goto L_1014e49c;
        case 3:
            ;
        case 23:
            edx = 3u;
            goto L_1014e4ab;
        case 4:
            edx = 4u;
            goto L_1014e444;
        case 5:
            edx = 5u;
            goto L_1014e45e;
        case 8:
            edx = 6u;
            goto L_1014e4ba;
        case 26:
            edx = 7u;
            goto L_1014e4d0;
        case 6:
            ;
        case 7:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 25:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = 8u;
            goto L_1014e4f2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1014e444:;
    self->a_0[0].f_30_2 = (uint16_t)((uint16_t)((((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((uint16_t)(((uint16_t)arg2) + self->a_0[0].f_32_2))) - 1u));
    *out_edx = edx;
    t26 = self->a_0[0].f_32_2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = reg_esi;
        t27 = ((XI_AT(-12) NpcChoiceListMenu_get_selected_choice((struct o_1014e1d0_0 *)self, reg_edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
L_1014e4f2:;
    if (((uint16_t)edi) != self->a_0[0].f_30_2)
    {
        *out_eax = eax;
        *out_edx = edx;
        t30 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
L_1014e4fe:;
    *out_edx = edx;
    return eax;
L_1014e45e:;
    if (g_10485a70.f_0_1 != 1u)
    {
        *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        *out_edx = (uint32_t)edx;
        t23 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t24 = (uint32_t)(*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    }
    else
    {
        self->f_548 = (uint16_t)0xffu;
        *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
        *out_edx = (uint32_t)edx;
        t20 = (XI_AT(-12) SetMusicTrackVolume_B((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    }
    goto L_1014e4f2;
L_1014e47e:;
    t17 = (uint32_t)(XI_AT(-20) menu_query_fn_1014e0f0((struct o_1014e0f0_0 *)self, edi + 1u, 0u, 0u, reg_ebp, reg_ebx, 0u, 0u, 0u, 0u, 0u, out_edx));
    t18 = (uint32_t)(*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    goto L_1014e4f2;
L_1014e48d:;
    t14 = (uint32_t)(XI_AT(-20) menu_query_fn_1014e0f0((struct o_1014e0f0_0 *)self, edi - 1u, 0u, 0u, reg_ebp, reg_ebx, 0u, 0u, 0u, 0u, 0u, out_edx));
    t15 = (uint32_t)(*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    goto L_1014e4f2;
L_1014e49c:;
    t11 = (uint32_t)(XI_AT(-20) menu_query_fn_1014e0f0((struct o_1014e0f0_0 *)self, edi + 3u, 1u, 0u, reg_ebp, reg_ebx, 0u, 0u, 0u, 0u, 0u, out_edx));
    t12 = (uint32_t)(*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    goto L_1014e4f2;
L_1014e4ab:;
    t8 = (uint32_t)(XI_AT(-20) menu_query_fn_1014e0f0((struct o_1014e0f0_0 *)self, edi - 3u, 1u, 0u, reg_ebp, reg_ebx, 0u, 0u, 0u, 0u, 0u, out_edx));
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    goto L_1014e4f2;
L_1014e4ba:;
    t4 = ((((uint32_t)edx) & 0xffff0000u) | ((uint16_t)(((uint16_t)arg2) + self->a_0[0].f_32_2))) - 1u;
    t5 = (uint32_t)(XI_AT(-20) menu_query_fn_1014e0f0((struct o_1014e0f0_0 *)self, t4, 1u, 0u, reg_ebp, reg_ebx, 0u, 0u, 0u, 0u, 0u, out_edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    goto L_1014e4f2;
L_1014e4d0:;
    if (((struct o_1014e410_v41 *)ecx)->f_88 == 0)
    {
        eax = ((struct o_1014e410_v41 *)ecx)->f_88;
    }
    else
    {
        eax = ((struct o_1014e410_v41 *)ecx)->f_88;
        t2 = ((struct o_1007ffa0_v199 *)eax)->f_14;
        t3 = self->a_0[0].f_32_2;
        self->a_0[0].f_32_2 = (uint16_t)((uint16_t)((((uint32_t)ecx & 0xffff0000u) | t3) + (((uint32_t)eax & 0xffff0000u) | ((uint16_t)(t2 - t3)))));
        self->a_0[0].f_30_2 = (uint16_t)((uint16_t)(edi + (((uint32_t)eax & 0xffff0000u) | ((uint16_t)(t2 - t3)))));
        ecx = (((uint32_t)ecx & 0xffff0000u) | t3) + (((uint32_t)eax & 0xffff0000u) | ((uint16_t)(t2 - t3)));
        edx = edi + (((uint32_t)eax & 0xffff0000u) | ((uint16_t)(t2 - t3)));
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(t2 - t3));
    }
    goto L_1014e4f2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NpcChoiceListMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) NpcChoiceListMenu_OnKeyDown((struct o_1014e410_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
