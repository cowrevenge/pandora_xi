/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f3780 */
#define XI_TYPED
#include "YkWndItemSubI_do_send_0x03A_item_stack_101f3780.h"
#include "KmItem_fn_1021c7c0_1021c7c0.h"
#include "send_0x03A_item_stack_100ebf40.h"

/* not converted yet: CTkItemInfo_show_for_item_shared_step */
#ifdef XI_JUDGE32
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#define CTkItemInfo_show_for_item_shared_step(a0, a1) (CTkItemInfo_show_for_item_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CTkItemInfo_show_for_item_shared_step(uintptr_t, uintptr_t *);
#endif
/* not converted yet: item_sort_container_auto */
#ifdef XI_JUDGE32
#include "item_sort_container_auto_101f0460.h"
#ifdef XI_STACK
#define item_sort_container_auto(sp, a0, a2) ((uintptr_t)(uint32_t)(item_sort_container_auto)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define item_sort_container_auto(sp, a0, a2) ((uintptr_t)(uint32_t)(item_sort_container_auto)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t item_sort_container_auto(uintptr_t, uintptr_t *);
#define item_sort_container_auto(sp, ...) (item_sort_container_auto)(__VA_ARGS__)
#endif
/* not converted yet: YkWndItemSubI_wraps_assign_next_row_index */
#ifdef XI_JUDGE32
#include "YkWndItemSubI_wraps_assign_next_row_index_101f3740.h"
#ifdef XI_STACK
#define YkWndItemSubI_wraps_assign_next_row_index(sp, a0, a1) (YkWndItemSubI_wraps_assign_next_row_index)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define YkWndItemSubI_wraps_assign_next_row_index(sp, a0, a1) (YkWndItemSubI_wraps_assign_next_row_index)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void YkWndItemSubI_wraps_assign_next_row_index(uintptr_t, uintptr_t);
#define YkWndItemSubI_wraps_assign_next_row_index(sp, ...) (YkWndItemSubI_wraps_assign_next_row_index)(__VA_ARGS__)
#endif
uintptr_t YkWndItemSubI_do_send_0x03A_item_stack(struct o_1005e2a0_0 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101f3a4d;
    }
    if (((struct o_10130be0_v0 *)g_10663740)->f_90 == 0u)
    {
        esi = g_10663748;
    }
    else
    {
        esi = (uintptr_t)g_1066374c;
    }
    if (((struct o_101f3780_v2 *)esi)->a_0[5].f_0 != g_10666e30)
    {
        eax = ((struct o_101f3780_v2 *)esi)->a_0[5].f_0;
        ecx = g_10666e30;
        goto L_101f37d8;
    }
    ecx = g_10666e30;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) send_0x03A_item_stack(1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e30, 0u, 1u, 1u, 0u, t1, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t4 = (*out_edx);
    *out_edx = t4;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t4);
    return (uint32_t)eax;
L_101f37d8:;
    if (eax != (uintptr_t)g_10666e34)
    {
        goto L_101f3803;
    }
    *out_edx = in_edx;
    t5 = ((XI_AT(-8) send_0x03A_item_stack(2u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e34, 0u, 1u, 2u, 0u, t5, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t8 = (*out_edx);
    *out_edx = t8;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t8);
    return eax;
L_101f3803:;
    if (eax != g_10666e40)
    {
        goto L_101f382e;
    }
    *out_edx = in_edx;
    t9 = ((XI_AT(-8) send_0x03A_item_stack(5u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e40, 0u, 1u, 5u, 0u, t9, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t12 = (*out_edx);
    *out_edx = t12;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t12);
    return eax;
L_101f382e:;
    if (eax != (uintptr_t)g_10666e44)
    {
        goto L_101f3859;
    }
    *out_edx = in_edx;
    t13 = ((XI_AT(-8) send_0x03A_item_stack(6u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e44, 0u, 1u, 6u, 0u, t13, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t16 = (*out_edx);
    *out_edx = t16;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t16);
    return eax;
L_101f3859:;
    if (eax != (uintptr_t)g_10666e48)
    {
        goto L_101f3884;
    }
    *out_edx = in_edx;
    t17 = ((XI_AT(-8) send_0x03A_item_stack(7u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e48, 0u, 1u, 7u, 0u, t17, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t20 = (*out_edx);
    *out_edx = t20;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t20);
    return eax;
L_101f3884:;
    if (eax != g_10666e3c)
    {
        goto L_101f38af;
    }
    *out_edx = in_edx;
    t21 = ((XI_AT(-8) send_0x03A_item_stack(4u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e3c, 0u, 1u, 4u, 0u, t21, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t24 = (*out_edx);
    *out_edx = t24;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t24);
    return eax;
L_101f38af:;
    if (eax != (uintptr_t)g_10666e4c)
    {
        goto L_101f38da;
    }
    *out_edx = in_edx;
    t25 = ((XI_AT(-8) send_0x03A_item_stack(8u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e4c, 0u, 1u, 8u, 0u, t25, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t28 = (*out_edx);
    *out_edx = t28;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t28);
    return eax;
L_101f38da:;
    if (eax != (uintptr_t)g_10666e50)
    {
        goto L_101f3905;
    }
    *out_edx = in_edx;
    t29 = ((XI_AT(-8) send_0x03A_item_stack(0xau, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e50, 0u, 1u, 0xau, 0u, t29, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t32 = (*out_edx);
    *out_edx = t32;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t32);
    return eax;
L_101f3905:;
    if (eax != g_10666e54)
    {
        goto L_101f3930;
    }
    *out_edx = in_edx;
    t33 = ((XI_AT(-8) send_0x03A_item_stack(0xbu, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e54, 0u, 1u, 0xbu, 0u, t33, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t36 = (*out_edx);
    *out_edx = t36;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t36);
    return eax;
L_101f3930:;
    if (eax != (uintptr_t)g_10666e58)
    {
        goto L_101f395b;
    }
    *out_edx = in_edx;
    t37 = ((XI_AT(-8) send_0x03A_item_stack(0xcu, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e58, 0u, 1u, 0xcu, 0u, t37, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t40 = (*out_edx);
    *out_edx = t40;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t40);
    return eax;
L_101f395b:;
    if (eax != (uintptr_t)g_10666e5c)
    {
        goto L_101f3986;
    }
    *out_edx = in_edx;
    t41 = ((XI_AT(-8) send_0x03A_item_stack(0xdu, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t42 = (*out_edx);
    *out_edx = t42;
    t43 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e5c, 0u, 1u, 0xdu, 0u, t41, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t44 = (*out_edx);
    *out_edx = t44;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t44);
    return eax;
L_101f3986:;
    if (eax != g_10666e60)
    {
        goto L_101f39b1;
    }
    *out_edx = in_edx;
    t45 = ((XI_AT(-8) send_0x03A_item_stack(0xeu, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e60, 0u, 1u, 0xeu, 0u, t45, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t48 = (*out_edx);
    *out_edx = t48;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t48);
    return eax;
L_101f39b1:;
    if (eax != (uintptr_t)g_10666e64)
    {
        goto L_101f39dc;
    }
    *out_edx = in_edx;
    t49 = ((XI_AT(-8) send_0x03A_item_stack(0xfu, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t50 = (*out_edx);
    *out_edx = t50;
    t51 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e64, 0u, 1u, 0xfu, 0u, t49, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t52 = (*out_edx);
    *out_edx = t52;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t52);
    return eax;
L_101f39dc:;
    if (eax != (uintptr_t)g_10666e68)
    {
        goto L_101f3a07;
    }
    *out_edx = in_edx;
    t53 = ((XI_AT(-8) send_0x03A_item_stack(0x10u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t54 = (*out_edx);
    *out_edx = t54;
    t55 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e68, 0u, 1u, 0x10u, 0u, t53, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t56 = (*out_edx);
    *out_edx = t56;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t56);
    return eax;
L_101f3a07:;
    if (eax != g_10666e6c)
    {
        goto L_101f3a32;
    }
    *out_edx = in_edx;
    t57 = ((XI_AT(-8) send_0x03A_item_stack(9u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t58 = (*out_edx);
    *out_edx = t58;
    t59 = (XI_AT(-16) KmItem_fn_1021c7c0((void *)g_10666e6c, 0u, 1u, 9u, 0u, t57, 0u, 0u, 0u, (uintptr_t)((struct o_101f3780_v2 *)esi)));
    t60 = (*out_edx);
    *out_edx = t60;
    YkWndItemSubI_wraps_assign_next_row_index(-4, (uintptr_t)((struct o_101f3780_v2 *)esi), t60);
    return eax;
L_101f3a32:;
    *out_ecx = (uintptr_t)arg1;
    *out_edx = in_edx;
    t61 = (CTkItemInfo_show_for_item_shared_step((uintptr_t)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t62 = (*out_ecx);
    t63 = (uint32_t)(*out_edx);
    *out_edx = t63;
    t64 = ((uint32_t)item_sort_container_auto(-12, t61, out_edx));
    t65 = (uint32_t)(*out_edx);
    *out_edx = t65;
    YkWndItemSubI_wraps_assign_next_row_index(-8, (uintptr_t)((struct o_101f3780_v2 *)esi), t65);
    return eax;
L_101f3a4d:;
    return (uint32_t)eax;
}

#undef CTkItemInfo_show_for_item_shared_step
#undef item_sort_container_auto
#undef YkWndItemSubI_wraps_assign_next_row_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubI_do_send_0x03A_item_stack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndItemSubI_do_send_0x03A_item_stack((struct o_1005e2a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
