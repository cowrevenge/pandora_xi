/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10215440 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_10215440.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_10211ec0.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_a_10215050.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_b_10215030.h"
#include "game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10212050.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_inner_step_10215700.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_inner_step_a_10214860.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_step_C_10214cd0.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(uint32_t pnx_entry, struct o_10215440_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10215440_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    uint32_t l_c;
    struct o_100016c0_v840 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    struct o_10215440_v159 *t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10215456;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10215487;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_10215566;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_10215578;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_10215585;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_1021558a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_1021558d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_102155a4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_1021561f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10215682;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10215688;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102156a8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_102156ac;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_102156b2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_102156c1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102156da;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102156e3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102156e8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102156f6;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_10.f_0 = 0u;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ecx = (uintptr_t)self;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    E_10215456:;
        t1 = ((struct o_10025260_v42 *)eax)->f_4;
        l_8.f_0 = t1;
        l_1c.f_0 = (uintptr_t)(&l_8);
        t2 = ((struct o_10025260_v42 *)eax)->f_8;
        *(&l_8.f_4) = t2;
        *out_eax = (uintptr_t)(&l_8);
        t3 = game_call_helper_indirect_h_shared_step_shared_step_a((struct o_10215050_0 *)self, (struct o_100ad950_2 *)(&l_8));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        t6 = self->f_178_2;
        self->f_178_2 = (uint16_t)((uint16_t)(((t6 ^ (uint32_t)t3) & 0xfu) ^ t6));
        eax = t3;
        ecx = ((uint32_t)t4 & 0xffff0000u) | t6;
    }
E_10215487:;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_edi;
    t7 = self->f_16a;
    t8 = self->f_17a;
    t9 = self->f_166;
    self->f_18e = (uint16_t)((uint16_t)t9);
    self->f_190 = (uint16_t)((uint16_t)(t7 + t8));
    l_24.f_0 = 0x80808000u;
    l_28.f_0 = (uintptr_t)(&self->f_17c);
    self->f_18a = (uint16_t)((uint16_t)(((uint16_t)t9) + self->f_17c));
    t10 = self->f_17e;
    self->f_18c = (uint16_t)((uint16_t)(t10 + ((uint16_t)(t7 + t8))));
    t11 = self->f_16a;
    t12 = self->f_186;
    t13 = self->f_16c;
    t14 = self->f_184;
    t15 = self->f_168;
    t16 = self->f_166;
    self->f_194 = (uint16_t)((uint16_t)(t11 + ((uint16_t)(t12 - t13))));
    self->f_192 = (uint16_t)((uint16_t)(((uint16_t)(t14 - t15)) - t16));
    t17 = ((uint32_t)in_ebp & 0xffff0000u) | self->f_166;
    l_c = t17;
    t18 = self->f_16a;
    t19 = self->f_c;
    t19->f_14 = (uint16_t)((uint16_t)t17);
    t19->f_16 = (uint16_t)((uint16_t)t18);
    t20 = self->f_18a;
    t19->f_10 = (uint16_t)((uint16_t)(((uint16_t)t17) + t20));
    t19->f_12 = (uint16_t)((uint16_t)(((uint16_t)t18) + self->f_18c));
    t21 = self->f_192;
    t19->f_18 = (uint16_t)((uint16_t)t21);
    t19->f_1a = (uint16_t)0u;
    {
        *out_edx = (uintptr_t)(&self->f_17c);
        (XI_AT(-44) game_call_helper_indirect_h_shared_step_shared_step((uintptr_t)t19, (struct o_10003640_1 *)(&self->f_17c), 0x80808000u, (struct o_100030c0_v5 *)(*out_eax), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    }
    l_c = 0u;
    eax = 0u;
    ecx = (uintptr_t)(&t19->f_10);
    ebx = 0u;
    edi = (uintptr_t)(&t19->f_10);
    loc_c = 0u;
    loc_10 = 0u;
L_10215566:;
E_10215566:;
    if (self->a_8c[(int32_t)((uint32_t)((int16_t)eax))].f_0 == 0)
    {
        edx = (uint32_t)((int16_t)eax);
    }
    else
    {
        edx = (uint32_t)((int16_t)eax);
        ebp = (uintptr_t)self->a_8c[(int32_t)((uint32_t)((int16_t)eax))].f_0;
    E_10215578:;
        if (edx != self->f_148)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10049570_v162 *)ebp)->f_28;
        E_1021558a:;
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint32_t)edx & 0xfdu);
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10049570_v162 *)ebp)->f_28;
        E_10215585:;
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)edx | 2u));
        }
    E_1021558d:;
        ((struct o_102136d0_v520 *)ebp)->f_28 = (uint8_t)((uint8_t)edx);
        l_24.f_0 = 0x80808080u;
        if (((uint16_t)eax) != 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | self->f_174;
            edi = (uintptr_t)(&((struct o_102136d0_v520 *)ebp)->p_10);
        E_1021561f:;
            t32 = ((struct o_102136d0_v406 *)ecx)->f_6;
            t33 = ((struct o_102136d0_v406 *)ecx)->f_a;
            t34 = self->f_170;
            ((struct o_102136d0_v530 *)edi)->f_4 = (uint16_t)((uint16_t)t34);
            ((struct o_102136d0_v530 *)edi)->f_6 = (uint16_t)((uint16_t)(t32 + ((uint16_t)(((uint16_t)eax) + t33))));
            t35 = self->f_18a;
            ((struct o_102136d0_v530 *)edi)->f_0 = (uint16_t)((uint16_t)(((uint16_t)t34) + t35));
            ((struct o_102136d0_v530 *)edi)->f_2 = (uint16_t)((uint16_t)(self->f_18c + ((uint16_t)(t32 + ((uint16_t)(((uint16_t)eax) + t33))))));
            l_28.f_0 = (uintptr_t)(&self->f_17c);
            t36 = self->f_192;
            t37 = self->f_172;
            t38 = self->f_170;
            ((struct o_102136d0_v530 *)edi)->f_a = (uint16_t)0u;
            ((struct o_102136d0_v530 *)edi)->f_8 = (uint16_t)((uint16_t)(((uint16_t)(t36 - t37)) - t38));
            *out_eax = (uintptr_t)(&self->f_17c);
            t39 = (XI_AT(-44) game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10212050_0 *)((struct o_102136d0_v549 *)ebp), (uintptr_t)(&self->f_17c), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t36 - t37)) - t38)), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t40 = (*out_edx);
            if (((uint8_t)t39) != 1u)
            {
                edx = t40;
                goto L_102156a8;
            }
            edx = t40;
        E_10215682:;
            if (((struct o_10215440_v233 *)ebp)->f_29 & 1u)
            {
                goto L_102156a8;
            }
        E_10215688:;
            t41 = l_c;
            l_24.f_0 = t41;
            l_28.f_0 = (uintptr_t)((struct o_10003640_1 *)edi);
            l_2c.f_0 = (uintptr_t)((struct o_10003640_1 *)edi);
            l_30.f_0 = (uintptr_t)(&l_8);
            t42 = l_10.f_0;
            l_34.f_0 = t42;
            *out_eax = t41;
            *out_edx = t42;
            t43 = (XI_AT(-56) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_step_C((struct o_10214cd0_0 *)self, (uintptr_t)((struct o_10003640_1 *)edi), t41, (struct o_10214980_1 *)((struct o_10003640_1 *)edi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t42, (uintptr_t)(&l_8), &pnx_callee_eax, out_edx));
            t44 = (*out_edx);
            l_10.f_0 = t43;
            edx = t44;
            ebx = t43;
            loc_10 = t43;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | self->f_174;
            edi = (uintptr_t)(&((struct o_102136d0_v520 *)ebp)->p_10);
        E_102155a4:;
            t22 = ((struct o_102136d0_v406 *)ecx)->f_6;
            t23 = ((struct o_102136d0_v406 *)ecx)->f_a;
            t24 = self->f_170;
            ((struct o_102136d0_v530 *)edi)->f_4 = (uint16_t)((uint16_t)t24);
            ((struct o_102136d0_v530 *)edi)->f_6 = (uint16_t)((uint16_t)(t22 + ((uint16_t)(((uint16_t)eax) + t23))));
            t25 = self->f_18a;
            ((struct o_102136d0_v530 *)edi)->f_0 = (uint16_t)((uint16_t)(((uint16_t)t24) + t25));
            ((struct o_102136d0_v530 *)edi)->f_2 = (uint16_t)((uint16_t)(self->f_18c + ((uint16_t)(t22 + ((uint16_t)(((uint16_t)eax) + t23))))));
            l_28.f_0 = (uintptr_t)(&self->f_17c);
            t26 = self->f_192;
            t27 = self->f_172;
            t28 = self->f_170;
            ((struct o_102136d0_v530 *)edi)->f_a = (uint16_t)0u;
            ((struct o_102136d0_v530 *)edi)->f_8 = (uint16_t)((uint16_t)(((uint16_t)(t26 - t27)) - t28));
            (XI_AT(-44) game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10212050_0 *)((struct o_102136d0_v549 *)ebp), (uintptr_t)(&self->f_17c), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t26 - t27)) - t28)), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t29 = (*out_edx);
            l_24.f_0 = 0u;
            l_28.f_0 = (uintptr_t)((struct o_102136d0_v530 *)edi);
            l_2c.f_0 = (uintptr_t)((struct o_102136d0_v530 *)edi);
            l_30.f_0 = (uintptr_t)(&l_8);
            l_34.f_0 = ebx;
            *out_eax = (uintptr_t)(&l_8);
            *out_edx = t29;
            t30 = (XI_AT(-56) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_step_C((struct o_10214cd0_0 *)self, (uintptr_t)((struct o_102136d0_v530 *)edi), 0u, (struct o_10214980_1 *)((struct o_102136d0_v530 *)edi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), ebx, (uintptr_t)(&l_8), &pnx_callee_eax, out_edx));
            t31 = (*out_edx);
            l_10.f_0 = t30;
            edx = t31;
            ebx = t30;
            loc_10 = t30;
        }
    L_102156ac:;
    E_102156ac:;
        eax = l_c;
        ecx = edi;
    }
E_102156b2:;
    l_c = (uint32_t)((uint32_t)eax + 1u);
    if (((int16_t)((uint32_t)eax + 1u)) < 31)
    {
        loc_c = (uint32_t)eax + 1u;
        eax = (uint32_t)eax + 1u;
        goto L_10215566;
    }
    eax = (uint32_t)eax + 1u;
E_102156c1:;
    *out_esi = (uintptr_t)self;
    *out_edi = edi;
    *out_edx = edx;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_inner_step((struct o_10215700_0 *)self);
    t45 = 0u;
    t46 = (*out_edx);
    *out_edx = t46;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_inner_step_a((struct o_10214860_0 *)self, (*out_eax), out_edx);
    t47 = (*out_edx);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        ebp = l_1c.f_0;
        edi = l_20.f_0;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        edx = t47;
        ebp = l_1c.f_0;
        edi = l_20.f_0;
    E_102156da:;
        if ((self->f_178_1 & 0xfu) != 0u)
        {
        E_102156e3:;
            if (((uint16_t)ebx) == 0u)
            {
            E_102156e8:;
                game_call_helper_indirect_h_shared_step_shared_step_b((struct o_10215010_0 *)self);
                self->f_178_1 = (uint8_t)(self->f_178_1 & 0xf0u);
            }
        }
    }
E_102156f6:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_102156a8:;
E_102156a8:;
    ebx = l_10.f_0;
    loc_10 = l_10.f_0;
    goto L_102156ac;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(((a0) == 0x10215456u ? 1u : (a0) == 0x10215487u ? 2u : (a0) == 0x10215566u ? 3u : (a0) == 0x10215578u ? 4u : (a0) == 0x10215585u ? 5u : (a0) == 0x1021558au ? 6u : (a0) == 0x1021558du ? 7u : (a0) == 0x102155a4u ? 8u : (a0) == 0x1021561fu ? 9u : (a0) == 0x10215682u ? 10u : (a0) == 0x10215688u ? 11u : (a0) == 0x102156a8u ? 12u : (a0) == 0x102156acu ? 13u : (a0) == 0x102156b2u ? 14u : (a0) == 0x102156c1u ? 15u : (a0) == 0x102156dau ? 16u : (a0) == 0x102156e3u ? 17u : (a0) == 0x102156e8u ? 18u : (a0) == 0x102156f6u ? 19u : 0u), (struct o_10215440_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10215440_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
