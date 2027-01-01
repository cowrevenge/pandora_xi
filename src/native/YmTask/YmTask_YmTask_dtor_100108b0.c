/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100108b0 */
#define XI_TYPED
#include "YmTask_YmTask_dtor_100108b0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CTkMsgWinData_CTkMsgWinData_empty_10127ef0.h"
#include "CTkMsgWinData_CTkMsgWinData_empty_a_101271b0.h"
#include "CXiMovie_CXiMovie_DestroyGlobal_1021d460.h"
#include "FontGlyphCache_GetCounterBlock_1025e0d0.h"
#include "Font_ReleaseHighResTexture_1011c810.h"
#include "Frame_do_ReleaseChain_10164b80.h"
#include "FsConfigUninit_101aa000.h"
#include "FsUserDataUninit_101a8d50.h"
#include "MathVector_Nop_100279a0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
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

/* not converted yet: CTkMenuMng_DeleteMenuAll */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#ifdef XI_STACK
#define CTkMenuMng_DeleteMenuAll(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (CTkMenuMng_DeleteMenuAll)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define CTkMenuMng_DeleteMenuAll(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (CTkMenuMng_DeleteMenuAll)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void CTkMenuMng_DeleteMenuAll(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DeleteMenuAll(sp, ...) (CTkMenuMng_DeleteMenuAll)(__VA_ARGS__)
#endif
/* not converted yet: TextInputFiles_DestroyInputGlobals */
#ifdef XI_JUDGE32
#include "TextInputFiles_DestroyInputGlobals_101b92b0.h"
#ifdef XI_STACK
#define TextInputFiles_DestroyInputGlobals(sp, a0, a1, a3, a4, a5) (TextInputFiles_DestroyInputGlobals)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define TextInputFiles_DestroyInputGlobals(sp, a0, a1, a3, a4, a5) (TextInputFiles_DestroyInputGlobals)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void TextInputFiles_DestroyInputGlobals(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_DestroyInputGlobals(sp, ...) (TextInputFiles_DestroyInputGlobals)(__VA_ARGS__)
#endif
void YmTask_YmTask_dtor(struct o_100108b0_0 *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_v172 *t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    struct o_100013c0_v172 *t123;
    uintptr_t t124;
    uintptr_t t125;
    struct o_100013c0_v172 *t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    struct o_100108b0_v493 *t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    struct o_100013c0_t3 *t141;
    uintptr_t t142;
    uintptr_t t143;
    struct o_100013c0_t3 *t144;
    uintptr_t t145;
    uintptr_t t146;
    struct o_100030c0_v5 **t147;
    struct o_100030c0_v5 *t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    struct o_100030c0_v5 *t151;
    uintptr_t t152;
    uintptr_t t153;
    struct o_100030c0_v5 *t154;
    uintptr_t t155;
    uintptr_t t156;
    struct o_100030c0_v5 *t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uint32_t t160;
    uintptr_t t161;
    uint32_t t162;
    uintptr_t t163;
    uint32_t t164;
    uintptr_t t165;
    uint32_t t166;
    uintptr_t t167;
    uint32_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uint32_t t170;
    uintptr_t t171;
    uint32_t t172;
    uintptr_t t173;
    uint32_t t174;
    uintptr_t t175;
    uint32_t t176;
    uintptr_t t177;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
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
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_100013c0_v172 *t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    struct o_100013c0_v172 *t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    struct o_100013c0_v172 *t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    struct o_100013c0_t3 *t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    self->f_0 = (uintptr_t)c_10329c14;
    if (g_10456d1c == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)g_10456d1c;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10456d1c;
        *out_eax = (uintptr_t)((struct o_100108b0_v5 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_100108b0_v5 *)ecx)->f_0;
        t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v5 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        g_10456d1c = 0;
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (CXiMovie_CXiMovie_DestroyGlobal(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (g_10669098 == 0)
    {
        eax = t5;
        ecx = (uintptr_t)g_10669098;
        edx = t6;
    }
    else
    {
        eax = t5;
        ecx = (uintptr_t)g_10669098;
        *out_eax = eax;
        *out_edx = ((struct o_100108b0_v26 *)ecx)->f_0;
        t7 = ((struct o_100108b0_v26 *)ecx)->f_0;
        t8 = XI_CALL_AT(-8, (uintptr_t)((struct o_100013c0_v172 *)t7)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v26 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        g_10669098 = 0;
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-16) YmTask_dtor_forward_helper(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (CTkMenuMng_DeleteMenuAll(-16, 0x0u, (uintptr_t)(&g_10621838), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    t16 = ((XI_AT(-16) Frame_do_ReleaseChain((*out_eax), (uint32_t)reg_edi, t15, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    t19 = ((XI_AT(-16) faq_menu_destroy((*out_eax), t18, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (g_106631d4 == 0)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
    }
    else
    {
        eax = t19;
        edx = t21;
        esi = g_106631d4;
        *out_eax = eax;
        *out_edx = edx;
        t22 = ((XI_AT(-16) YkMyroom_YkMyroom_dtor((struct o_101d2f00_0 *)esi, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_ecx = t23;
        *out_edx = t24;
        t25 = Mem_FreeBlockMergeNeighbours((*out_edx), esi, out_edx);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        g_106631d4 = 0u;
        eax = t25;
        ecx = t26;
        edx = t27;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    t28 = ((XI_AT(-16) YmTask_dtor_step_file_buffer_free((*out_eax), edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t29 = (uint32_t)(*out_ecx);
    t30 = (*out_edx);
    *out_edx = t30;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (FontGlyphCache_GetCounterBlock(&pnx_callee_eax), pnx_callee_eax);
    }
    t32 = (*out_edx);
    *out_ecx = t31;
    *out_edx = t32;
    control_stick_noop();
    t33 = 0u;
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_ecx = t34;
    ((XI_AT(-16) TkEnd(0u, (*out_eax), reg_ebp, (uint32_t)reg_ebx, (uint32_t)reg_edi, t35, reg_esi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ecx = t36;
        edx = t37;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ecx = t36;
        edx = t37;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t38 = (uint32_t)(XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t39 = (uint32_t)(*out_ecx);
        t40 = (*out_edx);
        *((uintptr_t *)&g_104e1958.a_0[0].p_3ec) = 0u;
        eax = t38;
        ecx = t39;
        edx = t40;
    }
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_238)) != 0)
    {
        esi = *((uintptr_t *)&g_104e1958.a_0[0].p_238);
        *out_eax = eax;
        {
            pnx_callee_ebx = reg_ebx;
            *out_edx = edx;
            pnx_callee_esi = reg_esi;
            (XI_AT(-16) Font_ReleaseHighResTexture((struct o_1011c810_0 *)esi, (*out_eax), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
            t41 = 0u;
        }
        t42 = (uint32_t)(*out_ecx);
        t43 = (*out_edx);
        *((uintptr_t *)&g_104e1958.a_0[0].p_238) = 0u;
        *out_ecx = t42;
        *out_edx = t43;
        t44 = (uint32_t)(XI_AT(-20) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t45 = (uint32_t)(*out_ecx);
        t46 = (*out_edx);
        *((uintptr_t *)&g_104e1958.a_0[0].p_238) = 0u;
        eax = t44;
        ecx = t45;
        edx = t46;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    t47 = (TextInputFiles_DestroyInputGlobals(-16, (*out_eax), edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t48 = (uint32_t)(*out_ecx);
    t49 = (*out_edx);
    *out_ecx = t48;
    {
        *out_edx = t49;
        t50 = ((XI_AT(-64) FsUserDataUninit((uint32_t)(*out_ecx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t51 = (uint32_t)(*out_ecx);
    t52 = (*out_edx);
    *out_ecx = t51;
    t53 = ((XI_AT(-16) YmTask_dtor_inner_step_b((*out_eax), t52, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t54 = (uint32_t)(*out_ecx);
    t55 = (*out_edx);
    *out_ecx = t54;
    t56 = ((XI_AT(-16) FsConfigUninit(0u, (*out_eax), t55, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t57 = (uint32_t)(*out_ecx);
    t58 = (*out_edx);
    *out_ecx = t57;
    *out_edx = t58;
    {
        pnx_callee_eax = (*out_eax);
        t59 = ((XI_AT(-16) YmTask_dtor_inner_step_a(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t60 = (uint32_t)(*out_ecx);
    t61 = (*out_edx);
    t62 = ((XI_AT(-16) YmTask_dtor_inner_step(t61, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t63 = (*out_edx);
    if (self->f_1c == 0)
    {
        eax = t62;
        edx = t63;
    }
    else
    {
        ecx = (uintptr_t)self->f_1c;
        edx = t63;
        *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)ecx));
        *out_edx = edx;
        t64 = *((struct o_100013c0_v172 **)ecx);
        t65 = XI_CALL_AT(-12, (uintptr_t)t64->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t66 = (*out_edx);
        self->f_1c = 0;
        eax = t65;
        edx = t66;
    }
    if (self->f_20 != 0)
    {
        ecx = (uintptr_t)self->f_20;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t67 = *((uintptr_t *)ecx);
        t68 = XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_v172 *)t67)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t69 = (*out_edx);
        self->f_20 = 0;
        eax = t68;
        edx = t69;
    }
    if (g_1047d688 != 0)
    {
        ecx = (uintptr_t)g_1047d688;
        *out_eax = (uintptr_t)((struct x_YmMusicLoadTask *)ecx)->f_0;
        *out_edx = edx;
        t70 = ((struct x_YmMusicLoadTask *)ecx)->f_0;
        t71 = XI_CALL_AT(-12, (uintptr_t)t70->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct x_YmMusicLoadTask *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t72 = (*out_edx);
        g_1047d688 = 0;
        eax = t71;
        edx = t72;
    }
    if (g_1047d68c != 0)
    {
        ecx = (uintptr_t)g_1047d68c;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t73 = *((uintptr_t *)ecx);
        t74 = XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_v172 *)t73)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t75 = (*out_edx);
        g_1047d68c = 0;
        eax = t74;
        edx = t75;
    }
    if (g_1045690c != 0)
    {
        ecx = (uintptr_t)g_1045690c;
        *out_eax = (uintptr_t)((struct x_YmMusicLoadTask *)ecx)->f_0;
        *out_edx = edx;
        t76 = ((struct x_YmMusicLoadTask *)ecx)->f_0;
        t77 = XI_CALL_AT(-12, (uintptr_t)t76->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct x_YmMusicLoadTask *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t78 = (*out_edx);
        g_1045690c = 0;
        eax = t77;
        edx = t78;
    }
    if (g_10456c0c != 0)
    {
        ecx = (uintptr_t)g_10456c0c;
        *out_eax = eax;
        *out_edx = ((struct o_100108b0_v271 *)ecx)->f_0;
        t79 = ((struct o_100108b0_v271 *)ecx)->f_0;
        t80 = XI_CALL_AT(-12, (uintptr_t)((struct o_100013c0_v172 *)t79)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v271 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t81 = (*out_edx);
        g_10456c0c = 0;
        eax = t80;
        edx = t81;
    }
    if (g_10456d18 != 0)
    {
        ecx = (uintptr_t)g_10456d18;
        *out_eax = (uintptr_t)((struct o_100108b0_v278 *)ecx)->f_0;
        *out_edx = edx;
        t82 = ((struct o_100108b0_v278 *)ecx)->f_0;
        t83 = XI_CALL_AT(-12, (uintptr_t)t82->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v278 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t84 = (*out_edx);
        g_10456d18 = 0;
        eax = t83;
        edx = t84;
    }
    if ((*((struct o_10073ba0_v61 ***)&g_104e1958.a_0[0].p_29c)) != 0)
    {
        esi = (uintptr_t)(*((struct o_10073ba0_v61 ***)&g_104e1958.a_0[0].p_29c));
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t85 = ((XI_AT(-16) YmTask_dtor_step_ReleaseChain(((struct o_10073ba0_v61 **)esi), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t86 = (uint32_t)(*out_ecx);
        t87 = (*out_edx);
        *out_edx = t87;
        t88 = (uint32_t)(XI_AT(-20) operator_delete((uintptr_t)((struct o_10073ba0_v61 **)esi), &pnx_callee_eax, out_ecx));
        t89 = (*out_edx);
        *((struct o_10073ba0_v61 ***)&g_104e1958.a_0[0].p_29c) = 0;
        eax = t88;
        edx = t89;
    }
    if (g_10578158 != 0)
    {
        esi = (uintptr_t)g_10578158;
        *out_eax = eax;
        *out_ecx = esi;
        *out_edx = edx;
        CTkMsgWinData_CTkMsgWinData_empty_a();
        t90 = 0u;
        t91 = (*out_ecx);
        t92 = (*out_edx);
        *out_edx = t92;
        t93 = (uint32_t)(XI_AT(-20) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t94 = (*out_edx);
        g_10578158 = 0;
        eax = t93;
        edx = t94;
    }
    if (g_1057815c != 0)
    {
        esi = (uintptr_t)g_1057815c;
        *out_eax = eax;
        *out_ecx = esi;
        *out_edx = edx;
        CTkMsgWinData_CTkMsgWinData_empty_a();
        t95 = 0u;
        t96 = (*out_ecx);
        t97 = (*out_edx);
        *out_edx = t97;
        t98 = (uint32_t)(XI_AT(-20) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t99 = (*out_edx);
        g_1057815c = 0;
        eax = t98;
        edx = t99;
    }
    if (g_10578160 != 0)
    {
        esi = (uintptr_t)g_10578160;
        *out_eax = eax;
        *out_ecx = esi;
        *out_edx = edx;
        CTkMsgWinData_CTkMsgWinData_empty();
        t100 = 0u;
        t101 = (*out_ecx);
        t102 = (*out_edx);
        *out_edx = t102;
        (XI_AT(-20) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t103 = (*out_edx);
        g_10578160 = 0;
        edx = t103;
    }
    if (g_10456794 != 0)
    {
        eax = (uintptr_t)g_10456794;
        *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t104 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t105 = (*out_edx);
        *out_edx = t105;
        {
            *out_ecx = (uintptr_t)(&g_10456794);
            (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        t106 = (*out_edx);
        g_10456794 = 0;
        edx = t106;
    }
    if (g_104568a0 != 0)
    {
        eax = (uintptr_t)g_104568a0;
        *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t107 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t108 = (*out_edx);
        *out_edx = t108;
        {
            *out_ecx = (uintptr_t)(&g_104568a0);
            (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        t109 = (*out_edx);
        g_104568a0 = 0;
        edx = t109;
    }
    if (g_104568f0 != 0)
    {
        eax = (uintptr_t)g_104568f0;
        *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t110 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t111 = (*out_edx);
        *out_edx = t111;
        {
            *out_ecx = (uintptr_t)(&g_104568f0);
            (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        t112 = (*out_edx);
        g_104568f0 = 0;
        edx = t112;
    }
    if (g_10456790 != 0)
    {
        eax = (uintptr_t)g_10456790;
        *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t113 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t114 = (*out_edx);
        *out_edx = t114;
        {
            *out_ecx = (uintptr_t)(&g_10456790);
            (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        t115 = (*out_edx);
        g_10456790 = 0;
        edx = t115;
    }
    if (g_104568e8 != 0)
    {
        eax = (uintptr_t)g_104568e8;
        *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t116 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t117 = (*out_edx);
        *out_edx = t117;
        {
            *out_ecx = (uintptr_t)(&g_104568e8);
            (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        t118 = (*out_edx);
        g_104568e8 = 0;
        edx = t118;
    }
    if (g_104568ec == 0)
    {
        eax = (uintptr_t)g_104568ec;
    }
    else
    {
        eax = (uintptr_t)g_104568ec;
        *out_eax = (uintptr_t)((struct o_10010020_4 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t119 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10010020_4 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t120 = (*out_edx);
        *out_edx = t120;
        {
            *out_ecx = (uintptr_t)(&g_104568ec);
            t121 = (XI_AT(-12) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, out_ecx, out_edx));
        }
        t122 = (*out_edx);
        g_104568ec = 0;
        eax = t121;
        edx = t122;
    }
    if (g_1047d128 != 0)
    {
        ecx = (uintptr_t)g_1047d128;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100108b0_v467 *)ecx)->f_0;
        t123 = ((struct o_100108b0_v467 *)ecx)->f_0;
        t124 = XI_CALL_AT(-8, (uintptr_t)t123->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v467 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t125 = (*out_edx);
        g_1047d128 = 0;
        eax = t124;
        edx = t125;
    }
    if (g_1047d140 != 0)
    {
        ecx = g_1047d140;
        *out_eax = (uintptr_t)((struct o_100108b0_v474 *)ecx)->f_0;
        *out_edx = edx;
        t126 = ((struct o_100108b0_v474 *)ecx)->f_0;
        t127 = XI_CALL_AT(-8, (uintptr_t)t126->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t128 = (*out_edx);
        g_1047d140 = 0u;
        eax = t127;
        edx = t128;
    }
    if (g_1047b970 != 0)
    {
        ecx = g_1047b970;
        *out_eax = eax;
        *out_edx = ((struct o_100108b0_v483 *)ecx)->f_0;
        t129 = ((struct o_100108b0_v483 *)ecx)->f_0;
        t130 = XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v485 *)t129)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t131 = (*out_edx);
        g_1047b970 = 0u;
        eax = t130;
        edx = t131;
    }
    if (g_1047b974 != 0)
    {
        ecx = (uintptr_t)g_1047b974;
        *out_eax = (uintptr_t)((struct o_100108b0_v490 *)ecx)->f_0;
        *out_edx = edx;
        t132 = ((struct o_100108b0_v490 *)ecx)->f_0;
        t133 = XI_CALL_AT(-8, (uintptr_t)t132->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v490 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t134 = (*out_edx);
        g_1047b974 = 0;
        eax = t133;
        edx = t134;
    }
    if (g_1045b774 == 0)
    {
        ecx = (uintptr_t)g_1045b774;
    }
    else
    {
        ecx = (uintptr_t)g_1045b774;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t135 = *((uintptr_t *)ecx);
        t136 = XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v501 *)t135)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t137 = (*out_ecx);
        t138 = (*out_edx);
        g_1045b774 = 0;
        eax = t136;
        ecx = t137;
        edx = t138;
    }
    *out_eax = eax;
    *out_edx = edx;
    t139 = YmFreeMem_thunk_1002c8b0_wrapper((*out_eax), out_ecx, out_edx);
    t140 = (*out_edx);
    if (g_10669424 == 0)
    {
        eax = t139;
        edx = t140;
    }
    else
    {
        ecx = (uintptr_t)g_10669424;
        edx = t140;
        *out_eax = (uintptr_t)((struct o_100108b0_v278 *)ecx)->f_0;
        *out_edx = edx;
        t141 = ((struct o_100108b0_v278 *)ecx)->f_0;
        t142 = XI_CALL_AT(-8, (uintptr_t)t141->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v278 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t143 = (*out_edx);
        g_10669424 = 0;
        eax = t142;
        edx = t143;
    }
    if (g_10455af8 == 0)
    {
        ecx = (uintptr_t)g_10455af8;
    }
    else
    {
        ecx = (uintptr_t)g_10455af8;
        *out_edx = (uintptr_t)((struct o_100108b0_v525 *)ecx)->f_0;
        t144 = ((struct o_100108b0_v525 *)ecx)->f_0;
        XI_CALL_AT(-8, (uintptr_t)t144->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v525 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t145 = (*out_ecx);
        t146 = (*out_edx);
        g_10455af8 = 0;
        ecx = t145;
        edx = t146;
    }
    t147 = g_10456938.f_0;
    g_1045692c = 0u;
    if (t147 != 0)
    {
        eax = (uintptr_t)t147;
        *out_edx = edx;
        t148 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t148->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t148, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t149 = (*out_ecx);
        t150 = (*out_edx);
        g_10456938.f_0 = 0;
        ecx = t149;
        edx = t150;
    }
    if (g_1045693c != 0)
    {
        eax = (uintptr_t)g_1045693c;
        *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
        t151 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t151->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t152 = (*out_ecx);
        t153 = (*out_edx);
        g_1045693c = 0;
        ecx = t152;
        edx = t153;
    }
    if (g_10456940.f_0 != 0)
    {
        eax = (uintptr_t)g_10456940.f_0;
        *out_edx = edx;
        t154 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t154->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t154, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t155 = (*out_ecx);
        t156 = (*out_edx);
        g_10456940.f_0 = 0;
        ecx = t155;
        edx = t156;
    }
    if (g_10456944 == 0)
    {
        eax = (uintptr_t)g_10456944;
    }
    else
    {
        eax = (uintptr_t)g_10456944;
        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
        t157 = *((struct o_100030c0_v5 **)eax);
        t158 = XI_CALL_AT(-8, (uintptr_t)t157->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t159 = (*out_edx);
        g_10456944 = 0;
        eax = t158;
        edx = t159;
    }
    *out_eax = eax;
    *out_edx = edx;
    t160 = (uint32_t)MathVector_Nop();
    t161 = (*out_edx);
    *out_edx = t161;
    t162 = (uint32_t)MathVector_Nop();
    t163 = (*out_edx);
    *out_edx = t163;
    t164 = (uint32_t)MathVector_Nop();
    t165 = (*out_edx);
    *out_edx = t165;
    t166 = (uint32_t)MathVector_Nop();
    t167 = (*out_edx);
    *out_edx = t167;
    t168 = (uint32_t)MathVector_Nop();
    t169 = (*out_edx);
    *out_edx = t169;
    t170 = (uint32_t)MathVector_Nop();
    t171 = (*out_edx);
    *out_edx = t171;
    t172 = (uint32_t)MathVector_Nop();
    t173 = (*out_edx);
    *out_edx = t173;
    t174 = (uint32_t)MathVector_Nop();
    t175 = (*out_edx);
    *out_edx = t175;
    t176 = (uint32_t)MathVector_Nop();
    t177 = (*out_edx);
    *out_edx = t177;
    *out_eax = MathVector_Nop();
    return;
}

#undef CTkMenuMng_DeleteMenuAll
#undef TextInputFiles_DestroyInputGlobals

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YmTask_YmTask_dtor((struct o_100108b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
