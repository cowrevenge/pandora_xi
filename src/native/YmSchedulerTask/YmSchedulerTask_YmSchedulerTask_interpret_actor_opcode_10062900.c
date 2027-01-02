/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062900 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_interpret_actor_opcode_10062900.h"
#include "CMoSchedularTask_Interpret_call_helper_helper_shared_step_1018cec0.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "Rand_NextModUnsigned_1006bf60.h"
#include "XiAtelBuff_fn_1008e130_1008e130.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmSchedulerTask_interpret_actor_opcode_inner_step_10098340.h"
#include "YmSchedulerTask_interpret_actor_opcode_shared_step_10068340.h"
#include "script_value_free_owned_string_100683d0.h"
#include "script_value_init_int_10068300.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_interpret_actor_opcode(struct o_10062900_0 *self, struct o_1005e3a0_0 *arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n23061 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n23061 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    struct o_10062900_v97 *ebx;
    struct o_10062900_v144 *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_10062900_v49 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100473f0_v49 **t15;
    struct o_100473f0_v49 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10062900_v136 *t29;
    struct o_10062900_t3 *t3;
    uintptr_t t30;
    struct o_10062900_v150 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10062900_v170 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    struct o_10062900_v424 *t46;
    uintptr_t t47;
    uintptr_t t48;
    struct o_10062900_v410 *t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_10062900_v396 *t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_10062900_v382 *t55;
    uintptr_t t56;
    uintptr_t t57;
    struct o_10062900_v368 *t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    struct o_10062900_v357 *t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_10062900_v343 *t64;
    uintptr_t t65;
    uintptr_t t66;
    struct o_100446a0_v238 *t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    struct o_10062900_v318 *t70;
    uintptr_t t71;
    uintptr_t t72;
    struct o_1002a3b0_v650 *t73;
    uintptr_t t74;
    uintptr_t t75;
    struct o_1005e360_v2 *t76;
    uintptr_t t77;
    uintptr_t t78;
    struct o_10004760_2 *t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    struct o_10010d10_0 *t82;
    uintptr_t t83;
    uintptr_t t84;
    struct o_1004e8d0_v10344 *t85;
    uintptr_t t86;
    uintptr_t t87;
    struct o_10005a40_v6146 *t88;
    uintptr_t t89;
    struct o_10062900_v49 **t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (arg_0x8 != 0x3cu)
    {
        esi = arg_0x8;
        goto L_1006295d;
    }
    esi = arg_0x8;
    *out_edx = in_edx;
    t1 = (XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_10062a57;
    }
    edx = t2;
    *out_edx = edx;
    t3 = ((struct o_10062900_t3 *)(XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
    t4 = (*out_edx);
    if (t3->f_70 == 0)
    {
        eax = (uintptr_t)t3->f_70;
        edx = t4;
        goto L_10062a57;
    }
    eax = (uintptr_t)t3->f_70;
    edx = t4;
    t5 = ((struct o_10062900_v21 *)eax)->f_124;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((t5 >> 8u) & 0xfu))) << 0);
    if (((t5 >> 8u) & 0xfu) != 8u)
    {
        eax = ((t5 >> 8u) & 0xffffff00u) | ((t5 >> 8u) & 0xfu);
        arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(((uint32_t)eax) & 3u))) << 0);
    }
    t6 = (uint8_t)((uint32_t)arg_0x8);
    l_18.f_0 = t6;
    eax = t6;
    loc_18 = t6;
L_10062cf8:;
    script_value_init_int(arg1, loc_18);
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return (uintptr_t)arg1;
L_1006295d:;
    if (esi != 0x3bu)
    {
        goto L_1006299c;
    }
    *out_edx = in_edx;
    t7 = (XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t8 = (*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        edx = t8;
        goto L_10062a57;
    }
    edx = t8;
    t9 = ((struct o_10062900_v49 **)(XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
    *out_edx = (uintptr_t)(*t9);
    t10 = *t9;
    t11 = XI_CALL_AT(-20, (uintptr_t)t10->f_254, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 0u);
    t12 = (*out_edx);
    l_18.f_0 = t11;
    YmSchedulerTask_interpret_actor_opcode_shared_step(arg1, t11);
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return (uintptr_t)arg1;
L_1006299c:;
    if (esi != 0x3au)
    {
        goto L_100629cd;
    }
    *out_edx = in_edx;
    t13 = (XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t14 = (*out_edx);
    if (t13 == 0)
    {
        eax = t13;
        edx = t14;
        goto L_10062a57;
    }
    edx = t14;
    t15 = ((struct o_100473f0_v49 **)(XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
    *out_edx = (uintptr_t)(*t15);
    t16 = *t15;
    t17 = XI_CALL_AT(-20, (uintptr_t)t16->f_a4, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    l_18.f_0 = (uint32_t)((uint32_t)t17 & 3u);
    eax = (uint32_t)t17 & 3u;
    edx = t18;
    loc_18 = (uint32_t)t17 & 3u;
    goto L_10062cf8;
L_100629cd:;
    if (esi != 0x3du)
    {
        goto L_10062a21;
    }
    *out_edx = in_edx;
    t19 = (XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t20 = (*out_edx);
    if (t19 == 0)
    {
        eax = t19;
        edx = t20;
        goto L_10062a57;
    }
    edx = t20;
    *out_edx = edx;
    t21 = (XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t22 = (*out_edx);
    if (((struct o_10062900_v89 *)t21)->f_70 == 0)
    {
        eax = t21;
        edx = t22;
        goto L_10062a57;
    }
    eax = t21;
    edx = t22;
    ebx = ((struct o_10062900_v89 *)t21)->f_70;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t23 = (YmSchedulerTask_interpret_actor_opcode_inner_step((struct o_10098180_0 *)ebx, &pnx_callee_eax), pnx_callee_eax);
    }
    t24 = (*out_edx);
    if (((uint8_t)t23) != 0u)
    {
        eax = t23;
        edx = t24;
        goto L_10062a57;
    }
    eax = t23;
    edx = t24;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t25 = (XiAtelBuff_fn_1008e130((struct o_1008e130_0 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t26 = (*out_edx);
    if (((uint8_t)t25) != 0u)
    {
        eax = t25;
        edx = t26;
        goto L_10062a1a;
    }
    eax = t25;
    edx = t26;
    if ((ebx->f_78 & 0xff000000u) == 0u)
    {
        goto L_10062a57;
    }
    if (!((ebx->f_12c >> 0xdu) & 1u))
    {
        eax = ebx->f_12c >> 0xdu;
        goto L_10062a57;
    }
    eax = ebx->f_12c >> 0xdu;
L_10062a1a:;
    l_18.f_0 = 1u;
    loc_18 = 1u;
    goto L_10062cf8;
L_10062a21:;
    if (esi != 0x3eu)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10062a57;
    }
    *out_edx = in_edx;
    t27 = (XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t28 = (*out_edx);
    if (t27 == 0)
    {
        eax = t27;
        edx = t28;
        goto L_10062a57;
    }
    edx = t28;
    *out_edx = edx;
    t29 = ((struct o_10062900_v136 *)(XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
    t30 = (*out_edx);
    if (t29->f_70 == 0)
    {
        eax = (uintptr_t)t29->f_70;
        edx = t30;
        goto L_10062a57;
    }
    eax = (uintptr_t)t29->f_70;
    edx = t30;
    if (!((((struct o_10062900_v141 *)eax)->f_12c >> 0x16u) & 1u))
    {
        goto L_10062a57;
    }
    l_18.f_0 = 1u;
    loc_18 = 1u;
    goto L_10062cf8;
L_10062a57:;
    if (self->f_90 == 0)
    {
        goto L_10062cf6;
    }
    ecx = self->f_90;
    if (esi != 0x38u)
    {
        goto L_10062a96;
    }
    *out_edx = edx;
    t31 = ((struct o_10062900_v150 *)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)ecx, (struct o_1018c940_2 *)reg_eax, (struct o_1018c940_3 *)ecx, (*out_edx), out_edx));
    t32 = (*out_edx);
    if (t31 == 0)
    {
        eax = (uintptr_t)t31;
        edx = t32;
        goto L_10062cf6;
    }
    eax = (uintptr_t)t31;
    edx = t32;
    if (((struct o_10062900_v150 *)eax)->f_70 == 0)
    {
        eax = (uintptr_t)((struct o_10062900_v150 *)eax)->f_70;
        goto L_10062cf6;
    }
    eax = (uintptr_t)((struct o_10062900_v150 *)eax)->f_70;
    if ((((struct o_10062900_v156 *)eax)->f_78 & 0xff000000u) != 0u)
    {
        goto L_10062cf6;
    }
    l_18.f_0 = 1u;
    loc_18 = 1u;
    goto L_10062cf8;
L_10062a96:;
    if (esi != 0x39u)
    {
        goto L_10062adb;
    }
    *out_edx = edx;
    t33 = (XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx));
    t34 = (*out_edx);
    if (t33 == 0)
    {
        eax = t33;
        edx = t34;
        goto L_10062cf6;
    }
    edx = t34;
    *out_edx = edx;
    t35 = ((struct o_10062900_v170 *)(XI_AT(-24) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_0[13]), (*out_edx), out_edx)));
    t36 = (*out_edx);
    if (t35->f_70 == 0)
    {
        eax = (uintptr_t)t35->f_70;
        edx = t36;
        goto L_10062cf6;
    }
    eax = (uintptr_t)t35->f_70;
    if ((((struct o_10062900_v174 *)eax)->f_78 & 0xff000000u) != 0x1000000u)
    {
        edx = ((struct o_10062900_v174 *)eax)->f_78 & 0xff000000u;
        goto L_10062cf6;
    }
    edx = ((struct o_10062900_v174 *)eax)->f_78 & 0xff000000u;
    l_18.f_0 = 1u;
    loc_18 = 1u;
    goto L_10062cf8;
L_10062adb:;
    if (esi != 4u)
    {
        goto L_10062af3;
    }
    l_18.f_0 = 0xau;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        t37 = Rand_NextModUnsigned_1006bf60(reg_eax, (*out_esi), 0xau, &reg_ecx, out_edx, &pnx_callee_esi);
    }
    t38 = (*out_edx);
    l_18.f_0 = (uint32_t)((uint32_t)t37 - 5u);
    eax = (uint32_t)t37 - 5u;
    edx = t38;
    loc_18 = (uint32_t)t37 - 5u;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062af3:;
    if (((int32_t)esi) < 17)
    {
        goto L_10062b30;
    }
    if (((int32_t)esi) > 32)
    {
        goto L_10062b30;
    }
    t39 = (uintptr_t)(*(struct o_10057d60_v89 **)((unsigned char *)self + XI_BY(0x38, 0x70) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16)));
    l_8.f_0 = t39;
    t40 = (uintptr_t)(*(struct o_1000d080_v0 **)((unsigned char *)self + XI_BY(0x3c, 0x78) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16)));
    arg1->f_0 = t39;
    *((uintptr_t *)&l_8.p_4) = t40;
    t41 = (uintptr_t)(*(struct o_1000d080_v0 **)((unsigned char *)self + XI_BY(0x3c, 0x78) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16)));
    arg1->f_4 = t41;
    {
        *out_edx = t39;
        (XI_AT(-24) script_value_free_owned_string((uintptr_t)(&l_8), reg_eax, out_edx));
    }
    return (uintptr_t)arg1;
L_10062b30:;
    if (esi != 0x21u)
    {
        goto L_10062b52;
    }
    t42 = (*(struct o_n23060 **)((unsigned char *)ecx + XI_BY(0xc, 0x18)))->a_0[0].f_c_4;
    l_18.f_0 = t42;
    YmSchedulerTask_interpret_actor_opcode_shared_step(arg1, t42);
    return (uintptr_t)arg1;
L_10062b52:;
    if (((int32_t)esi) < 34)
    {
        goto L_10062b7a;
    }
    if (((int32_t)esi) > 37)
    {
        goto L_10062b7a;
    }
    t43 = *(uint32_t *)((unsigned char *)(*(struct o_n23060 **)((unsigned char *)ecx + XI_BY(0xc, 0x18))) - 120 + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8));
    l_18.f_0 = t43;
    YmSchedulerTask_interpret_actor_opcode_shared_step(arg1, t43);
    return (uintptr_t)arg1;
L_10062b7a:;
    if (((int32_t)esi) <= 38)
    {
        goto L_10062cf6;
    }
    if (((int32_t)esi) >= 55)
    {
        goto L_10062cf6;
    }
    if (esi != 0x27u)
    {
        goto L_10062b9e;
    }
    t44 = (uint32_t)((int16_t)(*(struct o_n23060 **)((unsigned char *)ecx + XI_BY(0xc, 0x18)))->a_0[0].f_1c_2);
    l_18.f_0 = t44;
    eax = t44;
    edx = (uintptr_t)(*(struct o_n23060 **)((unsigned char *)ecx + XI_BY(0xc, 0x18)));
    loc_18 = t44;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062b9e:;
    if (((uint32_t)esi - 0x28u) > 0xeu)
    {
        goto L_10062cf6;
    }
    esi = (uint32_t)esi - 0x28u;
    switch ((uint32_t)esi)
    {
        case 0:
            goto L_10062bb1;
        case 1:
            goto L_10062bcf;
        case 2:
            goto L_10062be3;
        case 3:
            goto L_10062bf7;
        case 4:
            goto L_10062c0b;
        case 5:
            goto L_10062c1f;
        case 6:
            goto L_10062c3e;
        case 7:
            goto L_10062c5d;
        case 8:
            goto L_10062c71;
        case 9:
            goto L_10062c82;
        case 10:
            goto L_10062ca1;
        case 11:
            goto L_10062cb2;
        case 12:
            goto L_10062cc3;
        case 13:
            goto L_10062cd4;
        case 14:
            goto L_10062ce5;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10062bb1:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t88 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_10005a40_v6146 *)pnx_callee_eax));
    }
    t89 = (*out_edx);
    l_18.f_0 = t88->f_0;
    YmSchedulerTask_interpret_actor_opcode_shared_step(arg1, t88->f_0);
    return (uintptr_t)arg1;
L_10062bcf:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t85 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_1004e8d0_v10344 *)pnx_callee_eax));
    }
    t86 = (*out_edx);
    t87 = t85->f_4;
    l_18.f_0 = t87;
    eax = t87;
    edx = t86;
    loc_18 = t87;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062be3:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t82 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_10010d10_0 *)pnx_callee_eax));
    }
    t83 = (*out_edx);
    t84 = t82->f_6;
    l_18.f_0 = t84;
    eax = t84;
    edx = t83;
    loc_18 = t84;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062bf7:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t79 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_10004760_2 *)pnx_callee_eax));
    }
    t80 = (*out_edx);
    t81 = t79->f_8;
    l_18.f_0 = t81;
    eax = t81;
    edx = t80;
    loc_18 = t81;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062c0b:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t76 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_1005e360_v2 *)pnx_callee_eax));
    }
    t77 = (*out_edx);
    t78 = t76->f_a;
    l_18.f_0 = t78;
    eax = t78;
    edx = t77;
    loc_18 = t78;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062c1f:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t73 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_1002a3b0_v650 *)pnx_callee_eax));
    }
    t74 = (*out_edx);
    t75 = t73->f_c;
    l_18.f_0 = t75;
    YmSchedulerTask_interpret_actor_opcode_shared_step(arg1, t75);
    return (uintptr_t)arg1;
L_10062c3e:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t70 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_10062900_v318 *)pnx_callee_eax));
    }
    t71 = (*out_edx);
    t72 = t70->f_10;
    l_18.f_0 = t72;
    YmSchedulerTask_interpret_actor_opcode_shared_step(arg1, t72);
    return (uintptr_t)arg1;
L_10062c5d:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t67 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_100446a0_v238 *)pnx_callee_eax));
    }
    t68 = (*out_edx);
    t69 = t67->f_18;
    l_18.f_0 = t69;
    eax = t69;
    edx = t68;
    loc_18 = t69;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062c71:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t64 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_10062900_v343 *)pnx_callee_eax));
    }
    t65 = (*out_edx);
    t66 = t64->f_1a;
    l_18.f_0 = t66;
    eax = t66;
    edx = t65;
    loc_18 = t66;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062c82:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t61 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_10062900_v357 *)pnx_callee_eax));
    }
    t62 = (*out_edx);
    t63 = t61->f_1c;
    l_18.f_0 = t63;
    YmSchedulerTask_interpret_actor_opcode_shared_step(arg1, t63);
    return (uintptr_t)arg1;
L_10062ca1:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t58 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_10062900_v368 *)pnx_callee_eax));
    }
    t59 = (*out_edx);
    t60 = t58->f_20;
    l_18.f_0 = t60;
    eax = t60;
    edx = t59;
    loc_18 = t60;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062cb2:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t55 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_10062900_v382 *)pnx_callee_eax));
    }
    t56 = (*out_edx);
    t57 = t55->f_22;
    l_18.f_0 = t57;
    eax = t57;
    edx = t56;
    loc_18 = t57;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062cc3:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t52 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_10062900_v396 *)pnx_callee_eax));
    }
    t53 = (*out_edx);
    t54 = t52->f_24;
    l_18.f_0 = t54;
    eax = t54;
    edx = t53;
    loc_18 = t54;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062cd4:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t49 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_10062900_v410 *)pnx_callee_eax));
    }
    t50 = (*out_edx);
    t51 = t49->f_26;
    l_18.f_0 = t51;
    eax = t51;
    edx = t50;
    loc_18 = t51;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062ce5:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t46 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)ecx, &pnx_callee_eax), ((struct o_10062900_v424 *)pnx_callee_eax));
    }
    t47 = (*out_edx);
    t48 = t46->f_28;
    l_18.f_0 = t48;
    eax = t48;
    edx = t47;
    loc_18 = t48;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062cf6:;
    l_18.f_0 = 0u;
    loc_18 = 0u;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_interpret_actor_opcode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) YmSchedulerTask_YmSchedulerTask_interpret_actor_opcode((struct o_10062900_0 *)(uintptr_t)(a0), (struct o_1005e3a0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
