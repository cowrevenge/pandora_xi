/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009e8d0 */
#define XI_TYPED
#include "recv_0x029_battle_message_1009e8d0.h"
#include "CXiSchStatus_build_message_shared_step_1009e370.h"
#include "GetMessageColor_1009e700.h"
#include "MessageFilter_100ad950.h"
#include "SearthPcNameIndex_100a1770.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "battle_message_find_pc_name_index_100a1a00.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "spell_id_is_valid_10086fc0.h"

uintptr_t recv_0x029_battle_message(uint32_t pnx_entry, struct o_1009e8d0_1 *arg3, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1008a350_v70 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_1008a350_v70 l_14;
    struct o_100016c0_v840 l_10;
    struct o_100016c0_v840 l_8;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)(uintptr_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_30;
    uintptr_t loc_8;
    uintptr_t loc_c;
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
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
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
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_1009e8d0_v371 *t38;
    void *t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1009e090_v42 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1009e8fc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1009e904;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009e917;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009e91f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009e928;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009e932;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009e93b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009e945;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009e94f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009e959;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009e98b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009e995;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            loc_8 = l_8.f_0;
            goto E_1009e9b8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            loc_8 = l_8.f_0;
            goto E_1009e9c2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            loc_8 = l_8.f_0;
            goto E_1009e9c7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            loc_8 = l_8.f_0;
            goto E_1009e9d1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            loc_8 = l_8.f_0;
            goto E_1009e9df;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            loc_8 = l_8.f_0;
            goto E_1009e9e9;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            loc_8 = l_8.f_0;
            goto E_1009e9f6;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = *(&l_10.f_4);
            loc_8 = l_8.f_0;
            goto E_1009ea00;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009ea52;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009ea67;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009ea71;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009ea92;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009eab3;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009eabd;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009eac3;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009eac9;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009eacf;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009ead5;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009eae3;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1009eaf0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1009eb00;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    t1 = arg3->f_14;
    l_28.f_0 = t1;
    l_14.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_14.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_14.f_0_4 + 2)) = (uint8_t)0u;
    *out_ecx = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t2 = (spell_id_is_valid(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        ecx = t3;
        goto L_1009e904;
    }
    eax = t2;
    edx = t4;
E_1009e8fc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1009e904:;
E_1009e904:;
    t5 = arg3->f_16;
    l_28.f_0 = t5;
    *out_ecx = ecx;
    *out_edx = t5;
    {
        pnx_callee_eax = eax;
        t6 = (spell_id_is_valid(t5, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_1009e91f;
    }
    eax = t6;
    edx = t8;
E_1009e917:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return eax;
L_1009e91f:;
E_1009e91f:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] != 0)
    {
        goto L_1009e932;
    }
E_1009e928:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009e932:;
E_1009e932:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)edx)] != 0)
    {
        goto L_1009e945;
    }
E_1009e93b:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009e945:;
E_1009e945:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x60u)
    {
        eax = g_10456a28;
        goto L_1009e959;
    }
    eax = g_10456a28;
E_1009e94f:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009e959:;
E_1009e959:;
    *out_edx = edx;
    t9 = ((struct o_1009e090_v42 *)menu_fulllog_fn_101cc4f0());
    t10 = (*out_edx);
    t11 = g_10480af0.a_0[arg3->f_16];
    l_28.f_0 = t11;
    t12 = g_10480af0.a_0[arg3->f_14];
    l_2c.f_0 = t12;
    l_30.f_0 = (uintptr_t)t9;
    *out_ebx = 0u;
    t13 = CXiSchStatus_build_message_shared_step((struct o_1009e370_0 *)t9, t12, t11, t10, out_edx);
    t14 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        ebp = t11;
        edi = t12;
        goto L_1009e995;
    }
    eax = t13;
    edx = t14;
E_1009e98b:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009e995:;
E_1009e995:;
    t15 = ((struct o_1009d0f0_v187 *)edi)->f_74;
    l_10.f_0 = t15;
    t16 = ((struct o_1009d0f0_v187 *)edi)->f_78;
    *(&l_10.f_4) = t16;
    t17 = ((struct o_1009d0f0_v187 *)ebp)->f_74;
    l_8.f_0 = t17;
    t18 = ((struct o_1009d0f0_v187 *)ebp)->f_78;
    *(&l_8.f_4) = t18;
    if (t16 == arg3->f_4)
    {
        eax = t16;
        ecx = t18;
        edx = arg3->f_4;
        loc_10 = t15;
        loc_c = t16;
        loc_8 = t17;
        goto L_1009e9c2;
    }
    eax = t16;
    edx = arg3->f_4;
E_1009e9b8:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009e9c2:;
E_1009e9c2:;
    if (ecx == arg3->f_8)
    {
        goto L_1009e9d1;
    }
E_1009e9c7:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009e9d1:;
E_1009e9d1:;
    if ((((struct o_10084a80_v2 *)edi)->f_120 >> 9u) & 1u)
    {
        edx = ((struct o_10084a80_v2 *)edi)->f_120 >> 9u;
        goto L_1009e9e9;
    }
    edx = ((struct o_10084a80_v2 *)edi)->f_120 >> 9u;
E_1009e9df:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009e9e9:;
E_1009e9e9:;
    if ((((struct o_10084a80_v2 *)ebp)->f_120 >> 9u) & 1u)
    {
        eax = ((struct o_10084a80_v2 *)ebp)->f_120 >> 9u;
        goto L_1009ea00;
    }
    eax = ((struct o_10084a80_v2 *)ebp)->f_120 >> 9u;
E_1009e9f6:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009ea00:;
E_1009ea00:;
    t19 = arg3->f_14;
    g_10482f40.f_0_2 = (uint16_t)((uint16_t)t19);
    t20 = arg3->f_16;
    g_104855aa = (uint16_t)((uint16_t)t20);
    t21 = arg3->f_c;
    g_10487020.f_0 = t21;
    t22 = arg3->f_10;
    g_10487024 = t22;
    t23 = arg3->f_18;
    l_14.f_0_1 = (uint8_t)0u;
    l_28.f_0 = t23;
    t24 = ((uint32_t)ecx & 0xffff0000u) | t20;
    l_2c.f_0 = t24;
    t25 = ((uint32_t)eax & 0xffff0000u) | t19;
    l_30.f_0 = t25;
    *((uint8_t *)((unsigned char *)&l_14.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_14.f_0_4 + 2)) = (uint8_t)0u;
    *out_eax = t25;
    *out_ecx = t24;
    *out_edx = t23;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0_4 = l_14.f_0_4;
        l_10.f_0 = loc_10;
        *(&l_10.f_4) = loc_c;
        l_8.f_0 = loc_8;
        pnx_callee_eax = (*out_eax);
        t26 = (XI_AT(-52) GetMessageColor(0u, (void *)(*out_ecx), t25, t24, t23, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    l_14.f_0_1 = (uint8_t)((uint8_t)t26);
    if (((uint8_t)t26) == 0xc8u)
    {
        eax = t26;
        edx = t28;
        goto L_1009eb00;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
E_1009ea52:;
    t29 = ((uint32_t)eax & 0xffff0000u) | arg3->f_18;
    l_28.f_0 = t29;
    l_2c.f_0 = 5u;
    *out_eax = t29;
    t30 = (XI_AT(-48) battle_message_dispatch_by_kind(5u, t29, edx, &pnx_callee_eax, out_edx));
    t31 = (*out_edx);
    if (t30 != 0)
    {
        edx = t31;
        edi = t30;
        goto L_1009ea71;
    }
    eax = t30;
    edx = t31;
E_1009ea67:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009ea71:;
E_1009ea71:;
    l_28.f_0 = (uintptr_t)(&arg_at_c);
    l_2c.f_0 = 0u;
    t32 = ((uint32_t)edx & 0xffff0000u) | arg3->f_18;
    l_30.f_0 = t32;
    l_34.f_0 = (uintptr_t)(&l_8);
    l_38.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_8);
    *out_ecx = (uintptr_t)(&l_10);
    *out_edx = t32;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (XI_AT(-60) MessageFilter(0u, (uint8_t *)(&arg_at_c), (struct o_100ad950_2 *)(&l_10), (struct o_100ad950_2 *)(&l_8), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), t32, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (((uint8_t)t33) != 0u)
    {
        eax = t33;
        edx = t35;
    }
    else
    {
        ecx = t34;
        edx = t35;
    E_1009ea92:;
        l_28.f_0 = 1u;
        t36 = ((uint32_t)edx & 0xffff0000u) | arg3->f_18;
        l_2c.f_0 = t36;
        t37 = *(&l_10.f_4);
        l_30.f_0 = t37;
        *out_eax = t37;
        *out_edx = t36;
        t38 = ((struct o_1009e8d0_v371 *)(XI_AT(-52) SearthPcNameIndex(((void *)ecx), t37, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)));
        t39 = ((void *)(*out_ecx));
        t40 = (*out_edx);
        l_30.f_0 = (uintptr_t)t38;
        *out_ebx = 0u;
        *out_ecx = (uintptr_t)t39;
        *out_edx = t40;
        t41 = (XI_AT(-52) battle_message_find_pc_name_index(((void *)(*out_ecx)), (struct o_1009eb10_v258 *)t38, l_2c.f_0, 1u, (uintptr_t)t38, (*out_ebx), (*out_edx), out_ecx, out_edx));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        if (((uint8_t)t41) != 0u)
        {
            eax = t41;
            edx = t43;
        }
        else
        {
            eax = t41;
            ecx = t42;
            edx = t43;
        E_1009eab3:;
            if (arg3->f_18 == 9u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | arg3->f_18;
                goto L_1009eae3;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | arg3->f_18;
        E_1009eabd:;
            if (((uint16_t)eax) == 0xbu)
            {
                goto L_1009eae3;
            }
        E_1009eac3:;
            if (((uint16_t)eax) == 0x32u)
            {
                goto L_1009eae3;
            }
        E_1009eac9:;
            if (((uint16_t)eax) == 0x2cfu)
            {
                goto L_1009eae3;
            }
        E_1009eacf:;
            if (((uint16_t)eax) == 0x2du)
            {
                goto L_1009eae3;
            }
        E_1009ead5:;
            l_28.f_0 = 0u;
            l_2c.f_0 = 0u;
            t44 = (uint32_t)((int8_t)arg3->f_1a);
            l_30.f_0 = t44;
            l_34.f_0 = (uintptr_t)(&l_14);
            ecx = t44;
            edx = (uintptr_t)(&l_14);
            loc_30 = t44;
        L_1009eaf0:;
        E_1009eaf0:;
            l_38.f_0 = 1u;
            l_3c.f_0 = (uintptr_t)((struct o_10001520_v178 *)edi);
            l_40.f_0 = (uintptr_t)(&g_10487f04);
            {
                l_2c.f_0 = 0u;
                t45 = (XI_AT(-68) XiEvent_CreateAndAddIfListNotEmpty(((void *)ecx), (struct o_100ad5e0_1 *)(&l_14), loc_30, 0u, (struct o_100ad660_4 *)(&g_10487f04), ((struct o_10001520_v178 *)edi), 1u, eax, edx, eax, out_ecx, out_edx));
            }
            t46 = (*out_edx);
            eax = t45;
            edx = t46;
        }
    }
L_1009eb00:;
E_1009eb00:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009eae3:;
E_1009eae3:;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = (uint32_t)((uint16_t)eax);
    l_34.f_0 = (uintptr_t)(&l_14);
    loc_30 = (uint16_t)eax;
    eax = (uintptr_t)(&l_14);
    goto L_1009eaf0;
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
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x029_battle_message(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) recv_0x029_battle_message(((a0) == 0x1009e8fcu ? 1u : (a0) == 0x1009e904u ? 2u : (a0) == 0x1009e917u ? 3u : (a0) == 0x1009e91fu ? 4u : (a0) == 0x1009e928u ? 5u : (a0) == 0x1009e932u ? 6u : (a0) == 0x1009e93bu ? 7u : (a0) == 0x1009e945u ? 8u : (a0) == 0x1009e94fu ? 9u : (a0) == 0x1009e959u ? 10u : (a0) == 0x1009e98bu ? 11u : (a0) == 0x1009e995u ? 12u : (a0) == 0x1009e9b8u ? 13u : (a0) == 0x1009e9c2u ? 14u : (a0) == 0x1009e9c7u ? 15u : (a0) == 0x1009e9d1u ? 16u : (a0) == 0x1009e9dfu ? 17u : (a0) == 0x1009e9e9u ? 18u : (a0) == 0x1009e9f6u ? 19u : (a0) == 0x1009ea00u ? 20u : (a0) == 0x1009ea52u ? 21u : (a0) == 0x1009ea67u ? 22u : (a0) == 0x1009ea71u ? 23u : (a0) == 0x1009ea92u ? 24u : (a0) == 0x1009eab3u ? 25u : (a0) == 0x1009eabdu ? 26u : (a0) == 0x1009eac3u ? 27u : (a0) == 0x1009eac9u ? 28u : (a0) == 0x1009eacfu ? 29u : (a0) == 0x1009ead5u ? 30u : (a0) == 0x1009eae3u ? 31u : (a0) == 0x1009eaf0u ? 32u : (a0) == 0x1009eb00u ? 33u : 0u), (struct o_1009e8d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
