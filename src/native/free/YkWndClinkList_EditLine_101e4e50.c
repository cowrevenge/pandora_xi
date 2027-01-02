/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4e50 */
#define XI_TYPED
#include "YkWndClinkList_EditLine_101e4e50.h"
#include "YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet_101e4ca0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndSearchMain_fn_1020b4b0_1020b4b0.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "linkshell_slot_list_contains_101e4ce0.h"

uint32_t YkWndClinkList_EditLine(uint32_t pnx_entry, uintptr_t self, struct o_101d89c0_0 *arg1, struct o_101e4e50_3 *arg2, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10004ed0_0 l_8;
    struct o_1004e8d0_v8795 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct x_menu_album *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            goto E_101e4e7d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_101e4e9f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e4eb6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e4ebd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e4ec4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e4ecb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e4ed0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e4ede;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e4ee4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101e4efe;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_101e4f3e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_101e4f4e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_101e4f6a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            goto E_101e4f75;
        default:
            break;
    }
    l_c.f_0 = in_ebp;
    l_10.f_0 = (uintptr_t)(&l_8);
    t1 = (struct x_menu_album *)XI_NARROW(((uint32_t)self & 0xffffff00u) | ((struct o_101e4d10_0 *)self)->f_894);
    l_14.f_0 = (uintptr_t)t1;
    l_8.f_0 = 0u;
    l_4.f_0_1 = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    {
        l_c.f_0 = in_ebp;
        t2 = (XI_AT(-24) YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet((struct o_101e4ca0_0 *)t1, (uintptr_t)t1, &l_8, &pnx_callee_eax));
    }
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101e4f75;
    }
E_101e4e7d:;
    l_10.f_0 = (uintptr_t)(&l_4);
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&arg2->a_3c[4]);
    *out_eax = 0u;
    *out_edx = (uintptr_t)(&l_4);
    t4 = linkshell_slot_list_contains((uintptr_t)(&arg2->a_3c[4]), 0u, (uint8_t *)(&l_4), (*out_eax));
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101e4f75;
    }
E_101e4e9f:;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (arg2->a_3c[(uint8_t)l_4.f_0_4] > 3u)
    {
        eax = arg2->a_3c[(uint8_t)l_4.f_0_4];
        edx = (uint8_t)l_4.f_0_4;
        goto L_101e4ecb;
    }
    eax = arg2->a_3c[(uint8_t)l_4.f_0_4];
    edx = (uint8_t)l_4.f_0_4;
E_101e4eb6:;
    switch ((uint32_t)eax)
    {
        case 2:
            goto L_101e4ebd;
        case 3:
            goto L_101e4ec4;
        case 0:
            ;
        case 1:
            goto L_101e4ecb;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101e4ebd:;
E_101e4ebd:;
    edi = 0x202u;
L_101e4ed0:;
E_101e4ed0:;
    if (g_10664494 != 0)
    {
        ecx = g_10664494;
    E_101e4ede:;
        if ((arg2->f_34 & 0x10u) != 0u)
        {
        E_101e4ee4:;
            l_18.f_0 = 0x80808080u;
            t7 = arg2->f_38;
            l_1c.f_0 = t7;
            *out_eax = t7;
            *out_edx = edx;
            t8 = YkWndSearchMain_fn_1020b4b0((struct o_1020b4a0_0 *)((struct o_101e4e50_v87 *)ecx), (*out_edx), t7, &pnx_callee_eax);
            t9 = (*out_edx);
            l_1c.f_0 = t8;
            l_20.f_0 = 0xeu;
            l_24.f_0 = 2u;
            t10 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 2u, 0xeu, t8, t9, out_edx);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
E_101e4efe:;
    l_18.f_0 = 0x80808080u;
    l_1c.f_0 = edi;
    l_20.f_0 = 0x15u;
    l_24.f_0 = 0u;
    *out_eax = eax;
    t12 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0x15u, edi, edx, out_edx);
    t13 = (*out_edx);
    l_18.f_0 = 0x80808080u;
    l_1c.f_0 = (uintptr_t)(&arg2->p_4);
    l_20.f_0 = 0x10u;
    l_24.f_0 = 1u;
    t14 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 1u, 0x10u, (uintptr_t)(&arg2->p_4), t13, out_edx);
    t15 = (*out_edx);
    l_18.f_0 = 0x80808080u;
    l_1c.f_0 = (uintptr_t)(&arg2->p_4);
    l_20.f_0 = 0x29u;
    l_24.f_0 = 3u;
    t16 = YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 3u, 0x29u, (uintptr_t)(&arg2->p_4), t15, out_edx);
    t17 = (*out_edx);
    if (g_104dfd98 == 0)
    {
        eax = t16;
        edx = t17;
    }
    else
    {
        ecx = g_104dfd98;
    E_101e4f3e:;
        if (((struct o_1012af30_v537 *)ecx)->f_3c350 == arg2->f_2c)
        {
            eax = arg2->f_2c;
            edx = ((struct o_1012af30_v537 *)ecx)->f_3c350;
        }
        else
        {
            eax = arg2->f_2c;
            edx = ((struct o_1012af30_v537 *)ecx)->f_3c350;
        E_101e4f4e:;
            l_18.f_0 = 0x80808080u;
            l_1c.f_0 = 0u;
            l_20.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_18.f_0 = 0x80808080u;
                l_14.f_0 = l_14.f_0;
                t18 = chat_get_channel_label_string((void *)(*out_ecx), (*out_eax), reg_ebx, (*out_edx), eax, 0u, &pnx_callee_eax, out_ecx, out_edx);
            }
            t19 = (*out_edx);
            l_1c.f_0 = t18;
            l_20.f_0 = 0x23u;
            l_24.f_0 = 4u;
            t20 = YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 4u, 0x23u, t18, t19, out_edx);
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
        }
    }
E_101e4f6a:;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101e4ec4:;
E_101e4ec4:;
    edi = 0x203u;
    goto L_101e4ed0;
L_101e4ecb:;
E_101e4ecb:;
    edi = 0x201u;
    goto L_101e4ed0;
L_101e4f75:;
E_101e4f75:;
    *out_esi = (uint32_t)in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_EditLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) YkWndClinkList_EditLine(((a0) == 0x101e4e7du ? 1u : (a0) == 0x101e4e9fu ? 2u : (a0) == 0x101e4eb6u ? 3u : (a0) == 0x101e4ebdu ? 4u : (a0) == 0x101e4ec4u ? 5u : (a0) == 0x101e4ecbu ? 6u : (a0) == 0x101e4ed0u ? 7u : (a0) == 0x101e4edeu ? 8u : (a0) == 0x101e4ee4u ? 9u : (a0) == 0x101e4efeu ? 10u : (a0) == 0x101e4f3eu ? 11u : (a0) == 0x101e4f4eu ? 12u : (a0) == 0x101e4f6au ? 13u : (a0) == 0x101e4f75u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_101d89c0_0 *)(uintptr_t)(a2), (struct o_101e4e50_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
