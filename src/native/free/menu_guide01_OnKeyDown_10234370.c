/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234370 */
#define XI_TYPED
#include "menu_guide01_OnKeyDown_10234370.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac_10234230.h"
#include "menu_guide01_OnKeyDown_inner_step_102342a0.h"
#include "menu_guide01_OnKeyDown_inner_step_a_10234280.h"
#include "menu_guide01_OnKeyDown_step_GetItemDataMenber_102342c0.h"

uintptr_t menu_guide01_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100013c0_v172 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_100013c0_v172 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023438c;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234393;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023439e;
        case 4:
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102343aa;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102343ad;
        case 6:
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102343be;
        case 7:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102343ce;
        case 8:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102343de;
        case 9:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102343ed;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234404;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234418;
        case 12:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023442a;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234441;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234455;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234467;
        case 16:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1023446f;
        case 17:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234474;
        case 18:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234481;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234488;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10234491;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_10234488;
    }
E_1023438c:;
    switch (((uint32_t)((int16_t)arg1)) - 3u)
    {
        case 2:
            goto L_10234393;
        case 3:
            goto L_102343de;
        case 0:
            goto L_102343ed;
        case 1:
            goto L_1023442a;
        case 6:
            goto L_10234467;
        case 4:
            ;
        case 5:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = in_edx;
            goto L_10234488;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10234393:;
E_10234393:;
    if (((struct o_10234370_1 *)self)->f_68_1 != 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 3u) & 0xffffff00u) | ((struct o_10234370_1 *)self)->f_68_1;
        edx = in_edx;
        goto L_10234491;
    }
E_1023439e:;
    if (((uint32_t)((int16_t)arg2)) == 9u)
    {
        goto L_102343ce;
    }
E_102343aa:;
    if (((uint32_t)((int16_t)arg2)) == 0xau)
    {
        goto L_102343be;
    }
E_102343ad:;
    t26 = ((struct o_10234370_1 *)self)->f_30;
    *out_edx = in_edx;
    t27 = ((XI_AT(-20) menu_guide01_OnKeyDown_step_GetItemDataMenber((struct o_102342c0_0 *)self, t26, t26, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_edx), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t28 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t28;
    return t27;
L_102343be:;
E_102343be:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 0xau;
    *out_edx = (uintptr_t)((struct o_10234370_1 *)self)->f_0;
    t29 = ((struct o_10234370_1 *)self)->f_0;
    t30 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t29 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)3u, (uintptr_t)arg2);
    t31 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t31;
    return t30;
L_102343ce:;
E_102343ce:;
    *out_eax = (uintptr_t)((struct o_10234370_1 *)self)->f_0;
    *out_edx = in_edx;
    t32 = ((struct o_10234370_1 *)self)->f_0;
    t33 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t32 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)4u, (uintptr_t)arg2);
    t34 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t34;
    return t33;
L_102343de:;
E_102343de:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = in_edx;
    t24 = ((XI_AT(-20) menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac((struct o_102041d0_v600 *)self, 1u, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t25 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t25;
    return t24;
L_102343ed:;
E_102343ed:;
    *out_ebx = arg2;
    *out_edx = in_edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t15 = (uint32_t)(XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 3u, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_10234418;
    }
    eax = t15;
    edx = t17;
E_10234404:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t18 = ((XI_AT(-24) KaListBox_OnKeyDown(self, 0x19u, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t19 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t19;
    return t18;
L_10234418:;
E_10234418:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t20 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = (XI_AT(-16) menu_guide01_OnKeyDown_inner_step_a((struct o_10234280_0 *)self, t20, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), out_edx));
    t23 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t23;
    return t22;
L_1023442a:;
E_1023442a:;
    *out_ebx = arg2;
    *out_edx = in_edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t6 = (uint32_t)(XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 3u, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10234455;
    }
    eax = t6;
E_10234441:;
    *out_eax = (uint32_t)eax;
    *out_edx = arg2;
    t9 = ((XI_AT(-24) KaListBox_OnKeyDown(self, 0x18u, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return t9;
L_10234455:;
E_10234455:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = (XI_AT(-16) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-16) menu_guide01_OnKeyDown_inner_step((struct o_10234280_0 *)self, t11, reg_ebp, (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), out_edx));
    t14 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return t13;
L_10234467:;
E_10234467:;
    if (((int16_t)arg2) < 9)
    {
        goto L_10234481;
    }
E_1023446f:;
    if (((int16_t)arg2) > 10)
    {
        goto L_10234481;
    }
E_10234474:;
    *out_eax = (uint32_t)((int16_t)arg2);
    *out_edx = in_edx;
    t2 = KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)self);
    t3 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_10234481:;
E_10234481:;
    *out_eax = (uint32_t)((int16_t)arg2);
    {
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t4 = (XI_AT(-16) KaListBox_EnableDrawCursor((struct o_10221cd0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10234488:;
E_10234488:;
    *out_eax = eax;
    *out_edx = edx;
    t35 = ((XI_AT(-24) KaListBox_OnKeyDown(self, arg1, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
L_10234491:;
E_10234491:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_guide01_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) menu_guide01_OnKeyDown(((a0) == 0x1023438cu ? 1u : (a0) == 0x10234393u ? 2u : (a0) == 0x1023439eu ? 3u : (a0) == 0x102343aau ? 4u : (a0) == 0x102343adu ? 5u : (a0) == 0x102343beu ? 6u : (a0) == 0x102343ceu ? 7u : (a0) == 0x102343deu ? 8u : (a0) == 0x102343edu ? 9u : (a0) == 0x10234404u ? 10u : (a0) == 0x10234418u ? 11u : (a0) == 0x1023442au ? 12u : (a0) == 0x10234441u ? 13u : (a0) == 0x10234455u ? 14u : (a0) == 0x10234467u ? 15u : (a0) == 0x1023446fu ? 16u : (a0) == 0x10234474u ? 17u : (a0) == 0x10234481u ? 18u : (a0) == 0x10234488u ? 19u : (a0) == 0x10234491u ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
