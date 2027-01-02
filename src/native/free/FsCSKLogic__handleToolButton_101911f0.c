/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101911f0 */
#define XI_TYPED
#include "FsCSKLogic__handleToolButton_101911f0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FsCSKLogic__changeKeyboard_101918c0.h"
#include "FsCSKLogic__shift_10191930.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"
#include "TextInputFiles_Nop_101908d0.h"
#include "YmSePlayBeep_10037c50.h"

void FsCSKLogic__handleToolButton(uint32_t pnx_entry, struct o_101911f0_1 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_101911f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10005a40_v6463 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_10005a40_v6463 *t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191201;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019120f;
        case 3:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191216;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191225;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019122f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191236;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191245;
        case 8:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191256;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019126a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191280;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191289;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191294;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101912af;
        case 14:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101912b9;
        case 15:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101912ce;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101912d6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101912f1;
        case 18:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191300;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191314;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019132a;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191339;
        case 22:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019134d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019135b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191363;
        case 25:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191379;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191382;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10191388;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019139a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101913a2;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101913ab;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101913b0;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101913b9;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101913be;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101913c7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101913cc;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101913d3;
        case 37:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101913ff;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1019140c;
        default:
            break;
    }
    if (self->f_18 == 0)
    {
        goto L_1019140c;
    }
    ecx = (uintptr_t)self->f_18;
E_10191201:;
    if (((uint32_t)arg1 - 1u) > 0xcu)
    {
        goto L_101913ff;
    }
E_1019120f:;
    switch ((uint32_t)arg1 - 1u)
    {
        case 0:
            goto L_10191216;
        case 1:
            goto L_10191256;
        case 2:
            goto L_10191280;
        case 3:
            eax = (uint32_t)arg1 - 1u;
            edx = in_edx;
            goto L_101912af;
        case 4:
            goto L_101912b9;
        case 5:
            goto L_101912ce;
        case 6:
            goto L_101912f1;
        case 7:
            goto L_10191300;
        case 8:
            goto L_1019132a;
        case 9:
            goto L_10191339;
        case 10:
            goto L_1019134d;
        case 11:
            goto L_10191379;
        case 12:
            goto L_1019139a;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10191216:;
E_10191216:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        eax = (uint32_t)arg1 - 1u;
        ecx = g_10456a28;
        edx = in_edx;
        goto L_101912af;
    }
E_10191225:;
    if (g_10662788 == 0)
    {
        eax = (uint32_t)arg1 - 1u;
        ecx = (uintptr_t)g_10662788;
    }
    else
    {
        ecx = (uintptr_t)g_10662788;
    E_1019122f:;
        if (((struct o_100030c0_v5 *)ecx)->f_8 == 0u)
        {
            eax = ((struct o_100030c0_v5 *)ecx)->f_8;
        }
        else
        {
            eax = ((struct o_100030c0_v5 *)ecx)->f_8;
        E_10191236:;
            t50 = ((struct o_1008db40_v808 *)eax)->f_34 & 0xfffffffeu;
            ((struct o_1008db40_v808 *)eax)->f_34 = t50;
            ecx = (uintptr_t)g_10662788;
        }
    }
E_10191245:;
    TargetMenu_MenuForwardItem8((struct o_1015dbb0_0 *)(&g_10621838), (uintptr_t)((struct o_101911f0_v144 *)ecx), 0u, out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10191256:;
E_10191256:;
    t41 = ((struct o_101911f0_v148 *)ecx)->f_f10c;
    *out_eax = (uint32_t)arg1 - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t42 = (FsCSKLogic__changeKeyboard((struct o_101917a0_0 *)self, 0xeu, t41, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (((int32_t)t42) < 0)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
        goto L_101912af;
    }
    eax = t42;
E_1019126a:;
    *out_eax = eax;
    *out_edx = self->f_18->a_0[0].f_0_4;
    t45 = (uintptr_t)self->f_18;
    t46 = self->f_18->a_0[0].f_0_4;
    t47 = XI_CALL_AT(-8, (uintptr_t)((struct o_1000d400_0 *)t46)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)t48, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10191280:;
E_10191280:;
    *out_eax = (uintptr_t)(*((struct o_10005a40_v6463 **)ecx));
    *out_edx = in_edx;
    t33 = *((struct o_10005a40_v6463 **)ecx);
    t34 = XI_CALL_AT(-8, (uintptr_t)t33->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6463 **)ecx), (uintptr_t)0u, 0u);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (((uint8_t)t34) == 0u)
    {
        eax = t34;
        ecx = t35;
        edx = t36;
        goto L_101912af;
    }
    eax = t34;
    edx = t36;
E_10191289:;
    if (self->f_18->f_f10c != 0)
    {
        ecx = (uintptr_t)self->f_18;
        goto L_101912af;
    }
    ecx = (uintptr_t)self->f_18;
E_10191294:;
    self->f_8 = 2u;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)ecx);
    t37 = *((uintptr_t *)ecx);
    t38 = XI_CALL_AT(-8, (uintptr_t)((struct o_1000d400_0 *)t37)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0x79u, (uintptr_t)0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)t39, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101912af:;
E_101912af:;
    (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101912b9:;
E_101912b9:;
    t24 = ((struct o_101911f0_v148 *)ecx)->f_f10c;
    *out_eax = (uint32_t)arg1 - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t25 = (FsCSKLogic__changeKeyboard((struct o_101917a0_0 *)self, 0xfu, t24, &pnx_callee_eax), pnx_callee_eax);
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
L_1019135b:;
E_1019135b:;
    if (((int32_t)eax) < 0)
    {
        goto L_101912af;
    }
E_10191363:;
    *out_eax = self->f_18->a_0[0].f_0_4;
    *out_edx = edx;
    t28 = self->f_18->a_0[0].f_0_4;
    t29 = (uintptr_t)self->f_18;
    t30 = XI_CALL_AT(-8, (uintptr_t)((struct o_1000d400_0 *)t28)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)t31, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101912ce:;
E_101912ce:;
    if (((struct o_101911f0_v233 *)ecx)->f_f10c != 0u)
    {
        eax = (uint32_t)arg1 - 1u;
        edx = in_edx;
        goto L_101912af;
    }
E_101912d6:;
    self->f_8 = 3u;
    *out_eax = (uint32_t)arg1 - 1u;
    *out_edx = *((uintptr_t *)ecx);
    t20 = *((uintptr_t *)ecx);
    t21 = XI_CALL_AT(-8, (uintptr_t)((struct o_1000d400_0 *)t20)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xfu, (uintptr_t)0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)t22, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101912f1:;
E_101912f1:;
    XI_CALL_AT(-8, (uintptr_t)(*((struct o_1000d400_0 **)ecx))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000d400_0 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)1u, (uintptr_t)0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10191300:;
E_10191300:;
    t11 = ((struct o_101911f0_v148 *)ecx)->f_f10c;
    *out_eax = (uint32_t)arg1 - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t12 = (FsCSKLogic__changeKeyboard((struct o_101917a0_0 *)self, 0x10u, t11, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((int32_t)t12) < 0)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_101912af;
    }
    eax = t12;
E_10191314:;
    *out_eax = eax;
    *out_edx = self->f_18->a_0[0].f_0_4;
    t15 = (uintptr_t)self->f_18;
    t16 = self->f_18->a_0[0].f_0_4;
    t17 = XI_CALL_AT(-8, (uintptr_t)((struct o_1000d400_0 *)t16)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)t18, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019132a:;
E_1019132a:;
    XI_CALL_AT(-8, (uintptr_t)(*((struct o_1000d400_0 **)ecx))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000d400_0 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xeu, (uintptr_t)0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10191339:;
E_10191339:;
    self->f_8 = 0u;
    self->f_20 = 0u;
    XI_CALL_AT(-8, (uintptr_t)(*((struct o_1000d400_0 **)ecx))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000d400_0 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)8u, (uintptr_t)0u, (uintptr_t)0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019134d:;
E_1019134d:;
    t7 = ((struct o_101911f0_v233 *)ecx)->f_f10c;
    *out_eax = (uint32_t)arg1 - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = (FsCSKLogic__shift((struct o_10191930_0 *)self, t7, &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    goto L_1019135b;
L_10191379:;
E_10191379:;
    *out_eax = (uint32_t)arg1 - 1u;
    *out_edx = (uintptr_t)(*((struct o_10005a40_v6463 **)ecx));
    t4 = *((struct o_10005a40_v6463 **)ecx);
    t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6463 **)ecx), (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        edx = t6;
    }
    else
    {
        edx = t6;
    E_10191382:;
        self->f_8 = 0u;
        self->f_20 = 0u;
    }
E_10191388:;
    XI_CALL_AT(-8, (uintptr_t)((struct o_101b5d10_v2674 *)self->f_18->a_0[0].f_0_4)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_18, (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0x1cu, (uintptr_t)0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019139a:;
E_1019139a:;
    if (self->f_24 != 3u)
    {
        eax = self->f_24;
    E_101913ab:;
        if (eax != 6u)
        {
        E_101913b9:;
            if (eax != 9u)
            {
            E_101913c7:;
                if (eax == 0xcu)
                {
                E_101913cc:;
                    self->f_14 = 0xau;
                }
            }
            else
            {
            E_101913be:;
                self->f_14 = 7u;
            }
        }
        else
        {
        E_101913b0:;
            self->f_14 = 4u;
        }
    }
    else
    {
        eax = self->f_24;
    E_101913a2:;
        self->f_14 = 1u;
    }
E_101913d3:;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10379908), (*out_esi), out_edx));
    t3 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103798f4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    self->f_8 = 0u;
    self->f_20 = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101913ff:;
E_101913ff:;
    TextInputFiles_Nop();
L_1019140c:;
E_1019140c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic__handleToolButton(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) FsCSKLogic__handleToolButton(((a0) == 0x10191201u ? 1u : (a0) == 0x1019120fu ? 2u : (a0) == 0x10191216u ? 3u : (a0) == 0x10191225u ? 4u : (a0) == 0x1019122fu ? 5u : (a0) == 0x10191236u ? 6u : (a0) == 0x10191245u ? 7u : (a0) == 0x10191256u ? 8u : (a0) == 0x1019126au ? 9u : (a0) == 0x10191280u ? 10u : (a0) == 0x10191289u ? 11u : (a0) == 0x10191294u ? 12u : (a0) == 0x101912afu ? 13u : (a0) == 0x101912b9u ? 14u : (a0) == 0x101912ceu ? 15u : (a0) == 0x101912d6u ? 16u : (a0) == 0x101912f1u ? 17u : (a0) == 0x10191300u ? 18u : (a0) == 0x10191314u ? 19u : (a0) == 0x1019132au ? 20u : (a0) == 0x10191339u ? 21u : (a0) == 0x1019134du ? 22u : (a0) == 0x1019135bu ? 23u : (a0) == 0x10191363u ? 24u : (a0) == 0x10191379u ? 25u : (a0) == 0x10191382u ? 26u : (a0) == 0x10191388u ? 27u : (a0) == 0x1019139au ? 28u : (a0) == 0x101913a2u ? 29u : (a0) == 0x101913abu ? 30u : (a0) == 0x101913b0u ? 31u : (a0) == 0x101913b9u ? 32u : (a0) == 0x101913beu ? 33u : (a0) == 0x101913c7u ? 34u : (a0) == 0x101913ccu ? 35u : (a0) == 0x101913d3u ? 36u : (a0) == 0x101913ffu ? 37u : (a0) == 0x1019140cu ? 38u : 0u), (struct o_101911f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_101911f0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
