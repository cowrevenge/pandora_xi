/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009eb10 */
#define XI_TYPED
#include "recv_0x02D_battle_message2_1009eb10.h"
#include "CXiSchStatus_build_message_shared_step_1009e370.h"
#include "GetMessageColor_1009e700.h"
#include "MessageFilter_100ad950.h"
#include "SearthPcNameIndex_100a1770.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "battle_message_find_pc_name_index_100a1a00.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x02D_battle_message2(uint32_t pnx_entry, struct o_1009eb10_1 *arg3, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22939 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_n22939 l_c;
    struct o_100016c0_v840 l_8;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)(uintptr_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_20;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1009e090_v42 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    void *t19;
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
    uintptr_t t29;
    uintptr_t t3;
    void *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1009eb10_v258 *t34;
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    void *t38;
    uintptr_t t39;
    uint32_t t4;
    void *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            *out_esi = l_10.f_0;
            goto E_1009eb3f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_1009eb56;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_1009eb65;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            loc_4 = *(&l_8.f_4);
            goto E_1009eb7e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009eba9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ebe5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ebed;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec06;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec28;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec30;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec51;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec59;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec63;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec69;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec6f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec75;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec7b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec81;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec87;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1009ec97;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_1009eca6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = *(&l_8.f_4);
            goto E_1009ecb6;
        default:
            break;
    }
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = arg3->f_c;
    l_c.f_0_1 = (uint8_t)0u;
    l_18.f_0 = t1;
    *((uint8_t *)((unsigned char *)&l_c.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_c.f_0_4 + 2)) = (uint8_t)0u;
    *out_ecx = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t2 = (spell_id_is_valid(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t4;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1009ecb6;
    }
    ecx = t3;
    edx = t4;
E_1009eb3f:;
    t5 = arg3->f_e;
    l_18.f_0 = t5;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = t5;
        t6 = (spell_id_is_valid(t5, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t8;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1009ecb6;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_1009eb56:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] == 0)
    {
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1009ecb6;
    }
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
E_1009eb65:;
    t9 = ((struct o_1009eb10_v128 *)ecx)->f_74;
    l_8.f_0 = t9;
    t10 = ((struct o_1009eb10_v128 *)ecx)->f_78;
    *(&l_8.f_4) = t10;
    if (((struct o_1009eb10_v128 *)ecx)->f_78 != arg3->f_4)
    {
        eax = arg3->f_4;
        edx = t9;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1009ecb6;
    }
    eax = arg3->f_4;
    ecx = t10;
    edx = t9;
    loc_4 = t10;
E_1009eb7e:;
    *out_edx = edx;
    t11 = ((struct o_1009e090_v42 *)menu_fulllog_fn_101cc4f0());
    t12 = (*out_edx);
    t13 = ((uint32_t)in_edi & 0xffff0000u) | arg3->f_c;
    t14 = g_10480af0.a_0[(uint16_t)t13];
    l_18.f_0 = t14;
    l_1c.f_0 = t14;
    l_20.f_0 = (uintptr_t)t11;
    t15 = CXiSchStatus_build_message_shared_step((struct o_1009e370_0 *)t11, t14, t14, t12, out_edx);
    t16 = (*out_edx);
    if (((uint8_t)t15) != 0u)
    {
        eax = t15;
        edx = t16;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1009ecb6;
    }
    eax = t15;
    edi = t13;
E_1009eba9:;
    g_10482f40.f_0_2 = (uint16_t)((uint16_t)edi);
    t17 = arg3->f_e;
    g_104855aa = (uint16_t)((uint16_t)t17);
    t18 = arg3->f_10;
    g_10487020.f_0 = t18;
    t19 = arg3->f_14;
    g_10487024 = (uintptr_t)t19;
    t20 = arg3->f_18;
    l_18.f_0 = t20;
    t21 = ((uint32_t)eax & 0xffff0000u) | t17;
    l_1c.f_0 = t21;
    l_20.f_0 = edi;
    *out_eax = t21;
    *out_ecx = (uintptr_t)t19;
    *out_edx = t20;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (XI_AT(-36) GetMessageColor(0u, ((void *)(*out_ecx)), edi, t21, t20, (uint32_t)reg_ebx, (uint32_t)(*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_c.f_0_1 = (uint8_t)((uint8_t)t22);
    if (((uint8_t)t22) != 0xc8u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_1009ebed;
    }
    eax = t22;
    edx = t24;
E_1009ebe5:;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009ebed:;
E_1009ebed:;
    t25 = ((uint32_t)eax & 0xffff0000u) | arg3->f_18;
    l_18.f_0 = t25;
    l_1c.f_0 = 5u;
    *out_eax = t25;
    t26 = (XI_AT(-32) battle_message_dispatch_by_kind(5u, t25, edx, &pnx_callee_eax, out_edx));
    t27 = (*out_edx);
    if (t26 == 0)
    {
        eax = t26;
        edx = t27;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1009ecb6;
    }
    edx = t27;
    edi = t26;
E_1009ec06:;
    l_18.f_0 = (uintptr_t)(&arg_at_c);
    l_1c.f_0 = 0u;
    t28 = ((uint32_t)edx & 0xffff0000u) | arg3->f_18;
    l_20.f_0 = t28;
    l_24.f_0 = (uintptr_t)(&l_8);
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_ecx = (uintptr_t)(&l_8);
    *out_edx = t28;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (XI_AT(-44) MessageFilter(0u, (uint8_t *)(&arg_at_c), (struct o_100ad950_2 *)(&l_8), (struct o_100ad950_2 *)(&l_8), reg_ebp, (uint32_t)reg_ebx, (uint32_t)(*out_edi), (*out_esi), reg_ebp, (uint32_t)reg_ebx, (uint32_t)(*out_edi), (*out_esi), t28, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = ((void *)(*out_ecx));
    t31 = (*out_edx);
    if (((uint8_t)t29) == 0u)
    {
        ecx = (uintptr_t)t30;
        edx = t31;
        goto L_1009ec30;
    }
    eax = t29;
    edx = t31;
E_1009ec28:;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009ec30:;
E_1009ec30:;
    l_18.f_0 = 1u;
    t32 = ((uint32_t)edx & 0xffff0000u) | arg3->f_18;
    l_1c.f_0 = t32;
    t33 = *(&l_8.f_4);
    l_20.f_0 = t33;
    *out_eax = t33;
    *out_edx = t32;
    t34 = ((struct o_1009eb10_v258 *)(XI_AT(-36) SearthPcNameIndex(((void *)ecx), t33, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)));
    t35 = ((void *)(*out_ecx));
    t36 = (*out_edx);
    l_20.f_0 = (uintptr_t)t34;
    *out_ecx = (uintptr_t)t35;
    *out_edx = t36;
    t37 = (XI_AT(-36) battle_message_find_pc_name_index(((void *)(*out_ecx)), t34, l_1c.f_0, 1u, (uintptr_t)t34, reg_ebx, (*out_edx), out_ecx, out_edx));
    t38 = ((void *)(*out_ecx));
    t39 = (*out_edx);
    if (((uint8_t)t37) == 0u)
    {
        eax = t37;
        ecx = (uintptr_t)t38;
        edx = t39;
        goto L_1009ec59;
    }
    eax = t37;
    edx = t39;
E_1009ec51:;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009ec59:;
E_1009ec59:;
    if (arg3->f_18 == 9u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg3->f_18;
        goto L_1009ec97;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg3->f_18;
E_1009ec63:;
    if (((uint16_t)eax) == 0xbu)
    {
        goto L_1009ec97;
    }
E_1009ec69:;
    if (((uint16_t)eax) == 0x32u)
    {
        goto L_1009ec97;
    }
E_1009ec6f:;
    if (((uint16_t)eax) == 0x2cfu)
    {
        goto L_1009ec97;
    }
E_1009ec75:;
    if (((uint16_t)eax) == 0x2du)
    {
        goto L_1009ec97;
    }
E_1009ec7b:;
    if (((uint16_t)eax) == 0x32bu)
    {
        goto L_1009ec97;
    }
E_1009ec81:;
    if (((uint16_t)eax) == 0x32du)
    {
        goto L_1009ec97;
    }
E_1009ec87:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    t40 = (void *)XI_NARROW((uint32_t)((int8_t)arg3->f_1a));
    l_20.f_0 = (uintptr_t)t40;
    l_24.f_0 = (uintptr_t)(&l_c);
    ecx = (uintptr_t)t40;
    edx = (uintptr_t)(&l_c);
    loc_20 = (uintptr_t)t40;
L_1009eca6:;
E_1009eca6:;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)((struct o_10001520_v178 *)edi);
    l_30.f_0 = (uintptr_t)(((struct o_10487f05 *)&g_10487f04.p_1));
    {
        l_1c.f_0 = 0u;
        t41 = (XI_AT(-52) XiEvent_CreateAndAddIfListNotEmpty(((void *)ecx), (struct o_100ad5e0_1 *)(&l_c), loc_20, 0u, (struct o_100ad660_4 *)(((struct o_10487f05 *)&g_10487f04.p_1)), ((struct o_10001520_v178 *)edi), 1u, eax, edx, eax, out_ecx, out_edx));
    }
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_1009ecb6:;
E_1009ecb6:;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009ec97:;
E_1009ec97:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = (uint32_t)((uint16_t)eax);
    l_24.f_0 = (uintptr_t)(&l_c);
    loc_20 = (uint16_t)eax;
    eax = (uintptr_t)(&l_c);
    goto L_1009eca6;
    return 0u;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x02D_battle_message2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) recv_0x02D_battle_message2(((a0) == 0x1009eb3fu ? 1u : (a0) == 0x1009eb56u ? 2u : (a0) == 0x1009eb65u ? 3u : (a0) == 0x1009eb7eu ? 4u : (a0) == 0x1009eba9u ? 5u : (a0) == 0x1009ebe5u ? 6u : (a0) == 0x1009ebedu ? 7u : (a0) == 0x1009ec06u ? 8u : (a0) == 0x1009ec28u ? 9u : (a0) == 0x1009ec30u ? 10u : (a0) == 0x1009ec51u ? 11u : (a0) == 0x1009ec59u ? 12u : (a0) == 0x1009ec63u ? 13u : (a0) == 0x1009ec69u ? 14u : (a0) == 0x1009ec6fu ? 15u : (a0) == 0x1009ec75u ? 16u : (a0) == 0x1009ec7bu ? 17u : (a0) == 0x1009ec81u ? 18u : (a0) == 0x1009ec87u ? 19u : (a0) == 0x1009ec97u ? 20u : (a0) == 0x1009eca6u ? 21u : (a0) == 0x1009ecb6u ? 22u : 0u), (struct o_1009eb10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
