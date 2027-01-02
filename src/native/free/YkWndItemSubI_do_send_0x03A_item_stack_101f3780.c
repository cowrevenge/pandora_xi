/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f3780 */
#define XI_TYPED
#include "YkWndItemSubI_do_send_0x03A_item_stack_101f3780.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "KmItem_fn_1021c7c0_1021c7c0.h"
#include "YkWndItemSubI_wraps_assign_next_row_index_101f3740.h"
#include "item_sort_container_auto_101f0460.h"
#include "send_0x03A_item_stack_100ebf40.h"

uintptr_t YkWndItemSubI_do_send_0x03A_item_stack(struct o_1003ebf0_v275 *arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101f3a4d;
    }
    if (((struct o_10130a80_v322 *)g_10663740)->f_90 == 0u)
    {
        esi = g_10663748;
    }
    else
    {
        esi = g_1066374c;
    }
    if (((struct o_10134d50_0 *)esi)->a_0[0].f_14_4 != (uintptr_t)g_10666e30)
    {
        eax = ((struct o_10134d50_0 *)esi)->a_0[0].f_14_4;
        ecx = (uintptr_t)g_10666e30;
        goto L_101f37d8;
    }
    ecx = (uintptr_t)g_10666e30;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (send_0x03A_item_stack(1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e30, 0u, 1u, 1u, 0u, t1, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t4 = (*out_edx);
    *out_edx = t4;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t4);
L_101f37d8:;
    if (eax != g_10666e34)
    {
        goto L_101f3803;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t5 = (send_0x03A_item_stack(2u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e34, 0u, 1u, 2u, 0u, t5, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t8 = (*out_edx);
    *out_edx = t8;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t8);
L_101f3803:;
    if (eax != g_10666e40)
    {
        goto L_101f382e;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t9 = (send_0x03A_item_stack(5u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e40, 0u, 1u, 5u, 0u, t9, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t12 = (*out_edx);
    *out_edx = t12;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t12);
L_101f382e:;
    if (eax != (uintptr_t)g_10666e44)
    {
        goto L_101f3859;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t13 = (send_0x03A_item_stack(6u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e44, 0u, 1u, 6u, 0u, t13, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t16 = (*out_edx);
    *out_edx = t16;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t16);
L_101f3859:;
    if (eax != g_10666e48)
    {
        goto L_101f3884;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t17 = (send_0x03A_item_stack(7u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e48, 0u, 1u, 7u, 0u, t17, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t20 = (*out_edx);
    *out_edx = t20;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t20);
L_101f3884:;
    if (eax != g_10666e3c)
    {
        goto L_101f38af;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t21 = (send_0x03A_item_stack(4u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e3c, 0u, 1u, 4u, 0u, t21, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t24 = (*out_edx);
    *out_edx = t24;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t24);
L_101f38af:;
    if (eax != (uintptr_t)g_10666e4c)
    {
        goto L_101f38da;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t25 = (send_0x03A_item_stack(8u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e4c, 0u, 1u, 8u, 0u, t25, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t28 = (*out_edx);
    *out_edx = t28;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t28);
L_101f38da:;
    if (eax != g_10666e50)
    {
        goto L_101f3905;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t29 = (send_0x03A_item_stack(0xau, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e50, 0u, 1u, 0xau, 0u, t29, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t32 = (*out_edx);
    *out_edx = t32;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t32);
L_101f3905:;
    if (eax != g_10666e54)
    {
        goto L_101f3930;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t33 = (send_0x03A_item_stack(0xbu, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e54, 0u, 1u, 0xbu, 0u, t33, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t36 = (*out_edx);
    *out_edx = t36;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t36);
L_101f3930:;
    if (eax != (uintptr_t)g_10666e58)
    {
        goto L_101f395b;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t37 = (send_0x03A_item_stack(0xcu, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e58, 0u, 1u, 0xcu, 0u, t37, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t40 = (*out_edx);
    *out_edx = t40;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t40);
L_101f395b:;
    if (eax != g_10666e5c)
    {
        goto L_101f3986;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t41 = (send_0x03A_item_stack(0xdu, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t42 = (*out_edx);
    *out_edx = t42;
    t43 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e5c, 0u, 1u, 0xdu, 0u, t41, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t44 = (*out_edx);
    *out_edx = t44;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t44);
L_101f3986:;
    if (eax != g_10666e60)
    {
        goto L_101f39b1;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t45 = (send_0x03A_item_stack(0xeu, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e60, 0u, 1u, 0xeu, 0u, t45, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t48 = (*out_edx);
    *out_edx = t48;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t48);
L_101f39b1:;
    if (eax != (uintptr_t)g_10666e64)
    {
        goto L_101f39dc;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t49 = (send_0x03A_item_stack(0xfu, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t50 = (*out_edx);
    *out_edx = t50;
    t51 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e64, 0u, 1u, 0xfu, 0u, t49, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t52 = (*out_edx);
    *out_edx = t52;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t52);
L_101f39dc:;
    if (eax != g_10666e68)
    {
        goto L_101f3a07;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t53 = (send_0x03A_item_stack(0x10u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t54 = (*out_edx);
    *out_edx = t54;
    t55 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e68, 0u, 1u, 0x10u, 0u, t53, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t56 = (*out_edx);
    *out_edx = t56;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t56);
L_101f3a07:;
    if (eax != g_10666e6c)
    {
        goto L_101f3a32;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t57 = (send_0x03A_item_stack(9u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t58 = (*out_edx);
    *out_edx = t58;
    t59 = (uint32_t)(XI_AT(-20) KmItem_fn_1021c7c0((void *)g_10666e6c, 0u, 1u, 9u, 0u, t57, reg_ebp, reg_ebx, reg_edi, reg_esi));
    t60 = (*out_edx);
    *out_edx = t60;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t60);
L_101f3a32:;
    *out_ecx = (uintptr_t)arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t61 = (CTkItemInfo_show_for_item_shared_step(arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    *out_edx = t63;
    t64 = (XI_AT(-16) item_sort_container_auto(t61, out_edx));
    t65 = (*out_edx);
    *out_edx = t65;
    return YkWndItemSubI_wraps_assign_next_row_index(((struct o_10134d50_0 *)esi), t65);
L_101f3a4d:;
    return (in_eax & 0xffffff00u) | ((uint8_t)arg2);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubI_do_send_0x03A_item_stack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndItemSubI_do_send_0x03A_item_stack((struct o_1003ebf0_v275 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
