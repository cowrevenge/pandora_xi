/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100108b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_YmTask_dtor_100108b0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#include "CTkMsgWinData_CTkMsgWinData_empty_10127ef0.h"
#include "CTkMsgWinData_CTkMsgWinData_empty_a_101271b0.h"
#include "CXiMovie_CXiMovie_DestroyGlobal_1021d460.h"
#include "FontGlyphCache_GetCounterBlock_1025e0d0.h"
#include "Font_ReleaseHighResTexture_1011c810.h"
#include "Frame_do_ReleaseChain_10164b80.h"
#include "FsConfigUninit_101aa000.h"
#include "FsUserDataUninit_101a8d50.h"
#include "MathVector_Nop_100279a0.h"
#include "TextInputFiles_DestroyInputGlobals_101b92b0.h"
#include "TkEnd_10166810.h"
#include "YkMyroom_YkMyroom_dtor_101d2f00.h"
#include "YmFreeMem_thunk_1002c8b0_wrapper_1006cca0.h"
#include "YmResource_fn_10071050_10071050.h"
#include "YmTask_dtor_forward_helper_102217b0.h"
#include "YmTask_dtor_inner_step_101ab520.h"
#include "YmTask_dtor_inner_step_a_101ab0b0.h"
#include "YmTask_dtor_inner_step_b_101a8c80.h"
#include "YmTask_dtor_step_ReleaseChain_1011c880.h"
#include "YmTask_dtor_step_file_buffer_free_101d1e90.h"
#include "control_stick_noop_1025e0f0.h"
#include "faq_menu_destroy_1021bbd0.h"
#include "operator_delete_10311bf0.h"

void YmTask_YmTask_dtor(struct YmTask *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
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
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    self->field_0x0 = (void *)(uintptr_t)(0x10329c14u);
;
    if ((XI_GLOBAL(uint32_t, 0x10456d1cu)) == 0u)
    {
        eax = in_eax;
        ecx = (XI_GLOBAL(uint32_t, 0x10456d1cu));
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456d1cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456d1cu) = (uint32_t)(0u);
;
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (CXiMovie_CXiMovie_DestroyGlobal((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10669098u)) == 0u)
    {
        eax = t5;
        ecx = (XI_GLOBAL(uint32_t, 0x10669098u));
        edx = t6;
    }
    else
    {
        eax = t5;
        ecx = (XI_GLOBAL(uint32_t, 0x10669098u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10669098u) = (uint32_t)(0u);
;
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (YmTask_dtor_forward_helper((pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (CTkMenuMng_DeleteMenuAll(0u, XI_CAST(unsigned char *, 0x10621838u), in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_edi, esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    t16 = (Frame_do_ReleaseChain((*out_eax), in_edi, t15, esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    t19 = (faq_menu_destroy((*out_eax), t18, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
    }
    else
    {
        eax = t19;
        edx = t21;
        esi = (XI_GLOBAL(uint32_t, 0x106631d4u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t22 = (YkMyroom_YkMyroom_dtor(XI_CAST(struct YkMyroom *, esi), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_ecx = t23;
        *out_edx = t24;
        t25 = Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106631d4u) = (uint32_t)(0u);
;
        eax = t25;
        ecx = t26;
        edx = t27;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t28 = (YmTask_dtor_step_file_buffer_free((*out_eax), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = (FontGlyphCache_GetCounterBlock((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t32 = (*out_edx);
    *out_ecx = t31;
    *out_edx = t32;
    t33 = (control_stick_noop(), 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_ecx = t34;
    *out_eax = (TkEnd(0u, (*out_eax), 0u, 0u, in_edi, t35, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104e1d44u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        ecx = t36;
        edx = t37;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        ecx = t36;
        edx = t37;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t38 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t39 = (*out_ecx);
        t40 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x104e1d44u) = (uint32_t)(0u);
;
        eax = t38;
        ecx = t39;
        edx = t40;
    }
    if ((XI_GLOBAL(uint32_t, 0x104e1b90u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x104e1b90u));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t41 = (Font_ReleaseHighResTexture(esi, eax, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t42 = (*out_ecx);
        t43 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x104e1b90u) = (uint32_t)(0u);
;
        *out_ecx = t42;
        *out_edx = t43;
        t44 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x104e1b90u) = (uint32_t)(0u);
;
        eax = t44;
        ecx = t45;
        edx = t46;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t47 = (TextInputFiles_DestroyInputGlobals((*out_eax), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    *out_ecx = t48;
    t50 = (FsUserDataUninit((*out_ecx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    *out_ecx = t51;
    t53 = (YmTask_dtor_inner_step_b((*out_eax), t52, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    *out_ecx = t54;
    t56 = (FsConfigUninit(0u, (*out_eax), t55, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    *out_ecx = t57;
    *out_edx = t58;
    t59 = (YmTask_dtor_inner_step_a((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t60 = (*out_ecx);
    t61 = (*out_edx);
    t62 = (YmTask_dtor_inner_step(t61, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t63 = (*out_edx);
    if ((self->field_0x1c) == 0u)
    {
        eax = t62;
        edx = t63;
    }
    else
    {
        ecx = (self->field_0x1c);
        edx = t63;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t64 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t65 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t66 = (*out_edx);
        self->field_0x1c = (uint32_t)(0u);
;
        eax = t65;
        edx = t66;
    }
    if (((uint32_t)(uintptr_t)self->field_0x20) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->field_0x20);
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t67 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t68 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t67) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t69 = (*out_edx);
        self->field_0x20 = (void *)(uintptr_t)(0u);
;
        eax = t68;
        edx = t69;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047d688u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047d688u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t70 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t71 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t70) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t72 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047d688u) = (uint32_t)(0u);
;
        eax = t71;
        edx = t72;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047d68cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047d68cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t73 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t74 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t73) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t75 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047d68cu) = (uint32_t)(0u);
;
        eax = t74;
        edx = t75;
    }
    if ((XI_GLOBAL(uint32_t, 0x1045690cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045690cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t76 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t77 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t76) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t78 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1045690cu) = (uint32_t)(0u);
;
        eax = t77;
        edx = t78;
    }
    if ((XI_GLOBAL(uint32_t, 0x10456c0cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456c0cu));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t79 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t80 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t79) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t81 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456c0cu) = (uint32_t)(0u);
;
        eax = t80;
        edx = t81;
    }
    if ((XI_GLOBAL(uint32_t, 0x10456d18u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456d18u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t82 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
        t83 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t82) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t84 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456d18u) = (uint32_t)(0u);
;
        eax = t83;
        edx = t84;
    }
    if ((XI_GLOBAL(uint32_t, 0x104e1bf4u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x104e1bf4u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t85 = (YmTask_dtor_step_ReleaseChain(esi, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t86 = (*out_ecx);
        t87 = (*out_edx);
        *out_edx = t87;
        t88 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t89 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x104e1bf4u) = (uint32_t)(0u);
;
        eax = t88;
        edx = t89;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578158u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x10578158u));
        *out_eax = eax;
        *out_ecx = esi;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t90 = (CTkMsgWinData_CTkMsgWinData_empty_a(), 0u);
        t91 = (*out_ecx);
        t92 = (*out_edx);
        *out_edx = t92;
        t93 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t94 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578158u) = (uint32_t)(0u);
;
        eax = t93;
        edx = t94;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057815cu)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x1057815cu));
        *out_eax = eax;
        *out_ecx = esi;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t95 = (CTkMsgWinData_CTkMsgWinData_empty_a(), 0u);
        t96 = (*out_ecx);
        t97 = (*out_edx);
        *out_edx = t97;
        t98 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t99 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1057815cu) = (uint32_t)(0u);
;
        eax = t98;
        edx = t99;
    }
    if ((XI_GLOBAL(uint32_t, 0x10578160u)) != 0u)
    {
        esi = (XI_GLOBAL(uint32_t, 0x10578160u));
        *out_eax = eax;
        *out_ecx = esi;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t100 = (CTkMsgWinData_CTkMsgWinData_empty(), 0u);
        t101 = (*out_ecx);
        t102 = (*out_edx);
        *out_edx = t102;
        *out_eax = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t103 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10578160u) = (uint32_t)(0u);
;
        edx = t103;
    }
    if ((XI_GLOBAL(uint32_t, 0x10456794u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456794u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t104 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t105 = (*out_edx);
        *out_edx = t105;
        *out_eax = YmResource_fn_10071050(eax, in_edi, esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t106 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456794u) = (uint32_t)(0u);
;
        edx = t106;
    }
    if ((XI_GLOBAL(uint32_t, 0x104568a0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568a0u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t107 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t108 = (*out_edx);
        *out_edx = t108;
        *out_eax = YmResource_fn_10071050(eax, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t109 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x104568a0u) = (uint32_t)(0u);
;
        edx = t109;
    }
    if ((XI_GLOBAL(uint32_t, 0x104568f0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568f0u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t110 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t111 = (*out_edx);
        *out_edx = t111;
        *out_eax = YmResource_fn_10071050(eax, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t112 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x104568f0u) = (uint32_t)(0u);
;
        edx = t112;
    }
    if ((XI_GLOBAL(uint32_t, 0x10456790u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456790u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t113 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t114 = (*out_edx);
        *out_edx = t114;
        *out_eax = YmResource_fn_10071050(eax, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t115 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456790u) = (uint32_t)(0u);
;
        edx = t115;
    }
    if ((XI_GLOBAL(uint32_t, 0x104568e8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568e8u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t116 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t117 = (*out_edx);
        *out_edx = t117;
        *out_eax = YmResource_fn_10071050(eax, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t118 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x104568e8u) = (uint32_t)(0u);
;
        edx = t118;
    }
    if ((XI_GLOBAL(uint32_t, 0x104568ecu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568ecu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568ecu));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t119 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t120 = (*out_edx);
        *out_edx = t120;
        t121 = YmResource_fn_10071050(eax, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t122 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x104568ecu) = (uint32_t)(0u);
;
        eax = t121;
        edx = t122;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047d128u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047d128u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t123 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t124 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t123) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t125 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047d128u) = (uint32_t)(0u);
;
        eax = t124;
        edx = t125;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047d140u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047d140u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t126 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t127 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t126) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t128 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047d140u) = (uint32_t)(0u);
;
        eax = t127;
        edx = t128;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047b970u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047b970u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t129 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t130 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t129) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t131 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047b970u) = (uint32_t)(0u);
;
        eax = t130;
        edx = t131;
    }
    if ((XI_GLOBAL(uint32_t, 0x1047b974u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047b974u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t132 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t133 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t132) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t134 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047b974u) = (uint32_t)(0u);
;
        eax = t133;
        edx = t134;
    }
    if ((XI_GLOBAL(uint32_t, 0x1045b774u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045b774u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045b774u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t135 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t136 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t135) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t137 = (*out_ecx);
        t138 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1045b774u) = (uint32_t)(0u);
;
        eax = t136;
        ecx = t137;
        edx = t138;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t139 = (YmFreeMem_thunk_1002c8b0_wrapper(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t140 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10669424u)) == 0u)
    {
        eax = t139;
        edx = t140;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669424u));
        edx = t140;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t141 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t142 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t141) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t143 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10669424u) = (uint32_t)(0u);
;
        eax = t142;
        edx = t143;
    }
    if ((XI_GLOBAL(uint32_t, 0x10455af8u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10455af8u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10455af8u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t144 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t144) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t145 = (*out_ecx);
        t146 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10455af8u) = (uint32_t)(0u);
;
        ecx = t145;
        edx = t146;
    }
    t147 = (XI_GLOBAL(uint32_t, 0x10456938u));
    XI_GLOBAL(uint32_t, 0x1045692cu) = (uint32_t)(0u);
;
    if (t147 != 0u)
    {
        eax = t147;
        *out_edx = edx;
        t148 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t148) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t148), (uint32_t)(uintptr_t)(eax));
        t149 = (*out_ecx);
        t150 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456938u) = (uint32_t)(0u);
;
        ecx = t149;
        edx = t150;
    }
    if ((XI_GLOBAL(uint32_t, 0x1045693cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045693cu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t151 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t151) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t152 = (*out_ecx);
        t153 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1045693cu) = (uint32_t)(0u);
;
        ecx = t152;
        edx = t153;
    }
    if ((XI_GLOBAL(uint32_t, 0x10456940u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456940u));
        *out_edx = edx;
        t154 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t154) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t154), (uint32_t)(uintptr_t)(eax));
        t155 = (*out_ecx);
        t156 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456940u) = (uint32_t)(0u);
;
        ecx = t155;
        edx = t156;
    }
    if ((XI_GLOBAL(uint32_t, 0x10456944u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456944u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456944u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t157 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t158 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t157) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t159 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456944u) = (uint32_t)(0u);
;
        eax = t158;
        edx = t159;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t160 = (MathVector_Nop(), 0u);
    t161 = (*out_edx);
    *out_edx = t161;
    t162 = (MathVector_Nop(), 0u);
    t163 = (*out_edx);
    *out_edx = t163;
    t164 = (MathVector_Nop(), 0u);
    t165 = (*out_edx);
    *out_edx = t165;
    t166 = (MathVector_Nop(), 0u);
    t167 = (*out_edx);
    *out_edx = t167;
    t168 = (MathVector_Nop(), 0u);
    t169 = (*out_edx);
    *out_edx = t169;
    t170 = (MathVector_Nop(), 0u);
    t171 = (*out_edx);
    *out_edx = t171;
    t172 = (MathVector_Nop(), 0u);
    t173 = (*out_edx);
    *out_edx = t173;
    t174 = (MathVector_Nop(), 0u);
    t175 = (*out_edx);
    *out_edx = t175;
    t176 = (MathVector_Nop(), 0u);
    t177 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t177;
    MathVector_Nop(); return;
    return;
}
