/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_interpret_actor_opcode_10062900.h"
#include "CMoSchedularTask_Interpret_call_helper_helper_shared_step_1018cec0.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "XiAtelBuff_fn_1008e130_1008e130.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmSchedulerTask_interpret_actor_opcode_inner_step_10098340.h"
#include "YmSchedulerTask_interpret_actor_opcode_shared_step_10068340.h"
#include "script_value_free_owned_string_100683d0.h"
#include "script_value_init_int_10068300.h"

uint32_t YmSchedulerTask_YmSchedulerTask_interpret_actor_opcode(struct YmSchedulerTask *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x8, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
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
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (arg_0x8 != 0x3cu)
    {
        esi = arg_0x8;
        goto L_1006295d;
    }
    esi = arg_0x8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    t1 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10062a57;
    }
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t3 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (112)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (112));
        edx = t4;
        goto L_10062a57;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t3) + (112));
    edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (292));
    arg_0x8 = (uint32_t)(t5 >> 8u & 0xfu);
    if ((t5 >> 8u & 0xfu) != 8u)
    {
        eax = (t5 >> 8u & 0xffffff00u) | (t5 >> 8u & 0xfu);
        arg_0x8 = (uint32_t)(eax & 3u);
    }
    t6 = (uint8_t)arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
    eax = t6;
    loc_18 = t6;
L_10062cf8: ;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (script_value_init_int(XI_CAST(uint32_t *, arg1), loc_18), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return arg1;
L_1006295d: ;
    if (esi != 0x3bu) goto L_1006299c;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t7 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_10062a57;
    }
    edx = t8;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t9 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
    t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (596))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t9));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t11));
    (YmSchedulerTask_interpret_actor_opcode_shared_step(XI_CAST(uint32_t *, arg1), t11), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return arg1;
L_1006299c: ;
    if (esi != 0x3au) goto L_100629cd;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t13 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    if (t13 == 0u)
    {
        eax = t13;
        edx = t14;
        goto L_10062a57;
    }
    edx = t14;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t15 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (164))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t15));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t17 & 3u));
    eax = t17 & 3u;
    edx = t18;
    loc_18 = t17 & 3u;
    goto L_10062cf8;
L_100629cd: ;
    if (esi != 0x3du) goto L_10062a21;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t19 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    if (t19 == 0u)
    {
        eax = t19;
        edx = t20;
        goto L_10062a57;
    }
    edx = t20;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t21 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t21) + (112)) == 0u)
    {
        eax = t21;
        edx = t22;
        goto L_10062a57;
    }
    eax = t21;
    edx = t22;
    ebx = xi_ld32(XI_PTR(unsigned char *, t21) + (112));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t23 = (YmSchedulerTask_interpret_actor_opcode_inner_step(XI_CAST(uint32_t *, ebx), &pnx_callee_eax), 0u);
    t24 = (*out_edx);
    if ((uint8_t)t23 != 0u)
    {
        eax = t23;
        edx = t24;
        goto L_10062a57;
    }
    eax = t23;
    edx = t24;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t25 = (XiAtelBuff_fn_1008e130(XI_CAST(uint32_t *, ebx), eax, &pnx_callee_eax), 0u);
    t26 = (*out_edx);
    if ((uint8_t)t25 != 0u)
    {
        eax = t25;
        edx = t26;
        goto L_10062a1a;
    }
    eax = t25;
    edx = t26;
    if ((xi_ld32(XI_PTR(unsigned char *, ebx) + (120)) & 0xff000000u) == 0u) goto L_10062a57;
    if (!(xi_ld32(XI_PTR(unsigned char *, ebx) + (300)) >> 0xdu & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (300)) >> 0xdu;
        goto L_10062a57;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (300)) >> 0xdu;
L_10062a1a: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    loc_18 = 1u;
    goto L_10062cf8;
L_10062a21: ;
    if (esi != 0x3eu)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10062a57;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t27 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    if (t27 == 0u)
    {
        eax = t27;
        edx = t28;
        goto L_10062a57;
    }
    edx = t28;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t29 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t29) + (112)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t29) + (112));
        edx = t30;
        goto L_10062a57;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t29) + (112));
    edx = t30;
    if (!(xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0x16u & 1u)) goto L_10062a57;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    loc_18 = 1u;
    goto L_10062cf8;
L_10062a57: ;
    if ((self->field_0x90) == 0u) goto L_10062cf6;
    ecx = (self->field_0x90);
    if (esi != 0x38u) goto L_10062a96;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t31 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    if (t31 == 0u)
    {
        eax = t31;
        edx = t32;
        goto L_10062cf6;
    }
    eax = t31;
    edx = t32;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (112)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
        goto L_10062cf6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (120)) & 0xff000000u) != 0u) goto L_10062cf6;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    loc_18 = 1u;
    goto L_10062cf8;
L_10062a96: ;
    if (esi != 0x39u) goto L_10062adb;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t33 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_edx);
    if (t33 == 0u)
    {
        eax = t33;
        edx = t34;
        goto L_10062cf6;
    }
    edx = t34;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t35 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t35) + (112)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t35) + (112));
        edx = t36;
        goto L_10062cf6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t35) + (112));
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (120)) & 0xff000000u) != 0x1000000u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120)) & 0xff000000u;
        goto L_10062cf6;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120)) & 0xff000000u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    loc_18 = 1u;
    goto L_10062cf8;
L_10062adb: ;
    if (esi != 4u) goto L_10062af3;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xau));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t37 = pnx_gcall(0x1006bf60u, 0x0u, 0u, 0u, 0u, 3u, 0xau, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t37 - 5u));
    eax = t37 - 5u;
    edx = t38;
    loc_18 = t37 - 5u;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062af3: ;
    if ((int32_t)esi < 17) goto L_10062b30;
    if ((int32_t)esi > 32) goto L_10062b30;
    t39 = xi_ld32(XI_PTR(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t39));
    t40 = xi_ld32(XI_PTR(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t40));
    t41 = xi_ld32(XI_PTR(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    (script_value_free_owned_string((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return arg1;
L_10062b30: ;
    if (esi != 0x21u) goto L_10062b52;
    t42 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) + (12));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (YmSchedulerTask_interpret_actor_opcode_shared_step(XI_CAST(uint32_t *, arg1), t42), 0u);
    return arg1;
L_10062b52: ;
    if ((int32_t)esi < 34) goto L_10062b7a;
    if ((int32_t)esi > 37) goto L_10062b7a;
    t43 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, ecx) + (12)) - 0x78u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (YmSchedulerTask_interpret_actor_opcode_shared_step(XI_CAST(uint32_t *, arg1), t43), 0u);
    return arg1;
L_10062b7a: ;
    if ((int32_t)esi <= 38) goto L_10062cf6;
    if ((int32_t)esi >= 55) goto L_10062cf6;
    if (esi != 0x27u) goto L_10062b9e;
    t44 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) + (28));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t44));
    eax = t44;
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    loc_18 = t44;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062b9e: ;
    if (esi - 0x28u > 0xeu) goto L_10062cf6;
    esi = esi - 0x28u;
    t45 = xi_ld32(XI_PTR(unsigned char *, 0x10062d10u + esi * 4u));
    switch (t45 - XI_RD)
    {
    case 0x10062bb1u: goto L_10062bb1;
    case 0x10062bcfu: goto L_10062bcf;
    case 0x10062be3u: goto L_10062be3;
    case 0x10062bf7u: goto L_10062bf7;
    case 0x10062c0bu: goto L_10062c0b;
    case 0x10062c1fu: goto L_10062c1f;
    case 0x10062c3eu: goto L_10062c3e;
    case 0x10062c5du: goto L_10062c5d;
    case 0x10062c71u: goto L_10062c71;
    case 0x10062c82u: goto L_10062c82;
    case 0x10062ca1u: goto L_10062ca1;
    case 0x10062cb2u: goto L_10062cb2;
    case 0x10062cc3u: goto L_10062cc3;
    case 0x10062cd4u: goto L_10062cd4;
    case 0x10062ce5u: goto L_10062ce5;
    default: XI_TRAP(0x10062baau, "switch");
    }
    return 0;
L_10062bb1: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t88 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t89 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t88) + (0))));
    (YmSchedulerTask_interpret_actor_opcode_shared_step(XI_CAST(uint32_t *, arg1), xi_ld32(XI_PTR(unsigned char *, t88) + (0))), 0u);
    return arg1;
L_10062bcf: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t85 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t86 = (*out_edx);
    t87 = xi_ld16(XI_PTR(unsigned char *, t85) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t87));
    eax = t87;
    edx = t86;
    loc_18 = t87;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062be3: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t82 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t83 = (*out_edx);
    t84 = xi_ld16(XI_PTR(unsigned char *, t82) + (6));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t84));
    eax = t84;
    edx = t83;
    loc_18 = t84;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062bf7: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t79 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t80 = (*out_edx);
    t81 = xi_ld16(XI_PTR(unsigned char *, t79) + (8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t81));
    eax = t81;
    edx = t80;
    loc_18 = t81;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062c0b: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t76 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t77 = (*out_edx);
    t78 = xi_ld16(XI_PTR(unsigned char *, t76) + (10));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t78));
    eax = t78;
    edx = t77;
    loc_18 = t78;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062c1f: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t73 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t74 = (*out_edx);
    t75 = xi_ld32(XI_PTR(unsigned char *, t73) + (12));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t75));
    (YmSchedulerTask_interpret_actor_opcode_shared_step(XI_CAST(uint32_t *, arg1), t75), 0u);
    return arg1;
L_10062c3e: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t70 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t71 = (*out_edx);
    t72 = xi_ld32(XI_PTR(unsigned char *, t70) + (16));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t72));
    (YmSchedulerTask_interpret_actor_opcode_shared_step(XI_CAST(uint32_t *, arg1), t72), 0u);
    return arg1;
L_10062c5d: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t67 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t68 = (*out_edx);
    t69 = xi_ld16(XI_PTR(unsigned char *, t67) + (24));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t69));
    eax = t69;
    edx = t68;
    loc_18 = t69;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062c71: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t64 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t65 = (*out_edx);
    t66 = xi_ld16(XI_PTR(unsigned char *, t64) + (26));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t66));
    eax = t66;
    edx = t65;
    loc_18 = t66;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062c82: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t61 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t62 = (*out_edx);
    t63 = xi_ld32(XI_PTR(unsigned char *, t61) + (28));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t63));
    (YmSchedulerTask_interpret_actor_opcode_shared_step(XI_CAST(uint32_t *, arg1), t63), 0u);
    return arg1;
L_10062ca1: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t58 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t59 = (*out_edx);
    t60 = xi_ld16(XI_PTR(unsigned char *, t58) + (32));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t60));
    eax = t60;
    edx = t59;
    loc_18 = t60;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062cb2: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t55 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t56 = (*out_edx);
    t57 = xi_ld16(XI_PTR(unsigned char *, t55) + (34));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t57));
    eax = t57;
    edx = t56;
    loc_18 = t57;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062cc3: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t52 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t53 = (*out_edx);
    t54 = xi_ld16(XI_PTR(unsigned char *, t52) + (36));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t54));
    eax = t54;
    edx = t53;
    loc_18 = t54;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062cd4: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t49 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t50 = (*out_edx);
    t51 = xi_ld16(XI_PTR(unsigned char *, t49) + (38));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t51));
    eax = t51;
    edx = t50;
    loc_18 = t51;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062ce5: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t46 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, &pnx_callee_eax), 0u);
    t47 = (*out_edx);
    t48 = xi_ld16(XI_PTR(unsigned char *, t46) + (40));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t48));
    eax = t48;
    edx = t47;
    loc_18 = t48;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
L_10062cf6: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    loc_18 = 0u;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_10062cf8;
    return eax;
}
