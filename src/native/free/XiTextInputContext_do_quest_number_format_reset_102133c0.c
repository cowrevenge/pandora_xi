/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102133c0 */
#define XI_TYPED
#include "XiTextInputContext_do_quest_number_format_reset_102133c0.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "XiTextInputContext_do_quest_number_format_reset_shared_step_10212120.h"
#include "quest_number_format_reset_10212100.h"

void XiTextInputContext_do_quest_number_format_reset(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10d4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4308)))
#define l_10d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4304)))
#define l_10cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4300)))
#define l_10c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4296)))
#define l_10c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4292)))
#define l_10c0 (*(struct o_102133c0_v302 **)(uintptr_t)(xi_my + (-4288)))
#define l_10bc (*(struct o_102133c0_v399 *)(uintptr_t)(xi_my + (-4284)))
#define l_fa4 (*(uint8_t *)(uintptr_t)(xi_my + (-4004)))
#define l_4 (*(uint8_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10d4;
    struct o_10005a40_v6732 l_10d0;
    struct o_10005a40_v6732 l_10cc;
    struct o_10005a40_v6732 l_10c8;
    struct o_10005a40_v6732 l_10c4;
    struct o_102133c0_v302 *l_10c0;
    struct o_102133c0_v399 l_10bc;
    uint8_t l_fa4;
    uint8_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_102133c0_t3 *t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    struct o_102133c0_v302 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_102133c0_t3 *t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_102133c0_t3 *t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    struct o_102133c0_t3 *t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    struct o_102133c0_t3 *t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    struct o_102133c0_t3 *t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    struct o_10211f00_v111 *t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    struct o_102133c0_t3 *t66;
    uint32_t t67;
    uintptr_t t68;
    struct o_10211f00_v111 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102133ca;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_10d0.f_0;
            in_esi = l_10cc.f_0;
            in_ebp = l_10c8.f_0;
            in_ebx = l_10c4.f_0;
            *out_ebp = l_10c8.f_0;
            *out_ebx = l_10c4.f_0;
            *out_edi = l_10d0.f_0;
            *out_esi = l_10cc.f_0;
            goto E_102133dc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_10d0.f_0;
            in_esi = l_10cc.f_0;
            in_ebp = l_10c8.f_0;
            in_ebx = l_10c4.f_0;
            *out_ebp = l_10c8.f_0;
            *out_ebx = l_10c4.f_0;
            *out_edi = l_10d0.f_0;
            *out_esi = l_10cc.f_0;
            goto E_102133e2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_10d0.f_0;
            in_esi = l_10cc.f_0;
            in_ebp = l_10c8.f_0;
            in_ebx = l_10c4.f_0;
            *out_ebp = l_10c8.f_0;
            *out_ebx = l_10c4.f_0;
            *out_edi = l_10d0.f_0;
            *out_esi = l_10cc.f_0;
            goto E_102133e7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_10d0.f_0;
            in_esi = l_10cc.f_0;
            in_ebp = l_10c8.f_0;
            in_ebx = l_10c4.f_0;
            *out_ebp = l_10c8.f_0;
            *out_ebx = l_10c4.f_0;
            *out_edi = l_10d0.f_0;
            *out_esi = l_10cc.f_0;
            goto E_102133ed;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021340a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213446;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021344a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213454;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021346a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213491;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102134d0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102134dd;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102134e1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102134eb;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213501;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213524;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213531;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213535;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021353f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213555;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213578;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213585;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213589;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213593;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102135a9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102135cc;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102135d9;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102135dd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102135e7;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102135fd;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213620;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021365d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213661;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021366b;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021367b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021369f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102136a4;
        default:
            break;
    }
E_102133ca:;
    l_10c4.f_0 = in_ebx;
    l_10c8.f_0 = in_ebp;
    l_10cc.f_0 = in_esi;
    l_10d0.f_0 = in_edi;
    eax = 0x102133cau;
    edx = self + 0x10u;
    edi = 0x1fu;
L_102133dc:;
E_102133dc:;
    if (((struct o_100013c0_t3 *)edx)->f_0 != 0u)
    {
        ecx = ((struct o_100013c0_t3 *)edx)->f_0;
    E_102133e2:;
        *out_edx = edx;
        t1 = quest_number_format_reset((struct o_10212100_0 *)((struct o_102133c0_v233 *)ecx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_102133e7:;
    if (edi != 1u)
    {
        edx = (uint32_t)edx + 4u;
        edi = (uint32_t)edi - 1u;
        goto L_102133dc;
    }
    edx = (uint32_t)edx + 4u;
E_102133ed:;
    ((struct o_102133c0_1 *)self)->f_12c = (uint8_t)1u;
    ((struct o_102133c0_1 *)self)->f_124 = 0u;
    ((struct o_102133c0_1 *)self)->f_17a = (uint16_t)0u;
    t3 = ((struct o_102133c0_1 *)self)->a_10[0].f_0;
    *out_edx = edx;
    t4 = quest_number_format_reset((struct o_10212100_0 *)t3);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    esi = (uintptr_t)t3;
E_1021340a:;
    l_10d4.f_0 = 0u;
    l_10bc.f_0 = (uintptr_t)c_1033bcf0;
    ((struct o_100013c0_t3 *)&l_10bc.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_10)->f_0 = 0u;
    t6 = g_10664530;
    *((uint16_t *)&l_10bc.p_14) = (uint16_t)0u;
    *((uint16_t *)&l_10bc.p_16) = (uint16_t)0u;
    *((uint8_t *)&l_10bc.p_18) = (uint8_t)0u;
    l_fa4 = (uint8_t)0u;
    l_4 = (uint8_t)0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t6;
    t7 = (uintptr_t)(XI_AT(-4312) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 0u, (*out_edx), out_ecx, out_edx));
    t8 = (*out_ecx);
    eax = t7;
    ecx = t8;
E_10213446:;
    edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_1021344a:;
E_1021344a:;
    t9 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t9);
    if (((uint8_t)t9) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t9;
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_1021344a;
    }
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
E_10213454:;
    l_10d4.f_0 = (uintptr_t)(&l_10bc);
    t10 = ((struct o_102133c0_1 *)self)->f_124;
    *(&l_10bc.f_4) = t10;
    *out_eax = t10;
    t11 = XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)((struct o_102133c0_v265 *)esi), (struct o_10212120_1 *)(&l_10bc));
    t12 = (uintptr_t)((void *)(*out_ecx));
    eax = t11;
    ecx = t12;
E_1021346a:;
    l_10d4.f_0 = 1u;
    ((struct o_10049570_v162 *)esi)->f_28 = (uint8_t)(((struct o_10049570_v162 *)esi)->f_28 | 1u);
    t13 = ((struct o_102133c0_1 *)self)->a_108[(int32_t)((uint32_t)((struct o_102133c0_1 *)self)->f_124)].f_0;
    l_10c0 = (struct o_102133c0_v302 *)t13;
    *out_eax = eax;
    t14 = (uintptr_t)(XI_AT(-4312) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((void *)(*out_ecx)), l_10d4.f_0, (*out_edx), out_ecx, out_edx));
    eax = t14;
    edi = (uintptr_t)t13;
E_10213491:;
    t15 = ((struct o_100a2dd0_v187 *)edi)->f_c - 1u;
    t16 = ((struct o_100a2dd0_v187 *)edi)->f_8;
    t17 = (uintptr_t)((struct o_100a2dd0_v187 *)edi);
    esi = eax;
    edi = t16;
    ecx = t15 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t18 = l_10c0;
    ecx = t15 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t19 = t18->f_8;
    *(uint8_t *)(t18->f_c + t19 - 1) = (uint8_t)0u;
    t20 = (uint32_t)((struct o_102133c0_1 *)self)->f_124 + 1u;
    ((struct o_102133c0_1 *)self)->f_124 = t20;
    t21 = ((struct o_102133c0_1 *)self)->a_10[(int32_t)((uint32_t)t20)].f_0;
    *out_edx = t19;
    t22 = quest_number_format_reset((struct o_10212100_0 *)t21);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    esi = (uintptr_t)t21;
E_102134d0:;
    l_10d4.f_0 = 0xfu;
    *out_eax = eax;
    *out_ecx = (uintptr_t)g_10664530;
    *out_edx = edx;
    t24 = (uintptr_t)g_10664530;
    t25 = (uintptr_t)(XI_AT(-4312) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 0xfu, (*out_edx), out_ecx, out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_102134dd:;
    edi = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_102134e1:;
E_102134e1:;
    t28 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edi)->f_0 = (uint8_t)((uint8_t)t28);
    if (((uint8_t)t28) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t28;
        edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
        goto L_102134e1;
    }
E_102134eb:;
    l_10d4.f_0 = (uintptr_t)(&l_10bc);
    t29 = ((struct o_102133c0_1 *)self)->f_124;
    *(&l_10bc.f_4) = t29;
    *out_edx = edx;
    XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)((struct o_102133c0_v265 *)esi), (struct o_10212120_1 *)(&l_10bc));
    t30 = (*out_edx);
    edx = t30;
E_10213501:;
    t31 = ((struct o_10049570_v162 *)esi)->f_28;
    ((struct o_10049570_v162 *)esi)->f_28 = (uint8_t)((uint8_t)(t31 | 1u));
    t32 = (uint32_t)((struct o_102133c0_1 *)self)->f_124 + 1u;
    ((struct o_102133c0_1 *)self)->f_124 = t32;
    t33 = ((struct o_102133c0_1 *)self)->a_10[(int32_t)((uint32_t)t32)].f_0;
    *out_edx = (((uint32_t)edx & 0xffffff00u) | t31) | 1u;
    t34 = quest_number_format_reset((struct o_10212100_0 *)t33);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
    esi = (uintptr_t)t33;
E_10213524:;
    l_10d4.f_0 = 0xcu;
    *out_eax = eax;
    *out_ecx = (uintptr_t)g_10664530;
    t36 = (uintptr_t)g_10664530;
    t37 = (uintptr_t)(XI_AT(-4312) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 0xcu, (*out_edx), out_ecx, out_edx));
    t38 = (*out_ecx);
    eax = t37;
    ecx = t38;
E_10213531:;
    edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_10213535:;
E_10213535:;
    t39 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t39);
    if (((uint8_t)t39) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t39;
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_10213535;
    }
E_1021353f:;
    l_10d4.f_0 = (uintptr_t)(&l_10bc);
    t40 = ((struct o_102133c0_1 *)self)->f_124;
    *(&l_10bc.f_4) = t40;
    *out_edx = t40;
    XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)((struct o_102133c0_v265 *)esi), (struct o_10212120_1 *)(&l_10bc));
    t41 = (*out_edx);
    edx = t41;
E_10213555:;
    t42 = ((struct o_10049570_v162 *)esi)->f_28;
    ((struct o_10049570_v162 *)esi)->f_28 = (uint8_t)((uint8_t)(t42 | 1u));
    t43 = (uint32_t)((struct o_102133c0_1 *)self)->f_124 + 1u;
    ((struct o_102133c0_1 *)self)->f_124 = t43;
    t44 = ((struct o_102133c0_1 *)self)->a_10[(int32_t)((uint32_t)t43)].f_0;
    *out_edx = (((uint32_t)edx & 0xffffff00u) | t42) | 1u;
    t45 = quest_number_format_reset((struct o_10212100_0 *)t44);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    esi = (uintptr_t)t44;
E_10213578:;
    l_10d4.f_0 = 2u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)g_10664530;
    t47 = (uintptr_t)g_10664530;
    t48 = (uintptr_t)(XI_AT(-4312) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 2u, (*out_edx), out_ecx, out_edx));
    t49 = (*out_ecx);
    eax = t48;
    ecx = t49;
E_10213585:;
    edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_10213589:;
E_10213589:;
    t50 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t50);
    if (((uint8_t)t50) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t50;
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_10213589;
    }
    eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
E_10213593:;
    t51 = ((struct o_102133c0_1 *)self)->f_124;
    *(&l_10bc.f_4) = t51;
    l_10d4.f_0 = (uintptr_t)(&l_10bc);
    *out_edx = (uintptr_t)(&l_10bc);
    XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)((struct o_102133c0_v265 *)esi), (struct o_10212120_1 *)(&l_10bc));
    t52 = (*out_edx);
    edx = t52;
E_102135a9:;
    t53 = ((struct o_10049570_v162 *)esi)->f_28;
    ((struct o_10049570_v162 *)esi)->f_28 = (uint8_t)((uint8_t)(t53 | 1u));
    t54 = (uint32_t)((struct o_102133c0_1 *)self)->f_124 + 1u;
    ((struct o_102133c0_1 *)self)->f_124 = t54;
    t55 = ((struct o_102133c0_1 *)self)->a_10[(int32_t)((uint32_t)t54)].f_0;
    *out_edx = (((uint32_t)edx & 0xffffff00u) | t53) | 1u;
    t56 = quest_number_format_reset((struct o_10212100_0 *)t55);
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
    esi = (uintptr_t)t55;
E_102135cc:;
    l_10d4.f_0 = 3u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)g_10664530;
    t58 = (uintptr_t)g_10664530;
    t59 = (uintptr_t)(XI_AT(-4312) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 3u, (*out_edx), out_ecx, out_edx));
    t60 = (*out_ecx);
    eax = t59;
    ecx = t60;
E_102135d9:;
    edx = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_102135dd:;
E_102135dd:;
    t61 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t61);
    if (((uint8_t)t61) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t61;
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_102135dd;
    }
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
E_102135e7:;
    l_10d4.f_0 = (uintptr_t)(&l_10bc);
    t62 = ((struct o_102133c0_1 *)self)->f_124;
    *(&l_10bc.f_4) = t62;
    *out_edx = edx;
    XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)((struct o_102133c0_v265 *)esi), (struct o_10212120_1 *)(&l_10bc));
    t63 = (*out_edx);
    edx = t63;
E_102135fd:;
    t64 = ((struct o_10049570_v162 *)esi)->f_28;
    ((struct o_10049570_v162 *)esi)->f_28 = (uint8_t)((uint8_t)(t64 | 1u));
    t65 = (uint32_t)((struct o_102133c0_1 *)self)->f_124 + 1u;
    ((struct o_102133c0_1 *)self)->f_124 = t65;
    t66 = ((struct o_102133c0_1 *)self)->a_10[(int32_t)((uint32_t)t65)].f_0;
    *out_edx = (((uint32_t)edx & 0xffffff00u) | t64) | 1u;
    t67 = quest_number_format_reset((struct o_10212100_0 *)t66);
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
    esi = (uintptr_t)t66;
E_10213620:;
    l_10d4.f_0 = 4u;
    l_10bc.f_0 = (uintptr_t)c_1033bcf0;
    ((struct o_100013c0_t3 *)&l_10bc.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10bc.p_10)->f_0 = 0u;
    t69 = g_10664530;
    *((uint16_t *)&l_10bc.p_14) = (uint16_t)0u;
    *((uint16_t *)&l_10bc.p_16) = (uint16_t)0u;
    *((uint8_t *)&l_10bc.p_18) = (uint8_t)0u;
    l_fa4 = (uint8_t)0u;
    l_4 = (uint8_t)0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t69;
    t70 = (uintptr_t)(XI_AT(-4312) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((struct o_10211f00_v111 *)(*out_ecx)), 4u, (*out_edx), out_ecx, out_edx));
    t71 = (*out_ecx);
    eax = t70;
    ecx = t71;
E_1021365d:;
    edi = (uintptr_t)(((uint8_t *)&l_10bc.p_18));
L_10213661:;
E_10213661:;
    t72 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edi)->f_0 = (uint8_t)((uint8_t)t72);
    if (((uint8_t)t72) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t72;
        edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
        goto L_10213661;
    }
    eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
E_1021366b:;
    l_10d4.f_0 = (uintptr_t)(&l_10bc);
    *(&l_10bc.f_4) = 0u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_10bc);
    t73 = XiTextInputContext_do_quest_number_format_reset_shared_step((struct o_10212120_0 *)((struct o_102133c0_v265 *)esi), (struct o_10212120_1 *)(&l_10bc));
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_1021367b:;
    t75 = ((struct o_10049570_v162 *)esi)->f_28;
    t76 = l_10d0.f_0;
    ((struct o_10049570_v162 *)esi)->f_28 = (uint8_t)((uint8_t)(t75 | 1u));
    t77 = (uint32_t)((struct o_102133c0_1 *)self)->f_124 + 1u;
    t78 = l_10cc.f_0;
    ((struct o_102133c0_1 *)self)->f_124 = t77;
    if (g_10664530 == 0)
    {
        ebx = l_10c4.f_0;
        ebp = l_10c8.f_0;
        esi = t78;
        edi = t76;
    }
    else
    {
        ecx = (uintptr_t)g_10664530;
        edx = (((uint32_t)edx & 0xffffff00u) | t75) | 1u;
        ebx = l_10c4.f_0;
        ebp = l_10c8.f_0;
        esi = t78;
        edi = t76;
    E_1021369f:;
        ((XI_AT(-4292) KaHelpMes_ClearHelpMes_wrapper((struct o_102169c0_0 *)((struct o_10212aa0_v655 *)ecx), &pnx_callee_eax)), pnx_callee_eax);
    }
E_102136a4:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef l_10bc
#undef l_10c0
#undef l_10c4
#undef l_10c8
#undef l_10cc
#undef l_10d0
#undef l_10d4
#undef l_4
#undef l_fa4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_do_quest_number_format_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) XiTextInputContext_do_quest_number_format_reset(((a0) == 0x102133cau ? 1u : (a0) == 0x102133dcu ? 2u : (a0) == 0x102133e2u ? 3u : (a0) == 0x102133e7u ? 4u : (a0) == 0x102133edu ? 5u : (a0) == 0x1021340au ? 6u : (a0) == 0x10213446u ? 7u : (a0) == 0x1021344au ? 8u : (a0) == 0x10213454u ? 9u : (a0) == 0x1021346au ? 10u : (a0) == 0x10213491u ? 11u : (a0) == 0x102134d0u ? 12u : (a0) == 0x102134ddu ? 13u : (a0) == 0x102134e1u ? 14u : (a0) == 0x102134ebu ? 15u : (a0) == 0x10213501u ? 16u : (a0) == 0x10213524u ? 17u : (a0) == 0x10213531u ? 18u : (a0) == 0x10213535u ? 19u : (a0) == 0x1021353fu ? 20u : (a0) == 0x10213555u ? 21u : (a0) == 0x10213578u ? 22u : (a0) == 0x10213585u ? 23u : (a0) == 0x10213589u ? 24u : (a0) == 0x10213593u ? 25u : (a0) == 0x102135a9u ? 26u : (a0) == 0x102135ccu ? 27u : (a0) == 0x102135d9u ? 28u : (a0) == 0x102135ddu ? 29u : (a0) == 0x102135e7u ? 30u : (a0) == 0x102135fdu ? 31u : (a0) == 0x10213620u ? 32u : (a0) == 0x1021365du ? 33u : (a0) == 0x10213661u ? 34u : (a0) == 0x1021366bu ? 35u : (a0) == 0x1021367bu ? 36u : (a0) == 0x1021369fu ? 37u : (a0) == 0x102136a4u ? 38u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
