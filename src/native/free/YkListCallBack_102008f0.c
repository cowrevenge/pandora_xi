/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102008f0 */
#define XI_TYPED
#include "YkListCallBack_102008f0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkGetTimeString_101c8fd0.h"
#include "YkListCallBack_inner_step_10200a80.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndMessageList_GetData_10200650.h"
#include "YkWndMessageList_SetData_102006b0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t YkListCallBack(uint32_t pnx_entry, struct o_1014a700_v31 *self, struct o_102008f0_2 *arg5, struct o_102008f0_3 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1014a700_v31 **)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_1014a700_v31 *l_4;
    struct x_XiDateTime arg_at_c;
    arg_at_c.tick_count = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    struct o_1014a700_v31 *t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t5;
    struct o_102008f0_v97 *t6;
    uint32_t t7;
    uint32_t t8;
    struct o_100efa60_0 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10200905;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_1020090a;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10200916;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            goto E_10200931;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            goto E_10200936;
        case 6:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10200a41;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10200a46;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10200a51;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10200a68;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10200a71;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10200a7b;
        default:
            break;
    }
    l_4 = self;
    t1 = g_10663abc;
    g_10663ac8 = (uint8_t)0u;
    l_8.f_0 = in_esi;
    if (((struct o_101ebc80_v50 *)t1)->f_8 != 0)
    {
        ecx = ((struct o_101ebc80_v50 *)t1)->f_8;
        goto L_1020090a;
    }
    eax = t1;
E_10200905:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_1020090a:;
E_1020090a:;
    if (arg3 != 0)
    {
        goto L_10200a41;
    }
E_10200916:;
    l_c.f_0 = (uintptr_t)(&arg_at_c);
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_eax = arg3;
    *out_edx = (uintptr_t)(&l_4);
    t2 = YkWndMessageList_GetData((struct o_10200650_0 *)arg1, (struct o_10004ed0_0 *)(&l_4), (struct o_10004ed0_0 *)(&arg_at_c), (*out_eax));
    t3 = (*out_edx);
    if (arg3 != 0)
    {
        goto L_10200936;
    }
    eax = t2;
    edx = t3;
E_10200931:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = l_8.f_0;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_10200936:;
E_10200936:;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_edi;
    ((struct o_102008f0_5 *)arg3)->f_0 = arg5->f_0;
    t4 = arg5->f_4;
    ((struct o_102008f0_5 *)arg3)->f_4 = t4;
    t5 = arg5->f_18->f_0;
    t6 = arg5->f_18;
    ((struct o_102008f0_5 *)arg3)->f_8 = t5;
    t7 = t6->f_4;
    ((struct o_102008f0_5 *)arg3)->f_c = t7;
    t8 = arg5->f_8->f_0;
    t9 = arg5->f_8;
    ((struct o_102008f0_5 *)arg3)->f_10 = t8;
    t10 = t9->f_4;
    ((struct o_102008f0_5 *)arg3)->f_14 = t10;
    t11 = t9->f_8;
    ((struct o_102008f0_5 *)arg3)->f_18 = t11;
    ((struct o_102008f0_5 *)arg3)->f_1c = (uint16_t)t9->f_c;
    ((struct o_102008f0_5 *)arg3)->f_1e = (uint8_t)t9->f_e;
    ((struct o_102008f0_5 *)arg3)->f_1f = (uint8_t)0u;
    t12 = ((struct o_100efa60_0 *)arg5->f_c)->f_0;
    t13 = arg5->f_c;
    ((struct o_102008f0_5 *)arg3)->f_20 = t12;
    t14 = ((struct o_100efa60_0 *)t13)->f_4;
    ((struct o_102008f0_5 *)arg3)->f_24 = t14;
    t15 = ((struct o_100efa60_0 *)t13)->f_8;
    ((struct o_102008f0_5 *)arg3)->f_28 = t15;
    t16 = ((struct o_100efa60_0 *)t13)->f_c;
    ((struct o_102008f0_5 *)arg3)->f_2c = (uint16_t)((uint16_t)t16);
    t17 = ((struct o_100efa60_0 *)t13)->f_e;
    ((struct o_102008f0_5 *)arg3)->f_2e = (uint8_t)((uint8_t)t17);
    ((struct o_102008f0_5 *)arg3)->f_2f = (uint8_t)0u;
    l_18.f_0 = (uint32_t)((uint16_t)arg2);
    *out_eax = ((uint32_t)t13 & 0xffffff00u) | t17;
    *out_ecx = (uint16_t)arg2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t18 = (YkListCallBack_inner_step((uint16_t)arg2, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t19 = (uint32_t)(*out_ecx);
    ((struct o_102008f0_5 *)arg3)->f_48 = t18;
    l_1c.f_0 = 0u;
    t20 = arg5->f_18->f_34;
    l_20.f_0 = t20;
    t21 = (uintptr_t)arg5->f_18;
    ((struct o_102008f0_5 *)arg3)->f_4c = t20;
    *out_edi = arg3 + 0x30u;
    *out_eax = t20;
    *out_ecx = t19;
    *out_edx = t21;
    t22 = (XI_AT(-36) YkGetTimeString(t20, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_24.f_0 = t22;
    l_28.f_0 = (uintptr_t)(&g_1034f7e0);
    l_2c.f_0 = arg3 + 0x30u;
    *out_ebx = arg3 + 0x20u;
    *out_edx = t24;
    {
        l_24.f_0 = t22;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        t25 = ((uint32_t)fn_10312031(-48, 0x0u, (*out_ecx), arg3 + 0x30u, (uintptr_t)(&g_1034f7e0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, arg3 + 0x30u, (uintptr_t)(&g_1034f7e0)));
    }
    t26 = (*out_edx);
    t27 = l_4;
    l_18.f_0 = 0x80808080u;
    l_1c.f_0 = arg3 + 0x10u;
    l_20.f_0 = 0x25u;
    l_24.f_0 = 1u;
    t28 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t27, 0x80808080u, 1u, 0x25u, arg3 + 0x10u, t26, out_edx);
    t29 = (*out_edx);
    l_18.f_0 = 0x80808080u;
    l_1c.f_0 = arg3 + 0x20u;
    l_20.f_0 = 0x25u;
    l_24.f_0 = 2u;
    YkWndListItem_Set((struct o_101f4b20_0 *)t27, 0x80808080u, 2u, 0x25u, arg3 + 0x20u, t29, out_edx);
    t30 = (*out_edx);
    l_18.f_0 = 0x80808080u;
    t31 = ((struct o_102008f0_5 *)arg3)->f_48;
    l_1c.f_0 = t31;
    l_20.f_0 = 1u;
    l_24.f_0 = 3u;
    YkWndListItem_Set((struct o_101f4b20_0 *)t27, 0x80808080u, 3u, 1u, t31, t30, out_edx);
    t32 = (*out_edx);
    l_18.f_0 = 0x80808080u;
    l_1c.f_0 = arg3 + 0x30u;
    l_20.f_0 = 1u;
    l_24.f_0 = 4u;
    *out_eax = arg3 + 0x30u;
    t33 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t27, 0x80808080u, 4u, 1u, arg3 + 0x30u, t32, out_edx);
    t34 = (*out_edx);
    t27->f_48 = arg3;
    *out_esi = arg3;
    *out_edx = t34;
    t35 = (XI_AT(-24) YkWndMessageList_SetData((uintptr_t)arg1, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_esi));
    t36 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = l_8.f_0;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t36;
    return ((uint32_t)t35 & 0xffffff00u) | 1u;
L_10200a41:;
E_10200a41:;
    if (arg3 != 1u)
    {
        eax = arg3;
        edx = in_edx;
    }
    else
    {
    E_10200a46:;
        if (arg1->f_54 != 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = arg1->f_54;
        E_10200a51:;
            l_c.f_0 = 0x69u;
            l_10.f_0 = 7u;
            *out_eax = eax;
            *out_edx = in_edx;
            t37 = StringPageDestroyAll(((void *)(*out_ecx)), 0x69u, (*out_edx), 7u, 0x69u, &pnx_callee_eax, out_ecx, out_edx);
            t38 = (*out_edx);
            arg1->f_3c = t37;
            arg1->f_44 = (uint8_t)0x20u;
            arg1->f_45 = (uint8_t)0x18u;
            edx = t38;
        }
    E_10200a68:;
        if (g_105781f8 == 0)
        {
            eax = g_105781f8;
        }
        else
        {
            eax = g_105781f8;
        E_10200a71:;
            l_c.f_0 = 0x10u;
            *out_eax = (uintptr_t)((struct o_101d95b0_v44 *)eax);
            *out_edx = edx;
            t39 = KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(&((struct o_101d95b0_v44 *)eax)->a_20[0]), 0x10u);
            t40 = (*out_edx);
            eax = t39;
            edx = t40;
        }
    }
E_10200a7b:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef fn_10312031
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkListCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) YkListCallBack(((a0) == 0x10200905u ? 1u : (a0) == 0x1020090au ? 2u : (a0) == 0x10200916u ? 3u : (a0) == 0x10200931u ? 4u : (a0) == 0x10200936u ? 5u : (a0) == 0x10200a41u ? 6u : (a0) == 0x10200a46u ? 7u : (a0) == 0x10200a51u ? 8u : (a0) == 0x10200a68u ? 9u : (a0) == 0x10200a71u ? 10u : (a0) == 0x10200a7bu ? 11u : 0u), (struct o_1014a700_v31 *)(uintptr_t)(a1), (struct o_102008f0_2 *)(uintptr_t)(a2), (struct o_102008f0_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
