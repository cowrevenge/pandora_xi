/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a38b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvReqPostReplyCommon_100a38b0.h"
#include "CTkDelivery_Log_Operation_1012f2a0.h"
#include "CTkDelivery_RequestEnterDeliveryMode_1012eff0.h"
#include "CTkDelivery_fn_1012f880_1012f880.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "CTkPost_Log_Operation_1014d0b0.h"
#include "CTkPost_RequestEnterPostMode_1014ce80.h"
#include "CTkPost_RequestExitPostMode_1014d000.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_100f86e0.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_a_100f8660.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_b_100f8580.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_c_100f84f0.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_d_100f8480.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_e_100f8400.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_f_100f8390.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_g_100f8320.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_h_100f82b0.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_i_100f8080.h"
#include "ReplyReqPost_reject_100f85f0.h"
#include "delivery_request_set_item_and_flag_wrapper_100f8760.h"
#include "menu_keytops3_fn_1012f1b0_1012f1b0.h"

uint32_t RecvReqPostReplyCommon(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (12)) != 0xfau)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x10578158u)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
            edx = in_edx;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, ecx), 0x2du, 0u, in_df, in_ebp, in_ebx, in_edi, edx, 0u, 0u, 0u, 0u, in_zf, edx, 0x2du, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (12)) == 0xf9u)
    {
        *out_edx = edx;
        t3 = (XI_GLOBAL(uint32_t, 0x10578158u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, t3), 0xb9u, 0u, in_df, in_ebp, in_ebx, in_edi, edx, 0u, 0u, 0u, 0u, in_zf, edx, 0xb9u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 1u > 0xeu)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 1u;
        goto L_100a3a76;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 1u;
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x100a3a7cu + eax * 4u));
    switch (t6 - XI_RD)
    {
    case 0x100a38f8u: goto L_100a38f8;
    case 0x100a390au: goto L_100a390a;
    case 0x100a391cu: goto L_100a391c;
    case 0x100a392eu: goto L_100a392e;
    case 0x100a3940u: goto L_100a3940;
    case 0x100a3952u: goto L_100a3952;
    case 0x100a3964u: goto L_100a3964;
    case 0x100a3976u: goto L_100a3976;
    case 0x100a3988u: goto L_100a3988;
    case 0x100a39aau: goto L_100a39aa;
    case 0x100a39dcu: goto L_100a39dc;
    case 0x100a39feu: goto L_100a39fe;
    case 0x100a3a20u: goto L_100a3a20;
    case 0x100a3a39u: goto L_100a3a39;
    case 0x100a3a52u: goto L_100a3a52;
    default: XI_TRAP(0x100a38f1u, "switch");
    }
    return 0;
L_100a38f8: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t45 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_i(arg1, arg3, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t46 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t46;
    return (t45 & 0xffffff00u) | 1u;
L_100a390a: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t43 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_h(arg1, arg3, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t44 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t44;
    return (t43 & 0xffffff00u) | 1u;
L_100a391c: ;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t41 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_g(arg1, arg3, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t42 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t42;
    return (t41 & 0xffffff00u) | 1u;
L_100a392e: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t39 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_f(arg1, arg3, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t40 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t40;
    return (t39 & 0xffffff00u) | 1u;
L_100a3940: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t37 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_e(arg1, XI_CAST(uint32_t *, arg3), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t38 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t38;
    return (t37 & 0xffffff00u) | 1u;
L_100a3952: ;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t35 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_d(arg1, arg3, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t36 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t36;
    return (t35 & 0xffffff00u) | 1u;
L_100a3964: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t33 = RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_c(XI_CAST(unsigned char *, (*out_ecx)), arg1, arg3, arg1, in_ebx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t34 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t34;
    return (t33 & 0xffffff00u) | 1u;
L_100a3976: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t31 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_b(arg1, arg3, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t32 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t32;
    return (t31 & 0xffffff00u) | 1u;
L_100a3988: ;
    if ((XI_GLOBAL(uint32_t, 0x10578450u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578450u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578450u));
        *out_esi = arg3;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t27 = CTkPost_Log_Operation(0u, arg3, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t28 = (*out_ecx);
        eax = t27;
        ecx = t28;
    }
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t29 = (ReplyReqPost_reject(arg1, arg3, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t30 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t30;
    return (t29 & 0xffffff00u) | 1u;
L_100a39aa: ;
    if ((XI_GLOBAL(uint32_t, 0x10578450u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578450u));
        *out_esi = arg3;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        CTkPost_Log_Operation(0u, arg3, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t22 = (*out_edx);
        edx = t22;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578198u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578198u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578198u));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        CTkDelivery_Log_Operation(0u, arg3, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ecx = t23;
        edx = t24;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t25 = RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_a(XI_CAST(unsigned char *, ecx), arg1, arg3, arg1, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t26;
    return (t25 & 0xffffff00u) | 1u;
L_100a39dc: ;
    if ((XI_GLOBAL(uint32_t, 0x10578450u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578450u));
        *out_esi = arg3;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t18 = CTkPost_Log_Operation(0u, arg3, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t20 = RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag(XI_CAST(unsigned char *, arg1), arg1, arg3, eax, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t21;
    return (t20 & 0xffffff00u) | 1u;
L_100a39fe: ;
    if ((XI_GLOBAL(uint32_t, 0x10578198u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578198u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578198u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (CTkDelivery_fn_1012f880(XI_CAST(struct CTkDelivery *, ecx), arg3), 0u);
        t15 = (*out_ecx);
        ecx = t15;
    }
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = (delivery_request_set_item_and_flag_wrapper(arg1, arg3, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    *out_edx = t17;
    return (t16 & 0xffffff00u) | 1u;
L_100a3a20: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (12)) != 1u) goto L_100a3a76;
    if ((XI_GLOBAL(uint32_t, 0x10578198u)) == 0u) goto L_100a3a76;
    ecx = (XI_GLOBAL(uint32_t, 0x10578198u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = CTkDelivery_RequestEnterDeliveryMode(0u, XI_CAST(unsigned char *, ecx), in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_zf, in_edi, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
L_100a3a39: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (12)) != 1u) goto L_100a3a76;
    if ((XI_GLOBAL(uint32_t, 0x10578450u)) == 0u) goto L_100a3a76;
    ecx = (XI_GLOBAL(uint32_t, 0x10578450u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = CTkPost_RequestEnterPostMode(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
L_100a3a52: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (12)) == 1u)
    {
        if ((XI_GLOBAL(uint32_t, 0x10578450u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10578450u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t7 = CTkPost_RequestExitPostMode(XI_CAST(unsigned char *, ecx), edx, (uint32_t *)(uintptr_t)(out_edx));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        if ((XI_GLOBAL(uint32_t, 0x10578198u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10578198u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t9 = menu_keytops3_fn_1012f1b0(XI_CAST(struct menu_keytops3 *, ecx), 0u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
    }
L_100a3a76: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
