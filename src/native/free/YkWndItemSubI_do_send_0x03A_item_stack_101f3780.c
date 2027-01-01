/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubI_do_send_0x03A_item_stack_101f3780.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "KmItem_fn_1021c7c0_1021c7c0.h"
#include "YkWndItemSubI_wraps_assign_next_row_index_101f3740.h"
#include "item_sort_container_auto_101f0460.h"
#include "send_0x03A_item_stack_100ebf40.h"

uint32_t YkWndItemSubI_do_send_0x03A_item_stack(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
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
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint8_t)arg2 == 0u) goto L_101f3a4d;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u)) + 0x90u)) == 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x10663748u));
    }
    else
    {
        esi = (XI_GLOBAL(uint32_t, 0x1066374cu));
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) != (XI_GLOBAL(uint32_t, 0x10666e30u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
        ecx = (XI_GLOBAL(uint32_t, 0x10666e30u));
        goto L_101f37d8;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10666e30u));
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (send_0x03A_item_stack(1u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e30u))), 0u, 1u, 1u, 0u, t1, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t4 = (*out_edx);
    *out_edx = t4;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t4, (pnx_sp0_src - 0x0u));
L_101f37d8: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e34u))) goto L_101f3803;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t5 = (send_0x03A_item_stack(2u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e34u))), 0u, 1u, 2u, 0u, t5, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t8 = (*out_edx);
    *out_edx = t8;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t8, (pnx_sp0_src - 0x0u));
L_101f3803: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e40u))) goto L_101f382e;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t9 = (send_0x03A_item_stack(5u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e40u))), 0u, 1u, 5u, 0u, t9, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t12 = (*out_edx);
    *out_edx = t12;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t12, (pnx_sp0_src - 0x0u));
L_101f382e: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e44u))) goto L_101f3859;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t13 = (send_0x03A_item_stack(6u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e44u))), 0u, 1u, 6u, 0u, t13, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t16 = (*out_edx);
    *out_edx = t16;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t16, (pnx_sp0_src - 0x0u));
L_101f3859: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e48u))) goto L_101f3884;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t17 = (send_0x03A_item_stack(7u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e48u))), 0u, 1u, 7u, 0u, t17, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t20 = (*out_edx);
    *out_edx = t20;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t20, (pnx_sp0_src - 0x0u));
L_101f3884: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e3cu))) goto L_101f38af;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t21 = (send_0x03A_item_stack(4u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e3cu))), 0u, 1u, 4u, 0u, t21, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t24 = (*out_edx);
    *out_edx = t24;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t24, (pnx_sp0_src - 0x0u));
L_101f38af: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e4cu))) goto L_101f38da;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t25 = (send_0x03A_item_stack(8u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e4cu))), 0u, 1u, 8u, 0u, t25, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t28 = (*out_edx);
    *out_edx = t28;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t28, (pnx_sp0_src - 0x0u));
L_101f38da: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e50u))) goto L_101f3905;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t29 = (send_0x03A_item_stack(0xau, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e50u))), 0u, 1u, 0xau, 0u, t29, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t32 = (*out_edx);
    *out_edx = t32;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t32, (pnx_sp0_src - 0x0u));
L_101f3905: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e54u))) goto L_101f3930;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t33 = (send_0x03A_item_stack(0xbu, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e54u))), 0u, 1u, 0xbu, 0u, t33, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t36 = (*out_edx);
    *out_edx = t36;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t36, (pnx_sp0_src - 0x0u));
L_101f3930: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e58u))) goto L_101f395b;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t37 = (send_0x03A_item_stack(0xcu, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e58u))), 0u, 1u, 0xcu, 0u, t37, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t40 = (*out_edx);
    *out_edx = t40;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t40, (pnx_sp0_src - 0x0u));
L_101f395b: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e5cu))) goto L_101f3986;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t41 = (send_0x03A_item_stack(0xdu, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t42 = (*out_edx);
    *out_edx = t42;
    t43 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e5cu))), 0u, 1u, 0xdu, 0u, t41, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t44 = (*out_edx);
    *out_edx = t44;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t44, (pnx_sp0_src - 0x0u));
L_101f3986: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e60u))) goto L_101f39b1;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t45 = (send_0x03A_item_stack(0xeu, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e60u))), 0u, 1u, 0xeu, 0u, t45, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t48 = (*out_edx);
    *out_edx = t48;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t48, (pnx_sp0_src - 0x0u));
L_101f39b1: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e64u))) goto L_101f39dc;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t49 = (send_0x03A_item_stack(0xfu, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t50 = (*out_edx);
    *out_edx = t50;
    t51 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e64u))), 0u, 1u, 0xfu, 0u, t49, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t52 = (*out_edx);
    *out_edx = t52;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t52, (pnx_sp0_src - 0x0u));
L_101f39dc: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e68u))) goto L_101f3a07;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t53 = (send_0x03A_item_stack(0x10u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t54 = (*out_edx);
    *out_edx = t54;
    t55 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e68u))), 0u, 1u, 0x10u, 0u, t53, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t56 = (*out_edx);
    *out_edx = t56;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t56, (pnx_sp0_src - 0x0u));
L_101f3a07: ;
    if (eax != (XI_GLOBAL(uint32_t, 0x10666e6cu))) goto L_101f3a32;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t57 = (send_0x03A_item_stack(9u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t58 = (*out_edx);
    *out_edx = t58;
    t59 = KmItem_fn_1021c7c0(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e6cu))), 0u, 1u, 9u, 0u, t57, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u));
    t60 = (*out_edx);
    *out_edx = t60;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t60, (pnx_sp0_src - 0x0u));
L_101f3a32: ;
    *out_ecx = arg1;
    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t61 = (CTkItemInfo_show_for_item_shared_step(arg1, &pnx_callee_eax), pnx_callee_eax); }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    *out_edx = t63;
    t64 = item_sort_container_auto(t61, (pnx_sp0_src - 0x10u), out_edx);
    t65 = (*out_edx);
    *out_edx = t65;
    return YkWndItemSubI_wraps_assign_next_row_index(XI_CAST(unsigned char *, esi), t65, (pnx_sp0_src - 0x0u));
L_101f3a4d: ;
    return (in_eax & 0xffffff00u) | (uint8_t)arg2;
}
