/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200080 */
#define XI_TYPED
#include "YkWndMessage_YkWndMessage_do_AddMessage7Code37B_10200080.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "pol_viewer_api_slot_10bc_1031120e.h"

/* not converted yet: YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c */
#ifdef XI_JUDGE32
#include "YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c_100f72b0.h"
#ifdef XI_STACK
#define YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c(sp, a0, a1, a2, a3, ...) ((uintptr_t)(uint32_t)(YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)))
#else
#define YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c(sp, a0, a1, a2, a3, ...) ((uintptr_t)(uint32_t)(YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)))
#endif
#else
extern uintptr_t YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c(sp, ...) (YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c)(__VA_ARGS__)
#endif
void YkWndMessage_YkWndMessage_do_AddMessage7Code37B(uint32_t pnx_entry, struct o_10200080_1 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_esi, struct o_10200080_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct x_YmMcb l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            in_esi = l_84.f_0;
            *out_esi = l_84.f_0;
            goto E_10200092;
        case 2:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            edx = (*out_edx);
            goto E_1020009f;
        case 3:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_84.f_0;
            *out_esi = l_84.f_0;
            goto E_102000a9;
        case 4:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            goto E_102000f1;
        case 5:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            edx = (*out_edx);
            goto E_10200122;
        case 6:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            edx = (*out_edx);
            goto E_10200129;
        case 7:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            edx = (*out_edx);
            goto E_10200132;
        case 8:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            edx = (*out_edx);
            goto E_1020013c;
        case 9:
            eax = (uintptr_t)((struct o_101d95b0_6 *)(*out_eax));
            edx = (*out_edx);
            goto E_10200143;
        default:
            break;
    }
    l_84.f_0 = in_esi;
    if (g_10663ac8 == 0u)
    {
        goto L_102000a9;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10663ac8;
E_10200092:;
    l_88.f_0 = 0x7au;
    (XI_AT(-140) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x7au, 0x7au >> 8, 0x7au >> 16, &pnx_callee_eax, out_edx));
E_1020009f:;
    *out_esi = l_84.f_0;
    return;
L_102000a9:;
E_102000a9:;
    self->f_1e4 = arg2;
    self->f_1e0 = arg1;
    l_88.f_0 = 0x7fu;
    l_8c.f_0 = (uintptr_t)(&l_80);
    l_90.f_0 = 0xau;
    self->f_14 = (uint16_t)8u;
    self->f_1d0 = arg3;
    self->f_1d4 = arg4;
    pol_viewer_api_slot_10bc(((void *)(*out_ecx)), (*out_edx));
E_102000f1:;
    l_94.f_0 = 0x16u;
    l_98.f_0 = (uintptr_t)c_101ff920;
    l_9c.f_0 = (uintptr_t)(&self->p_53);
    l_a0.f_0 = (uintptr_t)(&l_80);
    t1 = self->f_1d4;
    l_a4.f_0 = t1;
    t2 = self->f_1d0;
    l_a8.f_0 = t2;
    t3 = self->f_1e4;
    l_ac.f_0 = t3;
    t4 = self->f_1e0;
    l_b0.f_0 = t4;
    *out_eax = t3;
    *out_edx = t2;
    {
        l_b0.f_0 = t4;
        t5 = ((uint32_t)YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c(-180, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10200122:;
    if (eax == 0)
    {
    E_10200129:;
        if (g_105781f8 != 0)
        {
            eax = g_105781f8;
        E_10200132:;
            l_88.f_0 = 0x10u;
            KaHelpMes_SetLoadMes((struct o_10221270_0 *)(&((struct o_10200080_v43 *)eax)->a_20[0]), 0x10u, &pnx_callee_eax, out_edx);
        }
    E_1020013c:;
        g_10663ac8 = (uint8_t)1u;
    }
E_10200143:;
    *out_esi = l_84.f_0;
    return;
}

#undef YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c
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
#undef l_ac
#undef l_b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_YkWndMessage_do_AddMessage7Code37B(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) YkWndMessage_YkWndMessage_do_AddMessage7Code37B(((a0) == 0x10200092u ? 1u : (a0) == 0x1020009fu ? 2u : (a0) == 0x102000a9u ? 3u : (a0) == 0x102000f1u ? 4u : (a0) == 0x10200122u ? 5u : (a0) == 0x10200129u ? 6u : (a0) == 0x10200132u ? 7u : (a0) == 0x1020013cu ? 8u : (a0) == 0x10200143u ? 9u : 0u), (struct o_10200080_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10200080_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
