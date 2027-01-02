/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b6e0 */
#define XI_TYPED
#include "CXiSkeletonActor_DrawModel_1002b6e0.h"
#include "Actor_SelectNearestLights_shared_step_10039410.h"
#include "CDx_SetDefaultRenderState_10009920.h"
#include "CDx_SetVertexShaderCached_1000be10.h"
#include "CXiSkeletonActor_DrawModel_inner_step_a_10026210.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetScale_10027b30.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "ModelTranslucent_SetColorForce_1001d390.h"
#include "Model_BeginTranslucentPass_1001d240.h"
#include "Model_CompositeTranslucentPass_1001d3b0.h"
#include "Model_TranslucentUnbindTexture_1001d350.h"
#include "Post_CaptureSceneToTarget_10038a80.h"
#include "ProjTex_CaptureToTarget_10025870.h"
#include "Shadow_DrawByMode_10033da0.h"
#include "XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce_1002c360.h"
#include "XiSkeletonActor_fn_1002c2d0_1002c2d0.h"
#include "app_get_camera_manager_10015240.h"
#include "draw_aura_ring_10038e10.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_set_identity_100279b0.h"
#include "model_draw_reset_color_10038a70.h"
#include "vec2_add_in_place_10026f50.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
/* not converted yet: CXiSkeletonActor_DrawModel_inner_step */
#ifdef XI_JUDGE32
#include "CXiSkeletonActor_DrawModel_inner_step_10027f60.h"
#ifdef XI_STACK
#define CXiSkeletonActor_DrawModel_inner_step(sp, a0, a1, a2, a3, a4, a6, a7, a8, ...) ((uintptr_t)(uint32_t)(CXiSkeletonActor_DrawModel_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a6), (a7), (a8)))
#else
#define CXiSkeletonActor_DrawModel_inner_step(sp, a0, a1, a2, a3, a4, a6, a7, a8, ...) ((uintptr_t)(uint32_t)(CXiSkeletonActor_DrawModel_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a6), (a7), (a8)))
#endif
#else
extern uintptr_t CXiSkeletonActor_DrawModel_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, ...);
#define CXiSkeletonActor_DrawModel_inner_step(sp, ...) (CXiSkeletonActor_DrawModel_inner_step)(__VA_ARGS__)
#endif
void CXiSkeletonActor_DrawModel(uint32_t pnx_entry, struct o_1002b6e0_1 *self, uintptr_t arg4, struct o_1002b6e0_3 *arg6, uintptr_t arg7, struct o_1002b6e0_5 *arg1, uintptr_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_1002b6e0_1 *machine_ebp, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_1001e410_v3 *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100669d0_v1636 l_78;
    struct o_10004ed0_0 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_1001e410_v3 l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d31;
    double d34;
    double d35;
    double d36;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_90;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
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
    uintptr_t t123;
    struct o_1000aea0_v231 **t124;
    struct o_1000aea0_v231 *t125;
    uintptr_t t126;
    uintptr_t t127;
    struct o_1000aea0_v231 **t128;
    struct o_1000aea0_v231 *t129;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    struct o_1000aea0_v231 *t136;
    uintptr_t t137;
    struct o_1000aea0_v231 **t138;
    struct o_1000aea0_v231 *t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uint32_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uint32_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uint32_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uint32_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uint32_t t193;
    uint32_t t194;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uint32_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            in_edi = l_8c.f_0;
            in_esi = l_88.f_0;
            in_ebp = l_84.f_0;
            in_ebx = l_80.f_0;
            *out_ebp = l_84.f_0;
            *out_ebx = l_80.f_0;
            *out_edi = l_8c.f_0;
            *out_esi = l_88.f_0;
            goto E_1002b6fb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b712;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b741;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b753;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b765;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b76d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b776;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b786;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b796;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002b7ac;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002b7b0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b7c5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002b7db;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b7e3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002b7ed;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002b806;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002b811;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b820;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002b82a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b8ef;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002b901;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1002b929;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1002b92f;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1002b933;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1002b938;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002b94e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002b955;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002b961;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002b96b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002b970;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002b97b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002b9b4;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002b9bd;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002b9cb;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002b9d9;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002b9e8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002ba0e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002ba17;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002ba23;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002ba32;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002ba5c;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002ba95;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002ba9e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002baac;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002baba;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bac9;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bad8;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002baeb;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bb0c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bb15;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bb1d;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bb26;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bb34;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bb49;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bb58;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bb63;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bb79;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bb8e;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bba4;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bbba;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bbd3;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bbea;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bc01;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bc18;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bc2f;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bc46;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bc5d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bc74;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bc8b;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bca2;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bcb9;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bcd1;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bce9;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bd00;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bd18;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bd30;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bd48;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bd60;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bd78;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bd90;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bda8;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bdc0;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bdd7;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bdee;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002be06;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002be1e;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002be34;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002be45;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002be57;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002be6c;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002be75;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002be81;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002be86;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002be95;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bea9;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bebd;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bec9;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002becd;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bed5;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bee8;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002befc;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bf12;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bf1f;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bf24;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bf2f;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bf30;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bf46;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bf5c;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bf70;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bf93;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bfa8;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bfbe;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002bfd4;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002bfec;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c003;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c01a;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c031;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c048;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c05f;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c076;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c08d;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c0a4;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c0bb;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c0d2;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c0ea;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_90 = l_90.f_0;
            goto E_1002c102;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002c119;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002c130;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002c145;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002c15a;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002c16f;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002c184;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002c18b;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002c199;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1002c1a0;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1002c1a7;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_90 = l_90.f_0;
            goto E_1002c1bd;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_90 = l_90.f_0;
            goto E_1002c1d4;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002c1db;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002c1f2;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002c209;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002c216;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002c22c;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90.f_0;
            goto E_1002c243;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1002c259;
        default:
            break;
    }
    l_80.f_0 = in_ebx;
    l_84.f_0 = in_ebp;
    l_88.f_0 = in_esi;
    l_8c.f_0 = in_edi;
    l_90.f_0 = arg4;
    l_94.f_0 = (uintptr_t)(&l_50);
    *out_eax = arg4;
    *out_edx = in_edx;
    t1 = fn_10026e90((struct o_10026e90_0 *)(&l_50), (struct o_10026e90_1 *)arg4, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1002b6fb:;
    l_90.f_0 = 0u;
    t3 = g_1045666c;
    g_104574a8 = 0u;
    *out_eax = eax;
    t4 = CDx_SetVertexShaderCached((struct o_1000be10_0 *)t3, 0u, (*out_eax), out_ecx, out_edx);
    eax = t4;
E_1002b712:;
    l_90.f_0 = (uintptr_t)(&g_10457270);
    l_94.f_0 = 0x100u;
    t5 = (uint32_t)self->f_30 | 1u;
    self->f_30 = t5;
    t6 = arg1->f_bc;
    l_7c.f_0 = t6;
    *out_eax = eax;
    *out_edx = t6;
    t7 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 0x100u, (uintptr_t)(&g_10457270), in_df);
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
E_1002b741:;
    l_90.f_0 = (uintptr_t)(&g_10457228);
    l_94.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 2u, (uintptr_t)(&g_10457228), in_df);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1002b753:;
    l_90.f_0 = (uintptr_t)(&g_10457468);
    l_94.f_0 = 3u;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 3u, (uintptr_t)(&g_10457468), in_df);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1002b765:;
    if (g_10457460 != 0u)
    {
        goto L_1002b776;
    }
E_1002b76d:;
    if (self->f_b8 == 1u)
    {
        goto L_1002b7e3;
    }
L_1002b776:;
E_1002b776:;
    if ((*(uint32_t *)&arg6->f_c) == 0xbf800000u)
    {
        goto L_1002b7c5;
    }
E_1002b786:;
    d13 = (double)arg6->f_c;
    if (d13 == ((double)g_103295d8))
    {
        goto L_1002b7c5;
    }
E_1002b796:;
    l_90.f_0 = (uintptr_t)arg6;
    t14 = l_7c.f_0;
    l_94.f_0 = t14;
    l_98.f_0 = arg2;
    l_9c.f_0 = (uintptr_t)arg1;
    *out_eax = t14;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_edi = (*out_edi);
        t15 = ((XI_AT(-220) XiSkeletonActor_fn_1002c2d0((struct o_1002c2d0_0 *)self, (uintptr_t)arg1, (uint32_t)arg2, (uint32_t)t14, (uintptr_t)arg6, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1002b7ac:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1002b7e3;
    }
E_1002b7b0:;
    t17 = l_8c.f_0;
    self->f_b4 = g_104574a8;
    *out_ebx = l_80.f_0;
    *out_esi = l_88.f_0;
    *out_edi = t17;
    *out_ebp = l_84.f_0;
    return;
L_1002b7c5:;
E_1002b7c5:;
    l_90.f_0 = 0u;
    t18 = l_7c.f_0;
    l_94.f_0 = t18;
    l_98.f_0 = arg2;
    l_9c.f_0 = (uintptr_t)arg1;
    *out_eax = arg2;
    *out_edx = t18;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_edi = (*out_edi);
        t19 = ((XI_AT(-220) XiSkeletonActor_fn_1002c2d0((struct o_1002c2d0_0 *)self, (uintptr_t)arg1, (uint32_t)arg2, (uint32_t)t18, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1002b7db:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1002c259;
    }
L_1002b7e3:;
E_1002b7e3:;
    *out_eax = eax;
    *out_edx = edx;
    t21 = matrix44_set_identity((struct o_10003890_v407 *)(&g_10457198));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_1002b7ed:;
    *(&g_10457198.f_14) = 0xbf800000u;
    *(&g_10457198.f_28) = 0xbf800000u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (app_get_camera_manager(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_1002b806:;
    l_90.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t26 = ((uint32_t)CXiSkeletonActor_DrawModel_inner_step(-148, (uintptr_t)(&g_10457198), eax, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, eax));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_1002b811:;
    l_90.f_0 = (uintptr_t)(&g_1045b7c0);
    *out_eax = eax;
    *out_edx = edx;
    t28 = ((uint32_t)CXiSkeletonActor_DrawModel_inner_step(-148, (uintptr_t)(&g_10457198), (uintptr_t)(&g_1045b7c0), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, (uintptr_t)(&g_1045b7c0)));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_1002b820:;
    matrix44_set_identity((struct o_10003890_v407 *)(&g_10457108));
E_1002b82a:;
    l_70.f_0 = 0u;
    esi = (uintptr_t)(&g_10351518);
    edi = (uintptr_t)(&g_104571e0);
    ecx = 0x11u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(&g_10457108.f_28) = 0u;
    l_74.f_0 = (uint32_t)((uint8_t)arg7);
    l_70.f_0 = 0u;
    t30 = (uint8_t)((uint32_t)arg7 >> 8u);
    d31 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint8_t)arg7, 0u))) * ((double)g_1032a778));
    l_74.f_0 = t30;
    t32 = g_1045666c;
    g_104571f0 = (float)((float)d31);
    l_70.f_0 = 0u;
    t33 = (uint8_t)((uint32_t)arg7 >> 0x10u);
    l_74.f_0 = t33;
    *(&g_10457108.f_38) = 0xbf800000u;
    d34 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t30, 0u))) * ((double)g_1032a778));
    l_90.f_0 = (uintptr_t)(&g_104571e0);
    g_104571f4 = (float)((float)d34);
    l_74.f_0 = (uint32_t)((uint32_t)arg7 >> 0x18u);
    l_70.f_0 = 0u;
    d35 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t33, 0u))) * ((double)g_1032a778));
    g_104571f8 = (float)((float)d35);
    d36 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)arg7 >> 0x18u, 0u))) * ((double)g_1032a778));
    g_104571fc = (float)((float)d36);
    t37 = ((struct o_10002040_t3 *)t32)->f_c;
    l_94.f_0 = t37;
    *out_eax = t37;
    t38 = XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t37)->f_0)->f_a8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t37)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t37, (uintptr_t)(&g_104571e0));
    eax = t38;
E_1002b8ef:;
    g_104574ac.f_0 = arg7;
    if (((uint32_t)arg7 & 0xff000000u) != 0u)
    {
    E_1002b901:;
        l_90.f_0 = (uintptr_t)(&l_74);
        t39 = ((uint32_t)arg7 & 0xff808080u) | 0x808080u;
        g_104574ac.f_0 = t39;
        l_78.f_0_1 = (uint8_t)0u;
        *out_edx = (uintptr_t)(&l_74);
        t40 = Actor_SelectNearestLights_shared_step((struct o_10039410_0 *)(&self->a_9c[0]), &l_74, eax, out_ecx, out_edx);
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
    E_1002b929:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        E_1002b92f:;
            if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
            {
            E_1002b933:;
                l_78.f_0_1 = (uint8_t)1u;
            }
        }
    E_1002b938:;
        t42 = l_78.f_0_4;
        l_90.f_0 = t42;
        l_94.f_0 = g_104574ac.f_0;
        *out_eax = t42;
        *out_edx = edx;
        t43 = ModelTranslucent_SetColorForce(g_104574ac.f_0, t42);
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
    E_1002b94e:;
        *out_ebx = 0u;
        *out_edx = edx;
        t45 = (XI_AT(-144) Model_BeginTranslucentPass((struct o_1001d240_0 *)(&self->p_74), eax, &pnx_callee_eax, out_edx));
        t46 = (*out_edx);
        eax = t45;
        edx = t46;
    E_1002b955:;
        if (g_104570fc != 0u)
        {
        E_1002b961:;
            *out_eax = eax;
            *out_edx = edx;
            t47 = matrix44_set_identity((struct o_10003890_v407 *)(&g_10457158));
            t48 = (*out_ecx);
            t49 = (*out_edx);
            eax = t47;
            ecx = t48;
            edx = t49;
        E_1002b96b:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t50 = (app_get_camera_manager(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t51 = (*out_edx);
            eax = t50;
            edx = t51;
        E_1002b970:;
            l_90.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            t52 = ((uint32_t)CXiSkeletonActor_DrawModel_inner_step(-148, (uintptr_t)(&g_10457158), eax, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, eax));
            t53 = (*out_edx);
            eax = t52;
            edx = t53;
        E_1002b97b:;
            l_74.f_0 = 0x3f000000u;
            l_70.f_0 = 0x3f000000u;
            l_6c.f_0 = 0x3f000000u;
            l_68.f_0 = 0x3f000000u;
            l_64.f_0 = 0x3f000000u;
            l_60.f_0 = 0x3f000000u;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t54 = (MathVector_ReturnThis((uintptr_t)(((struct o_10003890_v407 *)&l_50.p_10)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t55 = (*out_edx);
            eax = t54;
            edx = t55;
        E_1002b9b4:;
            *out_eax = eax;
            t56 = matrix44_set_identity(((struct o_10003890_v407 *)&l_50.p_10));
            eax = t56;
        E_1002b9bd:;
            l_90.f_0 = (uintptr_t)(&l_74);
            *out_edx = (uintptr_t)(&l_74);
            KzObject_SetScale((struct o_10027b30_0 *)(((struct o_10003890_v407 *)&l_50.p_10)), (struct o_1000d950_0 *)(&l_74));
            t57 = (*out_edx);
            edx = t57;
        E_1002b9cb:;
            l_90.f_0 = (uintptr_t)(&l_68);
            *out_eax = (uintptr_t)(&l_68);
            *out_edx = edx;
            t58 = KzObject_GetPos((struct o_10027cf0_0 *)(((struct o_10003890_v407 *)&l_50.p_10)), (struct o_10027cf0_1 *)(&l_68));
            t59 = (*out_edx);
            eax = t58;
            edx = t59;
        E_1002b9d9:;
            l_90.f_0 = (uintptr_t)(((struct o_10003890_v407 *)&l_50.p_10));
            ((uint32_t)KzObject_fn_10027d10(-148, (uintptr_t)(&g_10457158), (uintptr_t)(((struct o_10003890_v407 *)&l_50.p_10)), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        E_1002b9e8:;
            l_90.f_0 = *(uint32_t *)&g_104570f8;
            l_94.f_0 = *(uint32_t *)&g_10457100;
            l_98.f_0 = (uintptr_t)g_10457268;
            l_9c.f_0 = g_104574b0;
            *out_eax = *(uint32_t *)&g_10457100;
            *out_edx = g_104574b0;
            t60 = *(uint32_t *)&g_10457100;
            t61 = g_104574b0;
            t62 = CXiSkeletonActor_DrawModel_inner_step_a(t61, g_10457268, t60, *(uint32_t *)&g_104570f8);
            t63 = (*out_edx);
            eax = t62;
            edx = t63;
        E_1002ba0e:;
            *out_eax = eax;
            *out_edx = edx;
            MathVector_Nop();
            t64 = 0u;
            t65 = (*out_edx);
            eax = t64;
            edx = t65;
        }
    E_1002ba17:;
        if (g_104572b0 != 0u)
        {
        E_1002ba23:;
            l_90.f_0 = (uintptr_t)(&g_10457468);
            Matrix_Copy((struct o_100279f0_0 *)(&g_104574f8), (struct o_100279f0_1 *)(&g_10457468), out_edx);
        E_1002ba32:;
            l_70.f_0 = *(uint32_t *)&g_1045726c;
            l_90.f_0 = (uintptr_t)(&l_74);
            l_74.f_0 = *(uint32_t *)&g_10457458;
            l_6c.f_0 = 0u;
            *out_eax = *(uint32_t *)&g_10457458;
            *out_edx = (uintptr_t)(&l_74);
            t66 = *(uint32_t *)&g_10457458;
            t67 = (uint32_t)(XI_AT(-148) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&g_104574f8), (struct o_10003890_v392 *)(&l_74), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
            t68 = (*out_edx);
            eax = t67;
            edx = t68;
        E_1002ba5c:;
            l_68.f_0 = 0x3f000000u;
            l_64.f_0 = 0xbf000000u;
            l_60.f_0 = 0x3f000000u;
            l_5c.f_0 = 0x3f000000u;
            l_58.f_0 = 0x3f000000u;
            l_54.f_0 = 0x3f000000u;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t69 = (MathVector_ReturnThis((uintptr_t)(((struct o_10003890_v407 *)&l_50.p_10)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t70 = (*out_edx);
            eax = t69;
            edx = t70;
        E_1002ba95:;
            *out_edx = edx;
            matrix44_set_identity(((struct o_10003890_v407 *)&l_50.p_10));
            t71 = (*out_edx);
            edx = t71;
        E_1002ba9e:;
            l_90.f_0 = (uintptr_t)(&l_68);
            *out_eax = (uintptr_t)(&l_68);
            *out_edx = edx;
            t72 = (uint32_t)KzObject_SetScale((struct o_10027b30_0 *)(((struct o_10003890_v407 *)&l_50.p_10)), (struct o_1000d950_0 *)(&l_68));
            t73 = (*out_edx);
            eax = t72;
            edx = t73;
        E_1002baac:;
            l_90.f_0 = (uintptr_t)(&l_5c);
            *out_eax = eax;
            t74 = KzObject_GetPos((struct o_10027cf0_0 *)(((struct o_10003890_v407 *)&l_50.p_10)), (struct o_10027cf0_1 *)(&l_5c));
            eax = t74;
        E_1002baba:;
            l_90.f_0 = (uintptr_t)(((struct o_10003890_v407 *)&l_50.p_10));
            *out_edx = (uintptr_t)(((struct o_10003890_v407 *)&l_50.p_10));
            ((uint32_t)KzObject_fn_10027d10(-148, (uintptr_t)(&g_104574f8), (uintptr_t)(((struct o_10003890_v407 *)&l_50.p_10)), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
            t75 = (*out_ecx);
            t76 = (uint32_t)(*out_edx);
            ecx = t75;
            edx = t76;
        E_1002bac9:;
            l_90.f_0 = (uintptr_t)(&l_74);
            l_94.f_0 = (uintptr_t)(&g_10457528);
            *out_edx = edx;
            vec2_add_in_place((struct o_10021280_v129 *)(&g_10457528), (struct o_10021280_v129 *)(&l_74));
            t77 = (*out_edx);
            edx = t77;
        E_1002bad8:;
            if (((struct o_10002040_t3 *)g_1045666c)->f_194 == 0)
            {
                eax = ((struct o_10002040_t3 *)g_1045666c)->f_194;
            }
            else
            {
                eax = ((struct o_10002040_t3 *)g_1045666c)->f_194;
            E_1002baeb:;
                l_90.f_0 = *(uint32_t *)&g_1045726c;
                l_94.f_0 = *(uint32_t *)&g_10457458;
                l_98.f_0 = eax;
                l_9c.f_0 = g_104574b4;
                *out_eax = eax;
                *out_edx = g_104574b4;
                t78 = g_104574b4;
                t79 = ((XI_AT(-160) ProjTex_CaptureToTarget((struct o_10025870_0 *)(&self->p_90), *(uint32_t *)&g_1045726c, t78, eax, *(uint32_t *)&g_10457458, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
                t80 = (*out_edx);
                eax = t79;
                edx = t80;
            }
        E_1002bb0c:;
            *out_eax = eax;
            *out_edx = edx;
            MathVector_Nop();
            t81 = 0u;
            t82 = (*out_edx);
            eax = t81;
            edx = t82;
        }
    E_1002bb15:;
        if (g_10457460 == 0u)
        {
        E_1002bb1d:;
            if (self->f_b8 == 1u)
            {
            E_1002bb26:;
                l_90.f_0 = (uintptr_t)(&self->p_34);
                *out_eax = (uintptr_t)(&self->p_34);
                *out_edx = edx;
                t83 = KzObject_GetPos((struct o_10027cf0_0 *)(&g_10457270), (struct o_10027cf0_1 *)(&self->p_34));
                t84 = (*out_edx);
                eax = t83;
                edx = t84;
            E_1002bb34:;
                l_90.f_0 = (uintptr_t)(&g_10457270);
                l_94.f_0 = 0x100u;
                *out_eax = eax;
                *out_edx = edx;
                t85 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&g_10457270), out_ecx, out_edx);
                t86 = (*out_edx);
                eax = t85;
                edx = t86;
            E_1002bb49:;
                l_90.f_0 = (uintptr_t)(&g_10457270);
                *out_eax = eax;
                *out_edx = edx;
                t87 = Matrix_Copy((struct o_100279f0_0 *)(&g_1045b780), (struct o_100279f0_1 *)(&g_10457270), out_edx);
                t88 = (*out_edx);
                eax = t87;
                edx = t88;
            }
        }
    E_1002bb58:;
        ((XI_AT(-144) CDx_SetDefaultRenderState(g_1045666c, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    E_1002bb63:;
        l_90.f_0 = 5u;
        l_94.f_0 = 0x19u;
        t89 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t89;
        *out_edx = ((struct o_10003890_t3 *)t89)->f_0;
        t90 = ((struct o_10003890_t3 *)t89)->f_0;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)t90)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t89, (uintptr_t)0x19u, (uintptr_t)5u);
        t91 = (*out_edx);
        edx = t91;
    E_1002bb79:;
        l_90.f_0 = 1u;
        l_94.f_0 = 7u;
        t92 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t92;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t92)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t92)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t92, (uintptr_t)7u, (uintptr_t)1u);
    E_1002bb8e:;
        l_90.f_0 = 1u;
        l_94.f_0 = 0xeu;
        t93 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t93;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t93)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t93)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t93, (uintptr_t)0xeu, (uintptr_t)1u);
    E_1002bba4:;
        l_90.f_0 = 2u;
        l_94.f_0 = 9u;
        t94 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t94;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t94)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t94)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t94, (uintptr_t)9u, (uintptr_t)2u);
    E_1002bbba:;
        l_90.f_0 = 1u;
        l_94.f_0 = 0x8fu;
        t95 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t95;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t95)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t95)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t95, (uintptr_t)0x8fu, (uintptr_t)1u);
    E_1002bbd3:;
        l_90.f_0 = 2u;
        l_94.f_0 = 0x10u;
        l_98.f_0 = 0u;
        t96 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t96;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t96)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t96)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t96, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    E_1002bbea:;
        l_90.f_0 = 2u;
        l_94.f_0 = 0x11u;
        l_98.f_0 = 0u;
        t97 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t97;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t97)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t97)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t97, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    E_1002bc01:;
        l_90.f_0 = 3u;
        l_94.f_0 = 0xdu;
        l_98.f_0 = 0u;
        t98 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t98;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t98)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t98)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t98, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
    E_1002bc18:;
        l_90.f_0 = 3u;
        l_94.f_0 = 0xeu;
        l_98.f_0 = 0u;
        t99 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t99;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t99)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t99)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t99, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
    E_1002bc2f:;
        l_90.f_0 = 5u;
        l_94.f_0 = 1u;
        l_98.f_0 = 0u;
        t100 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t100;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t100)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t100)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t100, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
    E_1002bc46:;
        l_90.f_0 = 2u;
        l_94.f_0 = 2u;
        l_98.f_0 = 0u;
        t101 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t101;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t101, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    E_1002bc5d:;
        l_90.f_0 = 1u;
        l_94.f_0 = 3u;
        l_98.f_0 = 0u;
        t102 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t102;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t102)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t102)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t102, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
    E_1002bc74:;
        l_90.f_0 = 5u;
        l_94.f_0 = 4u;
        l_98.f_0 = 0u;
        t103 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t103;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t103)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t103)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t103, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
    E_1002bc8b:;
        l_90.f_0 = 2u;
        l_94.f_0 = 5u;
        l_98.f_0 = 0u;
        t104 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t104;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t104)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t104)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t104, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
    E_1002bca2:;
        l_90.f_0 = 3u;
        l_94.f_0 = 6u;
        l_98.f_0 = 0u;
        t105 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t105;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t105)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t105)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t105, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)3u);
    E_1002bcb9:;
        l_90.f_0 = 2u;
        l_94.f_0 = 0x10u;
        l_98.f_0 = 1u;
        t106 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t106;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t106)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t106)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t106, (uintptr_t)1u, (uintptr_t)0x10u, (uintptr_t)2u);
    E_1002bcd1:;
        l_90.f_0 = 2u;
        l_94.f_0 = 0x11u;
        l_98.f_0 = 1u;
        t107 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t107;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t107)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t107)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t107, (uintptr_t)1u, (uintptr_t)0x11u, (uintptr_t)2u);
    E_1002bce9:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x12u;
        l_98.f_0 = 1u;
        t108 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t108;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t108)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t108)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t108, (uintptr_t)1u, (uintptr_t)0x12u, (uintptr_t)0u);
    E_1002bd00:;
        l_90.f_0 = 3u;
        l_94.f_0 = 0xdu;
        l_98.f_0 = 1u;
        t109 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t109;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t109)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t109)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t109, (uintptr_t)1u, (uintptr_t)0xdu, (uintptr_t)3u);
    E_1002bd18:;
        l_90.f_0 = 3u;
        l_94.f_0 = 0xeu;
        l_98.f_0 = 1u;
        t110 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t110;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t110)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t110)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t110, (uintptr_t)1u, (uintptr_t)0xeu, (uintptr_t)3u);
    E_1002bd30:;
        l_90.f_0 = 5u;
        l_94.f_0 = 1u;
        l_98.f_0 = 1u;
        t111 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t111;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t111, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)5u);
    E_1002bd48:;
        l_90.f_0 = 1u;
        l_94.f_0 = 2u;
        l_98.f_0 = 1u;
        t112 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t112;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t112)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t112)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t112, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)1u);
    E_1002bd60:;
        l_90.f_0 = 3u;
        l_94.f_0 = 3u;
        l_98.f_0 = 1u;
        t113 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t113;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t113)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t113)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t113, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)3u);
    E_1002bd78:;
        l_90.f_0 = 6u;
        l_94.f_0 = 4u;
        l_98.f_0 = 1u;
        t114 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t114;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t114)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t114)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t114, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)6u);
    E_1002bd90:;
        l_90.f_0 = 1u;
        l_94.f_0 = 5u;
        l_98.f_0 = 1u;
        t115 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t115;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t115)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t115)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t115, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)1u);
    E_1002bda8:;
        l_90.f_0 = 3u;
        l_94.f_0 = 6u;
        l_98.f_0 = 1u;
        t116 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t116;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t116)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t116)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t116, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)3u);
    E_1002bdc0:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0xbu;
        l_98.f_0 = 1u;
        t117 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t117;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t117)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t117)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t117, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0u);
    E_1002bdd7:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x18u;
        l_98.f_0 = 1u;
        t118 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t118;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t118)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t118)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t118, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)0u);
    E_1002bdee:;
        l_90.f_0 = 1u;
        l_94.f_0 = 1u;
        l_98.f_0 = 2u;
        t119 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t119;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t119)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t119)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t119, (uintptr_t)2u, (uintptr_t)1u, (uintptr_t)1u);
    E_1002be06:;
        l_90.f_0 = 1u;
        l_94.f_0 = 4u;
        l_98.f_0 = 2u;
        t120 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t120;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t120)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t120)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t120, (uintptr_t)2u, (uintptr_t)4u, (uintptr_t)1u);
    E_1002be1e:;
        l_90.f_0 = 1u;
        l_94.f_0 = 0x1cu;
        t121 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t121;
        t122 = ((struct o_10003890_t3 *)t121)->f_0;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)t122)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t122, (uintptr_t)0u, 3u, (uintptr_t)t121, (uintptr_t)0x1cu, (uintptr_t)1u);
        t123 = (*out_ecx);
        ecx = t123;
    E_1002be34:;
        if (((struct o_10002040_t3 *)g_1045666c)->f_92d_1 == 0u)
        {
            eax = g_1045666c;
            goto L_1002becd;
        }
        eax = g_1045666c;
    E_1002be45:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x8cu;
        t124 = ((struct o_1002b6e0_v1056 *)eax)->f_c;
        l_98.f_0 = (uintptr_t)t124;
        *out_edx = (uintptr_t)(*t124);
        t125 = *t124;
        XI_CALL_AT(-140, (uintptr_t)t125->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t124, (uintptr_t)0x8cu, (uintptr_t)0u);
        t126 = (*out_edx);
        edx = t126;
    E_1002be57:;
        l_90.f_0 = 3u;
        l_94.f_0 = 0x23u;
        t127 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t127;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t127)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t127)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t127, (uintptr_t)0x23u, (uintptr_t)3u);
    E_1002be6c:;
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        edx = g_1045666c;
    L_1002be75:;
    E_1002be75:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x30u;
        l_98.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
        t136 = *((struct o_1000aea0_v231 **)eax);
        XI_CALL_AT(-140, (uintptr_t)t136->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t136, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x30u, (uintptr_t)0u);
        t137 = (*out_ecx);
        ecx = t137;
    L_1002be81:;
    E_1002be81:;
        eax = g_1045666c;
    L_1002be86:;
    E_1002be86:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x1bu;
        t138 = ((struct o_1002b6e0_v1056 *)eax)->f_c;
        l_98.f_0 = (uintptr_t)t138;
        *out_edx = (uintptr_t)(*t138);
        t139 = *t138;
        XI_CALL_AT(-140, (uintptr_t)t139->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t138, (uintptr_t)0x1bu, (uintptr_t)0u);
        t140 = (*out_edx);
        edx = t140;
    E_1002be95:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x1du;
        t141 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t141;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t141)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t141)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t141, (uintptr_t)0x1du, (uintptr_t)0u);
    E_1002bea9:;
        if (g_10456a98.f_0_4 == 0u)
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_1002bf24:;
            l_90.f_0 = 0u;
            l_94.f_0 = 0x12u;
            l_98.f_0 = 0u;
            l_9c.f_0 = eax;
            XI_CALL_AT(-140, (uintptr_t)((struct o_1000bb30_v15 *)ecx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000bb30_v15 *)ecx), (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)0x12u, (uintptr_t)0u);
        E_1002bf2f:;
            l_90.f_0 = 0u;
            loc_90 = 0u;
        }
        else
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_1002bebd:;
            l_90.f_0 = 2u;
            l_94.f_0 = 0x12u;
            l_98.f_0 = 0u;
            l_9c.f_0 = eax;
            XI_CALL_AT(-140, (uintptr_t)((struct o_1000bb30_v15 *)ecx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000bb30_v15 *)ecx), (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)0x12u, (uintptr_t)2u);
        E_1002bec9:;
            l_90.f_0 = 2u;
            loc_90 = 2u;
        }
    E_1002bf30:;
        l_94.f_0 = 0x12u;
        l_98.f_0 = 1u;
        t142 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t142;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t142)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t142)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t142, (uintptr_t)1u, (uintptr_t)0x12u, (uintptr_t)loc_90);
    E_1002bf46:;
        l_90.f_0 = 0x45u;
        l_94.f_0 = 0x18u;
        t143 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t143;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t143)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t143)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t143, (uintptr_t)0x18u, (uintptr_t)0x45u);
    E_1002bf5c:;
        t144 = l_7c.f_0;
        l_90.f_0 = t144;
        l_94.f_0 = (uintptr_t)arg1;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-152) XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce((struct o_1002c360_0 *)self, (uintptr_t)arg1, (uint32_t)t144, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        }
    E_1002bf70:;
        l_90.f_0 = 1u;
        t145 = g_10456904 + 1u;
        t146 = g_1045666c;
        g_10456904 = t145;
        l_94.f_0 = 0x16u;
        t147 = ((struct o_10002040_t3 *)t146)->f_c;
        l_98.f_0 = t147;
        *out_edx = ((struct o_10003890_t3 *)t147)->f_0;
        t148 = ((struct o_10003890_t3 *)t147)->f_0;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)t148)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t146, (uintptr_t)0u, 3u, (uintptr_t)t147, (uintptr_t)0x16u, (uintptr_t)1u);
        t149 = (*out_edx);
        edx = t149;
    E_1002bf93:;
        l_90.f_0 = 8u;
        l_94.f_0 = 0x19u;
        t150 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t150;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t150)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t150)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t150, (uintptr_t)0x19u, (uintptr_t)8u);
    E_1002bfa8:;
        l_90.f_0 = 0x60u;
        l_94.f_0 = 0x18u;
        t151 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t151;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t151)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t151)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t151, (uintptr_t)0x18u, (uintptr_t)0x60u);
    E_1002bfbe:;
        l_90.f_0 = 2u;
        l_94.f_0 = 9u;
        t152 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t152;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t152)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t152)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t152, (uintptr_t)9u, (uintptr_t)2u);
    E_1002bfd4:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x8fu;
        t153 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t153;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t153)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t153)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t153, (uintptr_t)0x8fu, (uintptr_t)0u);
    E_1002bfec:;
        l_90.f_0 = 2u;
        l_94.f_0 = 0x10u;
        l_98.f_0 = 0u;
        t154 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t154;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t154)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t154)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t154, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    E_1002c003:;
        l_90.f_0 = 2u;
        l_94.f_0 = 0x11u;
        l_98.f_0 = 0u;
        t155 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t155;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t155)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t155)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t155, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    E_1002c01a:;
        l_90.f_0 = 3u;
        l_94.f_0 = 0xdu;
        l_98.f_0 = 0u;
        t156 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t156;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t156)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t156)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t156, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
    E_1002c031:;
        l_90.f_0 = 3u;
        l_94.f_0 = 0xeu;
        l_98.f_0 = 0u;
        t157 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t157;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t157)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t157)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t157, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
    E_1002c048:;
        l_90.f_0 = 5u;
        l_94.f_0 = 1u;
        l_98.f_0 = 0u;
        t158 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t158;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t158)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t158)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t158, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
    E_1002c05f:;
        l_90.f_0 = 2u;
        l_94.f_0 = 2u;
        l_98.f_0 = 0u;
        t159 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t159;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t159)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t159)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t159, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    E_1002c076:;
        l_90.f_0 = 1u;
        l_94.f_0 = 3u;
        l_98.f_0 = 0u;
        t160 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t160;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t160)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t160)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t160, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
    E_1002c08d:;
        l_90.f_0 = 5u;
        l_94.f_0 = 4u;
        l_98.f_0 = 0u;
        t161 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t161;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t161)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t161)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t161, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
    E_1002c0a4:;
        l_90.f_0 = 2u;
        l_94.f_0 = 5u;
        l_98.f_0 = 0u;
        t162 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t162;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t162)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t162)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t162, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
    E_1002c0bb:;
        l_90.f_0 = 1u;
        l_94.f_0 = 6u;
        l_98.f_0 = 0u;
        t163 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t163;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t163)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t163)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t163, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)1u);
    E_1002c0d2:;
        l_90.f_0 = 1u;
        l_94.f_0 = 1u;
        l_98.f_0 = 1u;
        t164 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t164;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t164)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t164)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t164, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    E_1002c0ea:;
        l_90.f_0 = 1u;
        l_94.f_0 = 4u;
        l_98.f_0 = 1u;
        t165 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t165;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t165)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t165)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t165, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    E_1002c102:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0xbu;
        l_98.f_0 = 1u;
        t166 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t166;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t166)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t166)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t166, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0u);
    E_1002c119:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x18u;
        l_98.f_0 = 1u;
        t167 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t167;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t167)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t167)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t167, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)0u);
    E_1002c130:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x1bu;
        t168 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t168;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t168)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t168)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t168, (uintptr_t)0x1bu, (uintptr_t)0u);
    E_1002c145:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x1cu;
        t169 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t169;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t169)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t169)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t169, (uintptr_t)0x1cu, (uintptr_t)0u);
    E_1002c15a:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x30u;
        t170 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t170;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t170)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t170)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t170, (uintptr_t)0x30u, (uintptr_t)0u);
    E_1002c16f:;
        l_90.f_0 = 0u;
        l_94.f_0 = 0x1du;
        t171 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_98.f_0 = t171;
        *out_eax = t171;
        *out_edx = g_1045666c;
        t172 = g_1045666c;
        t173 = XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t171)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t171)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t171, (uintptr_t)0x1du, (uintptr_t)0u);
        t174 = (*out_edx);
        eax = t173;
        edx = t174;
    E_1002c184:;
        *out_eax = eax;
        t175 = (XI_AT(-144) Model_TranslucentUnbindTexture((struct o_1001d350_0 *)(&self->p_74), edx, &pnx_callee_eax));
        eax = t175;
    E_1002c18b:;
        l_90.f_0 = g_104574ac.f_0;
        *out_eax = eax;
        *out_edx = g_104574ac.f_0;
        t176 = g_104574ac.f_0;
        t177 = model_draw_reset_color((*out_eax));
        t178 = (*out_edx);
        eax = t177;
        edx = t178;
    E_1002c199:;
        *out_ebx = 0u;
        *out_edx = edx;
        t179 = (XI_AT(-144) Post_CaptureSceneToTarget(0u, (struct o_10038a80_1 *)(&self->a_9c[0]), eax, (*out_ebx), (*out_edx), (*out_esi), (*out_ebx), (struct o_10038a80_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
        t180 = (*out_edx);
        eax = t179;
        edx = t180;
    E_1002c1a0:;
        *out_edx = edx;
        (XI_AT(-144) draw_aura_ring(0u, (uintptr_t)(&self->a_9c[0]), eax, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t181 = (*out_edx);
        edx = t181;
    E_1002c1a7:;
        l_90.f_0 = 1u;
        l_94.f_0 = 0x10u;
        l_98.f_0 = 0u;
        t182 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t182;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t182)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t182)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t182, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
    E_1002c1bd:;
        l_90.f_0 = 1u;
        l_94.f_0 = 0x11u;
        l_98.f_0 = 0u;
        t183 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t183;
        *out_eax = t183;
        *out_edx = g_1045666c;
        t184 = g_1045666c;
        t185 = XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t183)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t183)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t183, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)1u);
        t186 = (*out_edx);
        eax = t185;
        edx = t186;
    E_1002c1d4:;
        {
            pnx_callee_eax = eax;
            ((XI_AT(-144) Model_CompositeTranslucentPass(0u, (struct o_1001d3b0_1 *)(&self->p_74), (*out_ebx), (*out_esi), (struct o_1001d3b0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    E_1002c1db:;
        l_90.f_0 = 2u;
        l_94.f_0 = 0x10u;
        l_98.f_0 = 0u;
        t187 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t187;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t187)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t187)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t187, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    E_1002c1f2:;
        l_90.f_0 = 2u;
        l_94.f_0 = 0x11u;
        l_98.f_0 = 0u;
        t188 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t188;
        *out_eax = t188;
        t189 = XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t188)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t188)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t188, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
        eax = t189;
    E_1002c209:;
        l_90.f_0 = (uintptr_t)(&l_50);
        *out_edx = (uintptr_t)(&l_50);
        (XI_AT(-148) Shadow_DrawByMode((uintptr_t)(&self->p_48), (struct o_100255c0_v195 *)(&l_50), eax, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        t190 = (*out_edx);
        edx = t190;
    E_1002c216:;
        l_90.f_0 = 2u;
        l_94.f_0 = 0x10u;
        l_98.f_0 = 0u;
        t191 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t191;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t191)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t191)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t191, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    E_1002c22c:;
        l_90.f_0 = 2u;
        l_94.f_0 = 0x11u;
        l_98.f_0 = 0u;
        t192 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_9c.f_0 = t192;
        XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t192)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t192)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t192, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    }
E_1002c243:;
    t193 = l_8c.f_0;
    self->f_b4 = g_104574a8;
    *out_ebx = l_80.f_0;
    *out_esi = l_88.f_0;
    *out_edi = t193;
    *out_ebp = l_84.f_0;
    return;
L_1002becd:;
E_1002becd:;
    if (((struct o_1002b6e0_v1318 *)eax)->f_92e == 0u)
    {
        goto L_1002be86;
    }
E_1002bed5:;
    l_90.f_0 = 3u;
    l_94.f_0 = 0x8cu;
    t128 = ((struct o_1002b6e0_v1056 *)eax)->f_c;
    l_98.f_0 = (uintptr_t)t128;
    *out_edx = (uintptr_t)(*t128);
    t129 = *t128;
    XI_CALL_AT(-140, (uintptr_t)t129->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t128, (uintptr_t)0x8cu, (uintptr_t)3u);
    t130 = (*out_edx);
    edx = t130;
E_1002bee8:;
    l_90.f_0 = 0u;
    l_94.f_0 = 0x23u;
    t131 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_98.f_0 = t131;
    *out_edx = edx;
    t132 = ((struct o_10003890_t3 *)t131)->f_0;
    XI_CALL_AT(-140, (uintptr_t)((struct o_10003b60_v170 *)t132)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t132, (uintptr_t)0u, 3u, (uintptr_t)t131, (uintptr_t)0x23u, (uintptr_t)0u);
    t133 = (*out_ecx);
    t134 = (*out_edx);
    ecx = t133;
    edx = t134;
E_1002befc:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_92f_1 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        goto L_1002be75;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_92f_1;
E_1002bf12:;
    l_90.f_0 = 1u;
    l_94.f_0 = 0x30u;
    l_98.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
    XI_CALL_AT(-140, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x30u, (uintptr_t)1u);
    t135 = (*out_ecx);
    ecx = t135;
E_1002bf1f:;
    goto L_1002be81;
L_1002c259:;
E_1002c259:;
    t194 = l_8c.f_0;
    self->f_b4 = g_104574a8;
    *out_ebx = l_80.f_0;
    *out_esi = l_88.f_0;
    *out_edi = t194;
    *out_ebp = l_84.f_0;
    return;
}

#undef KzObject_fn_10027d10
#undef CXiSkeletonActor_DrawModel_inner_step
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_DrawModel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a17) CXiSkeletonActor_DrawModel(((a0) == 0x1002b6fbu ? 1u : (a0) == 0x1002b712u ? 2u : (a0) == 0x1002b741u ? 3u : (a0) == 0x1002b753u ? 4u : (a0) == 0x1002b765u ? 5u : (a0) == 0x1002b76du ? 6u : (a0) == 0x1002b776u ? 7u : (a0) == 0x1002b786u ? 8u : (a0) == 0x1002b796u ? 9u : (a0) == 0x1002b7acu ? 10u : (a0) == 0x1002b7b0u ? 11u : (a0) == 0x1002b7c5u ? 12u : (a0) == 0x1002b7dbu ? 13u : (a0) == 0x1002b7e3u ? 14u : (a0) == 0x1002b7edu ? 15u : (a0) == 0x1002b806u ? 16u : (a0) == 0x1002b811u ? 17u : (a0) == 0x1002b820u ? 18u : (a0) == 0x1002b82au ? 19u : (a0) == 0x1002b8efu ? 20u : (a0) == 0x1002b901u ? 21u : (a0) == 0x1002b929u ? 22u : (a0) == 0x1002b92fu ? 23u : (a0) == 0x1002b933u ? 24u : (a0) == 0x1002b938u ? 25u : (a0) == 0x1002b94eu ? 26u : (a0) == 0x1002b955u ? 27u : (a0) == 0x1002b961u ? 28u : (a0) == 0x1002b96bu ? 29u : (a0) == 0x1002b970u ? 30u : (a0) == 0x1002b97bu ? 31u : (a0) == 0x1002b9b4u ? 32u : (a0) == 0x1002b9bdu ? 33u : (a0) == 0x1002b9cbu ? 34u : (a0) == 0x1002b9d9u ? 35u : (a0) == 0x1002b9e8u ? 36u : (a0) == 0x1002ba0eu ? 37u : (a0) == 0x1002ba17u ? 38u : (a0) == 0x1002ba23u ? 39u : (a0) == 0x1002ba32u ? 40u : (a0) == 0x1002ba5cu ? 41u : (a0) == 0x1002ba95u ? 42u : (a0) == 0x1002ba9eu ? 43u : (a0) == 0x1002baacu ? 44u : (a0) == 0x1002babau ? 45u : (a0) == 0x1002bac9u ? 46u : (a0) == 0x1002bad8u ? 47u : (a0) == 0x1002baebu ? 48u : (a0) == 0x1002bb0cu ? 49u : (a0) == 0x1002bb15u ? 50u : (a0) == 0x1002bb1du ? 51u : (a0) == 0x1002bb26u ? 52u : (a0) == 0x1002bb34u ? 53u : (a0) == 0x1002bb49u ? 54u : (a0) == 0x1002bb58u ? 55u : (a0) == 0x1002bb63u ? 56u : (a0) == 0x1002bb79u ? 57u : (a0) == 0x1002bb8eu ? 58u : (a0) == 0x1002bba4u ? 59u : (a0) == 0x1002bbbau ? 60u : (a0) == 0x1002bbd3u ? 61u : (a0) == 0x1002bbeau ? 62u : (a0) == 0x1002bc01u ? 63u : (a0) == 0x1002bc18u ? 64u : (a0) == 0x1002bc2fu ? 65u : (a0) == 0x1002bc46u ? 66u : (a0) == 0x1002bc5du ? 67u : (a0) == 0x1002bc74u ? 68u : (a0) == 0x1002bc8bu ? 69u : (a0) == 0x1002bca2u ? 70u : (a0) == 0x1002bcb9u ? 71u : (a0) == 0x1002bcd1u ? 72u : (a0) == 0x1002bce9u ? 73u : (a0) == 0x1002bd00u ? 74u : (a0) == 0x1002bd18u ? 75u : (a0) == 0x1002bd30u ? 76u : (a0) == 0x1002bd48u ? 77u : (a0) == 0x1002bd60u ? 78u : (a0) == 0x1002bd78u ? 79u : (a0) == 0x1002bd90u ? 80u : (a0) == 0x1002bda8u ? 81u : (a0) == 0x1002bdc0u ? 82u : (a0) == 0x1002bdd7u ? 83u : (a0) == 0x1002bdeeu ? 84u : (a0) == 0x1002be06u ? 85u : (a0) == 0x1002be1eu ? 86u : (a0) == 0x1002be34u ? 87u : (a0) == 0x1002be45u ? 88u : (a0) == 0x1002be57u ? 89u : (a0) == 0x1002be6cu ? 90u : (a0) == 0x1002be75u ? 91u : (a0) == 0x1002be81u ? 92u : (a0) == 0x1002be86u ? 93u : (a0) == 0x1002be95u ? 94u : (a0) == 0x1002bea9u ? 95u : (a0) == 0x1002bebdu ? 96u : (a0) == 0x1002bec9u ? 97u : (a0) == 0x1002becdu ? 98u : (a0) == 0x1002bed5u ? 99u : (a0) == 0x1002bee8u ? 100u : (a0) == 0x1002befcu ? 101u : (a0) == 0x1002bf12u ? 102u : (a0) == 0x1002bf1fu ? 103u : (a0) == 0x1002bf24u ? 104u : (a0) == 0x1002bf2fu ? 105u : (a0) == 0x1002bf30u ? 106u : (a0) == 0x1002bf46u ? 107u : (a0) == 0x1002bf5cu ? 108u : (a0) == 0x1002bf70u ? 109u : (a0) == 0x1002bf93u ? 110u : (a0) == 0x1002bfa8u ? 111u : (a0) == 0x1002bfbeu ? 112u : (a0) == 0x1002bfd4u ? 113u : (a0) == 0x1002bfecu ? 114u : (a0) == 0x1002c003u ? 115u : (a0) == 0x1002c01au ? 116u : (a0) == 0x1002c031u ? 117u : (a0) == 0x1002c048u ? 118u : (a0) == 0x1002c05fu ? 119u : (a0) == 0x1002c076u ? 120u : (a0) == 0x1002c08du ? 121u : (a0) == 0x1002c0a4u ? 122u : (a0) == 0x1002c0bbu ? 123u : (a0) == 0x1002c0d2u ? 124u : (a0) == 0x1002c0eau ? 125u : (a0) == 0x1002c102u ? 126u : (a0) == 0x1002c119u ? 127u : (a0) == 0x1002c130u ? 128u : (a0) == 0x1002c145u ? 129u : (a0) == 0x1002c15au ? 130u : (a0) == 0x1002c16fu ? 131u : (a0) == 0x1002c184u ? 132u : (a0) == 0x1002c18bu ? 133u : (a0) == 0x1002c199u ? 134u : (a0) == 0x1002c1a0u ? 135u : (a0) == 0x1002c1a7u ? 136u : (a0) == 0x1002c1bdu ? 137u : (a0) == 0x1002c1d4u ? 138u : (a0) == 0x1002c1dbu ? 139u : (a0) == 0x1002c1f2u ? 140u : (a0) == 0x1002c209u ? 141u : (a0) == 0x1002c216u ? 142u : (a0) == 0x1002c22cu ? 143u : (a0) == 0x1002c243u ? 144u : (a0) == 0x1002c259u ? 145u : 0u), (struct o_1002b6e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1002b6e0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1002b6e0_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (struct o_1002b6e0_1 *)(uintptr_t)(a14), (a15), (a16), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
