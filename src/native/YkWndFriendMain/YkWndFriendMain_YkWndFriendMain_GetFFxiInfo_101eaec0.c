/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eaec0 */
#define XI_TYPED
#include "YkWndFriendMain_YkWndFriendMain_GetFFxiInfo_101eaec0.h"
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "YkWndFriendMain_fn_100e78d0_100e78d0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "gcFriendFfxiCharName_100e7950.h"
#include "gcFriendFfxiCharPublicCheck_100e79a0.h"
#include "gcFriendFfxiCharValidCheck_100e7900.h"
#include "gcFriendFfxiWorldNoGet_100e78a0.h"

void YkWndFriendMain_YkWndFriendMain_GetFFxiInfo(uint32_t pnx_entry, struct o_101eaec0_1 *self, struct o_101354e0_1 *arg1, uintptr_t arg2, struct o_101eaec0_4 *arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_101eaec0_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_101eaec0_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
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
    uintptr_t t21;
    uintptr_t t22;
    struct o_1001b990_3 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t4;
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
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eaef2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eaf22;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eaf49;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eaf4d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eaf5d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eaf79;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eaf86;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eafbb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eafc6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eafca;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eafda;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eaff6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eb015;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101eb030;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (YkWndFriendMain_fn_100e78d0((struct o_100e78d0_0 *)arg3, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ((struct o_101eaec0_3 *)arg2)->f_32 = (uint16_t)((uint16_t)t1);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (gcFriendFfxiWorldNoGet((struct o_100e78a0_0 *)arg3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ((struct o_101eaec0_3 *)arg2)->f_34 = (uint16_t)((uint16_t)t4);
    *out_ecx = t5;
    *out_edx = t6;
    {
        pnx_callee_eax = t4;
        t7 = (gcFriendFfxiCharValidCheck((struct o_100e7900_0 *)arg3, &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_101eaf22;
    }
    edx = t9;
E_101eaef2:;
    t10 = ((struct o_101eaec0_3 *)arg2)->f_34;
    *out_eax = t10;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (NT_NT_SYS_getWorldNameForKita((struct o_100db100_0 *)g_103601bc, t10, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t12 = (*out_edx);
    YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 5u, 0x24u, t11, t12, out_edx);
    ((struct o_101eaec0_3 *)arg2)->f_0 = (uint8_t)6u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101eaf22:;
E_101eaf22:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = gcFriendFfxiCharPublicCheck((uintptr_t)arg3);
    t14 = (*out_edx);
    esi = (uintptr_t)(&arg3->a_68[18]);
    edi = arg2 + 0x38u;
    ecx = 0x12u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((uint8_t)t13) != 0u)
    {
        eax = t13;
        ecx = g_104dfd98;
        edx = t14;
        goto L_101eafc6;
    }
    eax = t13;
    ecx = g_104dfd98;
    edx = t14;
E_101eaf49:;
    if (ecx != 0)
    {
    E_101eaf4d:;
        if (((struct o_1012af30_v537 *)ecx)->f_3c350 == ((struct o_101eaec0_3 *)arg2)->f_60)
        {
            eax = ((struct o_101eaec0_3 *)arg2)->f_60;
            edx = ((struct o_1012af30_v537 *)ecx)->f_3c350;
        }
        else
        {
            eax = ((struct o_101eaec0_3 *)arg2)->f_60;
            edx = ((struct o_1012af30_v537 *)ecx)->f_3c350;
        E_101eaf5d:;
            *out_ebx = arg2;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_18.f_0 = 0x80808080u;
                l_14.f_0 = in_edi;
                t15 = chat_get_channel_label_string((void *)(*out_ecx), (*out_eax), (*out_ebx), (*out_edx), eax, 0u, &pnx_callee_eax, out_ecx, out_edx);
            }
            t16 = (*out_edx);
            t17 = YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 5u, 0x23u, t15, t16, out_edx);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            eax = t17;
            ecx = t18;
            edx = t19;
        }
    }
E_101eaf79:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (gcFriendFfxiCharName((struct o_100e7950_0 *)arg3, &pnx_callee_eax), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
    E_101eaf86:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t23 = (gcFriendFfxiCharName((struct o_100e7950_0 *)arg3, &pnx_callee_eax), ((struct o_1001b990_3 *)pnx_callee_eax));
        }
        ((struct o_101eaec0_3 *)arg2)->f_3c = t23->f_0;
        t24 = t23->f_4;
        ((struct o_101eaec0_3 *)arg2)->f_40 = t24;
        t25 = t23->f_8;
        ((struct o_101eaec0_3 *)arg2)->f_44 = t25;
        t26 = t23->f_c;
        ((struct o_101eaec0_3 *)arg2)->f_48 = t26;
        YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 4u, 0x25u, arg2 + 0x3cu, arg2 + 0x3cu, out_edx);
    }
E_101eafbb:;
    ((struct o_101eaec0_3 *)arg2)->f_0 = (uint8_t)5u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101eafc6:;
E_101eafc6:;
    if (ecx != 0)
    {
    E_101eafca:;
        if (((struct o_1012af30_v537 *)ecx)->f_3c350 == ((struct o_101eaec0_3 *)arg2)->f_60)
        {
            eax = ((struct o_101eaec0_3 *)arg2)->f_60;
            edx = ((struct o_1012af30_v537 *)ecx)->f_3c350;
        }
        else
        {
            eax = ((struct o_101eaec0_3 *)arg2)->f_60;
            edx = ((struct o_1012af30_v537 *)ecx)->f_3c350;
        E_101eafda:;
            *out_ebx = arg2;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_18.f_0 = 0x80808080u;
                l_14.f_0 = in_edi;
                t27 = chat_get_channel_label_string((void *)(*out_ecx), (*out_eax), (*out_ebx), (*out_edx), eax, 0u, &pnx_callee_eax, out_ecx, out_edx);
            }
            t28 = (*out_edx);
            t29 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 5u, 0x23u, t27, t28, out_edx);
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
        }
    }
E_101eaff6:;
    YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 4u, 0x25u, arg2 + 0x3cu, edx, out_edx);
    t31 = ((struct o_101eaec0_3 *)arg2)->f_68;
    ((struct o_101eaec0_3 *)arg2)->f_0 = (uint8_t)5u;
    if (((t31 >> 8u) & 0x40u) != 0u)
    {
    E_101eb015:;
        t32 = self->a_68[6];
        YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0xeu, t32, (uintptr_t)self, out_edx);
    }
E_101eb030:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_YkWndFriendMain_GetFFxiInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) YkWndFriendMain_YkWndFriendMain_GetFFxiInfo(((a0) == 0x101eaef2u ? 1u : (a0) == 0x101eaf22u ? 2u : (a0) == 0x101eaf49u ? 3u : (a0) == 0x101eaf4du ? 4u : (a0) == 0x101eaf5du ? 5u : (a0) == 0x101eaf79u ? 6u : (a0) == 0x101eaf86u ? 7u : (a0) == 0x101eafbbu ? 8u : (a0) == 0x101eafc6u ? 9u : (a0) == 0x101eafcau ? 10u : (a0) == 0x101eafdau ? 11u : (a0) == 0x101eaff6u ? 12u : (a0) == 0x101eb015u ? 13u : (a0) == 0x101eb030u ? 14u : 0u), (struct o_101eaec0_1 *)(uintptr_t)(a1), (struct o_101354e0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_101eaec0_4 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
