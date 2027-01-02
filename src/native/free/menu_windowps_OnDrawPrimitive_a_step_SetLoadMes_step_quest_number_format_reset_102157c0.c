/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102157c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_102157c0.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "XiTextInputContext_do_quest_number_format_reset_shared_step_10212120.h"
#include "quest_number_format_reset_10212100.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4304)))
#define l_10cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4300)))
#define l_10c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4296)))
#define l_10c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4292)))
#define l_10c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4288)))
#define l_10bc (*(struct o_102133c0_v399 *)(uintptr_t)(xi_my + (-4284)))
#define l_fa4 (*(uint8_t *)(uintptr_t)(xi_my + (-4004)))
#define l_4 (*(uint8_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10d0;
    struct o_10005a40_v6732 l_10cc;
    struct o_10005a40_v6732 l_10c8;
    struct o_10005a40_v6732 l_10c4;
    struct o_10005a40_v6732 l_10c0;
    struct o_102133c0_v399 l_10bc;
    uint8_t l_fa4;
    uint8_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_10211f00_v111 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    struct o_10211f00_v111 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102157d0;
        case 2:
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102157da;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10cc.f_0;
            in_esi = l_10c8.f_0;
            in_ebp = l_10c4.f_0;
            in_ebx = l_10c0.f_0;
            *out_ebp = l_10c4.f_0;
            *out_ebx = l_10c0.f_0;
            *out_edi = l_10cc.f_0;
            *out_esi = l_10c8.f_0;
            goto E_102157ec;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10cc.f_0;
            in_esi = l_10c8.f_0;
            in_ebp = l_10c4.f_0;
            in_ebx = l_10c0.f_0;
            *out_ebp = l_10c4.f_0;
            *out_ebx = l_10c0.f_0;
            *out_edi = l_10cc.f_0;
            *out_esi = l_10c8.f_0;
            goto E_102157f2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10cc.f_0;
            in_esi = l_10c8.f_0;
            in_ebp = l_10c4.f_0;
            in_ebx = l_10c0.f_0;
            *out_ebp = l_10c4.f_0;
            *out_ebx = l_10c0.f_0;
            *out_edi = l_10cc.f_0;
            *out_esi = l_10c8.f_0;
            goto E_102157f7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10cc.f_0;
            in_esi = l_10c8.f_0;
            in_ebp = l_10c4.f_0;
            in_ebx = l_10c0.f_0;
            *out_ebp = l_10c4.f_0;
            *out_ebx = l_10c0.f_0;
            *out_edi = l_10cc.f_0;
            *out_esi = l_10c8.f_0;
            goto E_102157fd;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10215856;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021585a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10215864;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021587a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102158a3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102158a7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102158b1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102158c7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102158f0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102158f4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102158fe;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10215914;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021593d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10215941;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1021594b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10215961;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102159ba;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102159be;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102159c8;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102159de;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102159fe;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10215a03;
        default:
            break;
    }
    ((struct o_102157c0_1 *)self)->f_154 = 0u;
E_102157d0:;
E_102157da:;
    l_10c0.f_0 = in_ebx;
    l_10c4.f_0 = in_ebp;
    l_10c8.f_0 = in_esi;
    l_10cc.f_0 = in_edi;
    eax = 0x10bcu;
    edx = self + 0x10u;
    ebp = 0x1fu;
L_102157ec:;
E_102157ec:;
    if (((struct o_100013c0_t3 *)edx)->f_0 != 0u)
    {
        ecx = ((struct o_100013c0_t3 *)edx)->f_0;
    E_102157f2:;
        *out_edx = edx;
        t1 = quest_number_format_reset((struct o_10212100_0 *)((struct o_102133c0_v233 *)ecx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_102157f7:;
    if (ebp != 1u)
    {
        edx = (uint32_t)edx + 4u;
        ebp = (uint32_t)ebp - 1u;
        goto L_102157ec;
    }
    edx = (uint32_t)edx + 4u;
E_102157fd:;
    ((struct o_102157c0_1 *)self)->f_154 = 0u;
    ((struct o_102157c0_1 *)self)->f_158 = (uint8_t)1u;
    ((struct o_102157c0_1 *)self)->f_150 = 0u;
    ((struct o_102157c0_1 *)self)->f_17a = (uint16_t)0u;
    l_10d0.f_0 = 9u;
    l_10bc.f_0 = (uintptr_t)c_1033bcf0;
    ((struct o_100013c0_t3 *)&l_10bc.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_10)->f_0 = 0u;
    t3 = g_10664530;
    t4 = ((struct o_102157c0_1 *)self)->f_10;
    *((uint16_t *)&l_10bc.p_14) = (uint16_t)0u;
    *((uint16_t *)&l_10bc.p_16) = (uint16_t)0u;
    *((uint8_t *)&l_10bc.p_18) = (uint8_t)0u;
    l_fa4 = (uint8_t)0u;
    l_4 = (uint8_t)0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t3;
    t5 = (uintptr_t)(XI_AT(-4308) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 9u, (*out_edx), out_ecx, out_edx));
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
    edi = t4;
E_10215856:;
    edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_1021585a:;
E_1021585a:;
    t7 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_1021585a;
    }
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
E_10215864:;
    l_10d0.f_0 = (uintptr_t)(&l_10bc);
    t8 = ((struct o_102157c0_1 *)self)->f_150;
    *(&l_10bc.f_4) = t8;
    *out_edx = edx;
    XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)((struct o_102133c0_v265 *)edi), (struct o_10212120_1 *)(&l_10bc));
    t9 = (*out_edx);
    edx = t9;
E_1021587a:;
    l_10d0.f_0 = 0xau;
    t10 = ((struct o_10049570_v162 *)edi)->f_28;
    ((struct o_10049570_v162 *)edi)->f_28 = (uint8_t)((uint8_t)(t10 | 1u));
    t11 = (uint32_t)((struct o_102157c0_1 *)self)->f_150 + 1u;
    ((struct o_102157c0_1 *)self)->f_150 = t11;
    *out_eax = t11;
    *out_ecx = (uintptr_t)g_10664530;
    t12 = (uintptr_t)g_10664530;
    t13 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x10, 0x18) + ((int32_t)((uint32_t)t11)) * XI_BY(4, 8));
    t14 = (uintptr_t)(XI_AT(-4308) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 0xau, (*out_edx), out_ecx, out_edx));
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
    edi = t13;
E_102158a3:;
    edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_102158a7:;
E_102158a7:;
    t16 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t16);
    if (((uint8_t)t16) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t16;
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_102158a7;
    }
E_102158b1:;
    l_10d0.f_0 = (uintptr_t)(&l_10bc);
    t17 = ((struct o_102157c0_1 *)self)->f_150;
    *(&l_10bc.f_4) = t17;
    *out_edx = t17;
    XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)((struct o_102133c0_v265 *)edi), (struct o_10212120_1 *)(&l_10bc));
    t18 = (*out_edx);
    edx = t18;
E_102158c7:;
    l_10d0.f_0 = 0xbu;
    t19 = ((struct o_10049570_v162 *)edi)->f_28;
    ((struct o_10049570_v162 *)edi)->f_28 = (uint8_t)((uint8_t)(t19 | 1u));
    t20 = (uint32_t)((struct o_102157c0_1 *)self)->f_150 + 1u;
    ((struct o_102157c0_1 *)self)->f_150 = t20;
    *out_eax = t20;
    *out_ecx = (uintptr_t)g_10664530;
    t21 = (uintptr_t)g_10664530;
    t22 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x10, 0x18) + ((int32_t)((uint32_t)t20)) * XI_BY(4, 8));
    t23 = (uintptr_t)(XI_AT(-4308) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 0xbu, (*out_edx), out_ecx, out_edx));
    t24 = (*out_ecx);
    eax = t23;
    ecx = t24;
    edi = t22;
E_102158f0:;
    edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_102158f4:;
E_102158f4:;
    t25 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t25);
    if (((uint8_t)t25) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t25;
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_102158f4;
    }
    eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
E_102158fe:;
    t26 = ((struct o_102157c0_1 *)self)->f_150;
    *(&l_10bc.f_4) = t26;
    l_10d0.f_0 = (uintptr_t)(&l_10bc);
    *out_edx = (uintptr_t)(&l_10bc);
    XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)((struct o_102133c0_v265 *)edi), (struct o_10212120_1 *)(&l_10bc));
    t27 = (*out_edx);
    edx = t27;
E_10215914:;
    l_10d0.f_0 = 0xeu;
    t28 = ((struct o_10049570_v162 *)edi)->f_28;
    ((struct o_10049570_v162 *)edi)->f_28 = (uint8_t)((uint8_t)(t28 | 1u));
    t29 = (uint32_t)((struct o_102157c0_1 *)self)->f_150 + 1u;
    ((struct o_102157c0_1 *)self)->f_150 = t29;
    *out_eax = t29;
    *out_ecx = (uintptr_t)g_10664530;
    t30 = (uintptr_t)g_10664530;
    t31 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x10, 0x18) + ((int32_t)((uint32_t)t29)) * XI_BY(4, 8));
    t32 = (uintptr_t)(XI_AT(-4308) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 0xeu, (*out_edx), out_ecx, out_edx));
    t33 = (*out_ecx);
    eax = t32;
    ecx = t33;
    edi = t31;
E_1021593d:;
    edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_10215941:;
E_10215941:;
    t34 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t34);
    if (((uint8_t)t34) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t34;
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_10215941;
    }
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
E_1021594b:;
    l_10d0.f_0 = (uintptr_t)(&l_10bc);
    t35 = ((struct o_102157c0_1 *)self)->f_150;
    *(&l_10bc.f_4) = t35;
    *out_edx = edx;
    XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)((struct o_102133c0_v265 *)edi), (struct o_10212120_1 *)(&l_10bc));
    t36 = (*out_edx);
    edx = t36;
E_10215961:;
    l_10d0.f_0 = 4u;
    l_10bc.f_0 = (uintptr_t)c_1033bcf0;
    t37 = ((struct o_10049570_v162 *)edi)->f_28;
    ((struct o_10049570_v162 *)edi)->f_28 = (uint8_t)(t37 & 0xfeu);
    ((struct o_100013c0_t3 *)&l_10bc.p_8)->f_0 = 0u;
    t38 = (uint32_t)((struct o_102157c0_1 *)self)->f_150 + 1u;
    ((struct o_102157c0_1 *)self)->f_150 = t38;
    ((struct o_100013c0_t3 *)&l_10bc.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_10)->f_0 = 0u;
    t39 = g_10664530;
    t40 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x10, 0x18) + ((int32_t)((uint32_t)t38)) * XI_BY(4, 8));
    *((uint16_t *)&l_10bc.p_14) = (uint16_t)0u;
    *((uint16_t *)&l_10bc.p_16) = (uint16_t)0u;
    *((uint8_t *)&l_10bc.p_18) = (uint8_t)0u;
    l_fa4 = (uint8_t)0u;
    l_4 = (uint8_t)0u;
    *out_eax = t38;
    *out_ecx = (uintptr_t)t39;
    t41 = (uintptr_t)(XI_AT(-4308) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 4u, (*out_edx), out_ecx, out_edx));
    t42 = (*out_ecx);
    eax = t41;
    ecx = t42;
    ebp = t40;
E_102159ba:;
    edi = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_102159be:;
E_102159be:;
    t43 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edi)->f_0 = (uint8_t)((uint8_t)t43);
    if (((uint8_t)t43) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t43;
        edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
        goto L_102159be;
    }
E_102159c8:;
    l_10d0.f_0 = (uintptr_t)(&l_10bc);
    t44 = ((struct o_102157c0_1 *)self)->f_150;
    *(&l_10bc.f_4) = t44;
    *out_eax = (uintptr_t)(&l_10bc);
    *out_edx = t44;
    t45 = XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)((struct o_102133c0_v265 *)ebp), (struct o_10212120_1 *)(&l_10bc));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_102159de:;
    t47 = ((struct o_10049570_v162 *)ebp)->f_28;
    ((struct o_10049570_v162 *)ebp)->f_28 = (uint8_t)((uint8_t)(t47 | 1u));
    t48 = (uint32_t)((struct o_102157c0_1 *)self)->f_150 + 1u;
    ((struct o_102157c0_1 *)self)->f_150 = t48;
    if (g_10664530 != 0)
    {
        ecx = (uintptr_t)g_10664530;
        edx = (((uint32_t)edx & 0xffffff00u) | t47) | 1u;
    E_102159fe:;
        ((XI_AT(-4304) KaHelpMes_ClearHelpMes_wrapper((struct o_102169c0_0 *)((struct o_10212aa0_v655 *)ecx), &pnx_callee_eax)), pnx_callee_eax);
    }
E_10215a03:;
    t49 = ((uint32_t)((struct o_102157c0_1 *)self)->f_11c & 0xffffff00u) | ((uint32_t)((struct o_102157c0_1 *)self)->f_11c & 0xfcu);
    t50 = l_10cc.f_0;
    ((struct o_102157c0_1 *)self)->f_11c = t49;
    *out_ebx = l_10c0.f_0;
    *out_esi = l_10c8.f_0;
    *out_edi = t50;
    *out_ebp = l_10c4.f_0;
    return;
}

#undef l_10bc
#undef l_10c0
#undef l_10c4
#undef l_10c8
#undef l_10cc
#undef l_10d0
#undef l_4
#undef l_fa4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(((a0) == 0x102157d0u ? 1u : (a0) == 0x102157dau ? 2u : (a0) == 0x102157ecu ? 3u : (a0) == 0x102157f2u ? 4u : (a0) == 0x102157f7u ? 5u : (a0) == 0x102157fdu ? 6u : (a0) == 0x10215856u ? 7u : (a0) == 0x1021585au ? 8u : (a0) == 0x10215864u ? 9u : (a0) == 0x1021587au ? 10u : (a0) == 0x102158a3u ? 11u : (a0) == 0x102158a7u ? 12u : (a0) == 0x102158b1u ? 13u : (a0) == 0x102158c7u ? 14u : (a0) == 0x102158f0u ? 15u : (a0) == 0x102158f4u ? 16u : (a0) == 0x102158feu ? 17u : (a0) == 0x10215914u ? 18u : (a0) == 0x1021593du ? 19u : (a0) == 0x10215941u ? 20u : (a0) == 0x1021594bu ? 21u : (a0) == 0x10215961u ? 22u : (a0) == 0x102159bau ? 23u : (a0) == 0x102159beu ? 24u : (a0) == 0x102159c8u ? 25u : (a0) == 0x102159deu ? 26u : (a0) == 0x102159feu ? 27u : (a0) == 0x10215a03u ? 28u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
