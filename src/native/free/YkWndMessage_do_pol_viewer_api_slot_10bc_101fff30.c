/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fff30 */
#define XI_TYPED
#include "YkWndMessage_do_pol_viewer_api_slot_10bc_101fff30.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "pol_viewer_api_slot_10bc_1031120e.h"

/* not converted yet: YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d */
#ifdef XI_JUDGE32
#include "YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d_100f7230.h"
#ifdef XI_STACK
#define YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d(sp, a0, a1, a2, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)))
#else
#define YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d(sp, a0, a1, a2, a3, a4, a5, ...) ((uintptr_t)(uint32_t)(YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)))
#endif
#else
extern uintptr_t YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d(sp, ...) (YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d)(__VA_ARGS__)
#endif
uintptr_t YkWndMessage_do_pol_viewer_api_slot_10bc(uint32_t pnx_entry, struct o_101fff30_1 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_101fff30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct x_YmMcb l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_84.f_0;
            *out_esi = l_84.f_0;
            goto E_101fff47;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_84.f_0;
            *out_esi = l_84.f_0;
            goto E_101fff53;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_101fff60;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_84.f_0;
            *out_esi = l_84.f_0;
            goto E_101fff6a;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_101fffbe;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_101fffc6;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_101fffcf;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_101fffd9;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_101fffe0;
        default:
            break;
    }
    l_84.f_0 = in_esi;
    l_88.f_0 = 0x7fu;
    l_8c.f_0 = (uintptr_t)(&l_80);
    l_90.f_0 = 9u;
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = in_edx;
    t1 = pol_viewer_api_slot_10bc(((void *)(*out_ecx)), (*out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101fff47:;
    if (g_10663ac8 == 0u)
    {
        goto L_101fff6a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10663ac8;
E_101fff53:;
    l_88.f_0 = 0x7au;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-140) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x7au, 0x7au >> 8, 0x7au >> 16, &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101fff60:;
    *out_esi = l_84.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101fff6a:;
E_101fff6a:;
    l_88.f_0 = in_edi;
    self->f_14 = (uint16_t)6u;
    self->f_1e0 = arg1;
    self->f_1e4 = arg2;
    self->f_1d0 = arg3;
    self->f_1d4 = arg4;
    l_8c.f_0 = 0x15u;
    l_90.f_0 = (uintptr_t)c_101ff920;
    l_94.f_0 = (uintptr_t)(&self->p_53);
    l_98.f_0 = (uintptr_t)(&l_80);
    l_9c.f_0 = arg4;
    l_a0.f_0 = arg3;
    l_a4.f_0 = arg2;
    l_a8.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = arg3;
    {
        l_a8.f_0 = arg1;
        l_a4.f_0 = arg2;
        t5 = ((uint32_t)YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d(-172, arg4, (uintptr_t)(&l_80), (uintptr_t)(&self->p_53), (uintptr_t)c_101ff920, 0x15u, arg3, 0u, 0u, arg3, arg4, (uintptr_t)(&l_80), (uintptr_t)(&self->p_53), (uintptr_t)c_101ff920, 0x15u));
    }
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
E_101fffbe:;
    if (eax != 0)
    {
        edi = l_88.f_0;
    }
    else
    {
        edi = l_88.f_0;
    E_101fffc6:;
        if (g_105781f8 == 0)
        {
            eax = g_105781f8;
        }
        else
        {
            eax = g_105781f8;
        E_101fffcf:;
            l_88.f_0 = 0x10u;
            *out_eax = (uintptr_t)((struct o_101d95b0_v44 *)eax);
            *out_edx = edx;
            t7 = (uint32_t)KaHelpMes_SetLoadMes((struct o_10221270_0 *)(&((struct o_101d95b0_v44 *)eax)->a_20[0]), 0x10u, &pnx_callee_eax, out_edx);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    E_101fffd9:;
        g_10663ac8 = (uint8_t)1u;
    }
E_101fffe0:;
    *out_esi = l_84.f_0;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}

#undef YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_do_pol_viewer_api_slot_10bc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndMessage_do_pol_viewer_api_slot_10bc(((a0) == 0x101fff47u ? 1u : (a0) == 0x101fff53u ? 2u : (a0) == 0x101fff60u ? 3u : (a0) == 0x101fff6au ? 4u : (a0) == 0x101fffbeu ? 5u : (a0) == 0x101fffc6u ? 6u : (a0) == 0x101fffcfu ? 7u : (a0) == 0x101fffd9u ? 8u : (a0) == 0x101fffe0u ? 9u : 0u), (struct o_101fff30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (struct o_101fff30_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
