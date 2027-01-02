/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102007c0 */
#define XI_TYPED
#include "YkWndMessageList_YkWndMessageList_MakeList_102007c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndMessageList_GetData_10200650.h"
#include "YkWndMessageList_SetData_102006b0.h"
#include "YkWndMessageList_YkWndMessageList_free_lists_10200780.h"
#include "gcPMsgNumberOfUnreadMessage_100f6f30.h"
#include "gcPMsgResetReceivedMessageCounter_100f6ef0.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "pol_message_request_list_100f7470.h"

/* not converted yet: pol_message_request_body */
#ifdef XI_JUDGE32
#include "pol_message_request_body_100f74b0.h"
#ifdef XI_STACK
#define pol_message_request_body(sp, a0, a1, a2, a4, ...) ((uintptr_t)(uint32_t)(pol_message_request_body)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a4)))
#else
#define pol_message_request_body(sp, a0, a1, a2, a4, ...) ((uintptr_t)(uint32_t)(pol_message_request_body)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t pol_message_request_body(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define pol_message_request_body(sp, ...) (pol_message_request_body)(__VA_ARGS__)
#endif
uint32_t YkWndMessageList_YkWndMessageList_MakeList(uint32_t pnx_entry, struct o_102007c0_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_102007c0_12 *machine_ebx, uintptr_t machine_edi, struct o_102007c0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_102007c0_1 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1014a700_v31 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1002dc10_v2383 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_102007c0_1 *l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_1014a700_v31 *l_8;
    struct o_1002dc10_v2383 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1014a700_v31 *t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_1002dc10_v2383 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_102007c0_12 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_102007c0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102007d4;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102007f1;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1020080f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            goto E_10200819;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            goto E_1020081c;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            goto E_10200829;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1020082c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1020082e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10200831;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1020083a;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1020084f;
        case 12:
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            self = l_14;
            goto E_102008a0;
        case 13:
            in_ebp = machine_ebp;
            edi = machine_edi;
            self = l_14;
            goto E_102008b1;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            goto E_102008b9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            goto E_102008bd;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            goto E_102008c6;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            goto E_102008d0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102007c0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102008e4;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    if (g_10663ac8 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10663ac8;
        edi = in_edi;
        loc_c = in_ebx;
        loc_10 = in_esi;
        goto L_102008e4;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10663ac8;
E_102007d4:;
    l_14 = (struct o_102007c0_1 *)((struct x_YkWndMessageList *)in_edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t1 = ((XI_AT(-24) YkWndMessageList_YkWndMessageList_free_lists((struct o_10200780_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (gcPMsgNumberOfUnreadMessage(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = ((uint16_t)t4) + 8u;
    t8 = (uintptr_t)self->f_68;
    self->f_50 = t7;
    if (t8 != 0)
    {
        edx = t6;
    }
    else
    {
        ecx = t5;
        edx = t6;
        edi = t7;
    E_102007f1:;
        l_18.f_0 = (uint32_t)((uint32_t)edi * 0x54u);
        *out_eax = (uint32_t)edi * 0x54u;
        {
            l_14 = l_14;
            l_10.f_0 = l_10.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t9 = ((struct o_102007c0_12 *)(XI_AT(-28) Allocator_Generic(XI_ROOM((uint32_t)edi * 0x54u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t10 = (uint32_t)(*out_edx);
        if (t9 == 0)
        {
            edx = t10;
        E_1020082c:;
            ebx = 0u;
        }
        else
        {
            edx = t10;
            ebx = (uintptr_t)t9;
        E_1020080f:;
            l_18.f_0 = in_ebp;
            if (((int32_t)((uint32_t)edi - 1u)) >= 0)
            {
                eax = (uint32_t)edi - 1u;
                ebp = ebx;
            E_10200819:;
                edi = (uint32_t)eax + 1u;
            L_1020081c:;
            E_1020081c:;
                *out_eax = eax;
                *out_edx = edx;
                t11 = item_list_row_reset_colors((struct o_101f4af0_0 *)ebp, out_edx);
                t12 = (uint32_t)(*out_edx);
                if (edi != 1u)
                {
                    eax = t11;
                    edx = t12;
                    ebp = (uint32_t)ebp + 0x54u;
                    edi = (uint32_t)edi - 1u;
                    goto L_1020081c;
                }
                edx = t12;
            }
        E_10200829:;
        }
    E_1020082e:;
        self->f_68 = (struct o_102006b0_v63 *)((struct o_102007c0_12 *)ebx);
    }
E_10200831:;
    if (self->f_6c == 0)
    {
    E_1020083a:;
        t13 = (uint32_t)self->f_50 * 0x50u;
        l_18.f_0 = t13;
        *out_eax = self->f_50;
        t14 = self->f_50;
        {
            l_14 = l_14;
            l_10.f_0 = l_10.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t15 = (XI_AT(-28) Allocator_Generic(XI_ROOM(t13), &pnx_callee_eax, out_ecx, out_edx));
        }
        self->f_6c = t15;
    }
E_1020084f:;
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = (uintptr_t)(&l_8);
    self->f_54 = 0u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_4);
    t16 = YkWndMessageList_GetData((struct o_10200650_0 *)self, (struct o_10004ed0_0 *)(&l_8), (struct o_10004ed0_0 *)(&l_4), (*out_eax));
    t17 = (*out_edx);
    l_18.f_0 = 0x80808080u;
    t18 = self->f_74;
    l_1c.f_0 = t18;
    l_20.f_0 = 0x20u;
    l_24.f_0 = 0u;
    t19 = l_8;
    YkWndListItem_Set((struct o_101f4b20_0 *)t19, 0x80808080u, 0u, 0x20u, t18, t17, out_edx);
    t20 = (*out_edx);
    t21 = l_4;
    t21->f_48 = 0u;
    t19->f_48 = (uintptr_t)t21;
    *out_esi = (uintptr_t)self;
    (XI_AT(-24) YkWndMessageList_SetData((uintptr_t)self, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_esi));
    t22 = (uintptr_t)l_14;
    l_14 = self;
    l_18.f_0 = (uintptr_t)c_102008f0;
    if (((uint32_t)arg1 | (uint32_t)arg2) == 0u)
    {
        edi = t22;
    E_102008b1:;
        *out_eax = arg1;
        *out_ecx = arg2;
        *out_edx = (uint32_t)arg1 | (uint32_t)arg2;
        t26 = (XI_AT(-28) pol_message_request_list((uintptr_t)c_102008f0, (uintptr_t)self, &pnx_callee_eax));
        t27 = (*out_ecx);
        t28 = (uint32_t)(*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    else
    {
        edi = t22;
    E_102008a0:;
        l_1c.f_0 = arg3;
        l_20.f_0 = arg2;
        l_24.f_0 = (uint32_t)arg1;
        *out_eax = arg1;
        *out_ecx = arg2;
        *out_edx = arg3;
        {
            l_24.f_0 = (uint32_t)arg1;
            l_20.f_0 = arg2;
            t23 = pol_message_request_body(-40, (uintptr_t)c_102008f0, (uintptr_t)self, arg3, &pnx_callee_eax, 0u, 0u, arg3, (uintptr_t)c_102008f0, (uintptr_t)self);
        }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    }
E_102008b9:;
    if (eax != 0)
    {
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_102008e4;
    }
E_102008bd:;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
    }
    else
    {
        eax = g_105781f8;
    E_102008c6:;
        l_14 = (struct o_102007c0_1 *)(intptr_t)0x10u;
        *out_eax = (uintptr_t)((struct o_101d95b0_v44 *)eax);
        *out_edx = edx;
        t29 = (uint32_t)KaHelpMes_SetLoadMes((struct o_10221270_0 *)(&((struct o_101d95b0_v44 *)eax)->a_20[0]), 0x10u, &pnx_callee_eax, out_edx);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
    }
E_102008d0:;
    *out_eax = eax;
    t32 = gcPMsgResetReceivedMessageCounter();
    t33 = l_10.f_0;
    g_10663ac8 = (uint8_t)1u;
    *out_ebx = l_c.f_0;
    *out_esi = t33;
    *out_edi = edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t32 & 0xffffff00u) | 1u;
L_102008e4:;
E_102008e4:;
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
}

#undef pol_message_request_body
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
#define YkWndMessageList_YkWndMessageList_MakeList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) YkWndMessageList_YkWndMessageList_MakeList(((a0) == 0x102007d4u ? 1u : (a0) == 0x102007f1u ? 2u : (a0) == 0x1020080fu ? 3u : (a0) == 0x10200819u ? 4u : (a0) == 0x1020081cu ? 5u : (a0) == 0x10200829u ? 6u : (a0) == 0x1020082cu ? 7u : (a0) == 0x1020082eu ? 8u : (a0) == 0x10200831u ? 9u : (a0) == 0x1020083au ? 10u : (a0) == 0x1020084fu ? 11u : (a0) == 0x102008a0u ? 12u : (a0) == 0x102008b1u ? 13u : (a0) == 0x102008b9u ? 14u : (a0) == 0x102008bdu ? 15u : (a0) == 0x102008c6u ? 16u : (a0) == 0x102008d0u ? 17u : (a0) == 0x102008e4u ? 18u : 0u), (struct o_102007c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_102007c0_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_102007c0_1 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
