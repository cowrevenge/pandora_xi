/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnSceneDraw_1028f8e0.h"
#include "SqsnScene_NoOp_10290450.h"
#include "SqsnScene_do_sqgxZMask_10280e00.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxBlendTrsp_10282bb0.h"
#include "sqgxColor_10283350.h"
#include "sqgxMatrixCamera_10283d80.h"
#include "sqgxTextureClamp_10281ca0.h"
#include "sqgxTextureClear_10282050.h"
#include "sqgxTextureDecal_10281c70.h"
#include "sqgxTextureDraw_102821b0.h"
#include "sqgxTextureGetSize_10281b80.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxTextureStencilClear_10282030.h"
#include "sqgxZTest_10282370.h"
#include "sqrdCamera_Apply_10291200.h"
#include "sqsnSceneLayerDraw_1028fdf0.h"
#include "sqsnSceneLayerSnapShotComposite_102902e0.h"
#include "sqsnSceneLayerSort_10290460.h"

void sqsnSceneDraw(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
double d100;
    double d101;
    double d106;
    double d107;
    double d113;
    double d57;
    double d96;
    uint32_t eax = (*out_eax);
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t10;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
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
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x1028f901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f901;
    case 0x1028f91bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f91b;
    case 0x1028f926u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f926;
    case 0x1028f930u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f930;
    case 0x1028f93bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f93b;
    case 0x1028f946u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f946;
    case 0x1028f94bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f94b;
    case 0x1028f95au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f95a;
    case 0x1028f961u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f961;
    case 0x1028f962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f962;
    case 0x1028f968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f968;
    case 0x1028f974u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f974;
    case 0x1028f97du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f97d;
    case 0x1028f999u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1028f999;
    case 0x1028f9bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028f9bd;
    case 0x1028f9c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028f9c6;
    case 0x1028f9e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028f9e2;
    case 0x1028fa01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1028fa01;
    case 0x1028fa10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1028fa10;
    case 0x1028fa12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1028fa12;
    case 0x1028fa22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1028fa22;
    case 0x1028fa35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1028fa35;
    case 0x1028fa74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028fa74;
    case 0x1028fa7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028fa7b;
    case 0x1028fa84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028fa84;
    case 0x1028fa8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028fa8b;
    case 0x1028fab1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028fab1;
    case 0x1028fac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028fac3;
    case 0x1028faebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028faeb;
    case 0x1028faf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1028faf5;
    case 0x1028fb04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1028fb04;
    case 0x1028fb38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028fb38;
    case 0x1028fb60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028fb60;
    case 0x1028fb7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028fb7d;
    case 0x1028fc2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fc2d;
    case 0x1028fc3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fc3a;
    case 0x1028fc3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fc3c;
    case 0x1028fc56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fc56;
    case 0x1028fc61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fc61;
    case 0x1028fc68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fc68;
    case 0x1028fc6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fc6a;
    case 0x1028fc71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fc71;
    case 0x1028fc78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fc78;
    case 0x1028fc8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fc8c;
    case 0x1028fc9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fc9e;
    case 0x1028fca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fca7;
    case 0x1028fcb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fcb0;
    case 0x1028fcc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fcc4;
    case 0x1028fcd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fcd6;
    case 0x1028fcdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fcdf;
    case 0x1028fce6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028fce6;
    case 0x1028fcf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028fcf4;
    case 0x1028fcf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fcf6;
    case 0x1028fd05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fd05;
    case 0x1028fd1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fd1a;
    case 0x1028fde1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028fde1;
    default: break;
    }
E_1028f8e0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (20)) == 0u)
    {
        edi = in_edi;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        goto L_1028fde1;
    }
    esi = arg_0x4;
E_1028f901:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (24)) + xi_ld32(XI_PTR(unsigned char *, esi) + (28)) * 0xcu));
    t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    arg_0x4 = (uint32_t)(t1);
    if ((int32_t)t3 <= 0)
    {
        ecx = t2;
        edx = t1;
        goto L_1028f93b;
    }
    ecx = t2;
    edx = t1;
    ebx = 0u;
    edi = 0u;
L_1028f91b: ;
E_1028f91b:
    if (xi_ld8(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) + 0x19u)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) + 0x19u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) + 0x19u));
E_1028f926:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        *out_eax = sqsnSceneLayerSort(0u, esi, edi, eax, ebp, ebx, edi, esi, in_fswx, ebp, ebx, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
E_1028f930:
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
    {
        ebx = ebx + 0x2cu;
        edi = edi + 1u;
        goto L_1028f91b;
    }
L_1028f93b: ;
E_1028f93b:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)) <= 0)
    {
        ebp = 0u;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_1c = 0u;
        loc_20 = 0u;
        loc_30 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
E_1028f946:
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
        edx = eax;
        ebp = 0u;
L_1028f94b: ;
E_1028f94b:
        if ((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) == (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1028f95a:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (24)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (24));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (24));
E_1028f961:
                ebp = ebp + 1u;
            }
        }
E_1028f962:
        if (edx != 1u)
        {
            ecx = ecx + 0x2cu;
            edx = edx - 1u;
            goto L_1028f94b;
        }
        ecx = ecx + 0x2cu;
        edx = edx - 1u;
E_1028f968:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
        if ((int32_t)ebp <= 0)
        {
            loc_24 = in_ebx;
            loc_28 = in_ebp;
            loc_2c = in_esi;
            loc_1c = 0u;
            loc_20 = ebp;
            loc_30 = in_edi;
        }
        else
        {
            loc_20 = ebp;
E_1028f974:
            if ((XI_GLOBAL(uint32_t, 0x109a2798u)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x109a2798u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x109a2798u));
E_1028f97d:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0x200u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x400u));
                *out_esi = esi;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x20u;
                t6 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 9u, 0x400u, 0x200u, 3u, (uint32_t)(uintptr_t)(eax), 1u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
                t7 = (*out_ecx);
                t8 = (*out_edx);
                XI_GLOBAL(uint32_t, 0x109a2798u) = (uint32_t)(t6);
;
                eax = t6;
                ecx = t7;
                edx = t8;
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
E_1028f999:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x24u;
            t9 = sqgxTextureDraw(0u, eax, 1u, in_edi, in_esi, in_ebp, esi, ebx, edi, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t10 = (*out_edx);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
            t11 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x778u;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t11));
            *out_ecx = t11;
            *out_edx = t10;
            *out_eax = (sqgxTextureClear(XI_CAST(unsigned char *, (*out_ecx)), t11, 1u, xi_ld32(pnx_sp0 + (-56)), 1u, in_edi, (pnx_esp - 0x20u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            if ((int32_t)ebp <= 1)
            {
                ecx = t12;
                edx = t13;
                loc_24 = in_ebx;
                loc_28 = in_ebp;
                loc_2c = in_esi;
                loc_1c = 0u;
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_30 = in_edi;
            }
            else
            {
                ecx = t12;
                edx = t13;
E_1028f9bd:
                if ((XI_GLOBAL(uint32_t, 0x109a279cu)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x109a279cu));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x109a279cu));
E_1028f9c6:
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(3u));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x200u));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x400u));
                    *out_esi = esi;
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x20u;
                    t14 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 9u, 0x400u, 0x200u, 3u, (uint32_t)(uintptr_t)(eax), 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
                    t15 = (*out_ecx);
                    t16 = (*out_edx);
                    XI_GLOBAL(uint32_t, 0x109a279cu) = (uint32_t)(t14);
;
                    eax = t14;
                    ecx = t15;
                    edx = t16;
                }
E_1028f9e2:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
                *out_eax = eax;
                *out_ecx = ecx;
                pnx_esp = pnx_sp0_src - 0x24u;
                t17 = sqgxTextureDraw(0u, eax, 1u, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), esi, ebx, edi, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t18 = (*out_ecx);
                xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
                t19 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x778u;
                xi_st32(pnx_sp0 + (-64), (uint32_t)(t19));
                *out_ecx = t18;
                *out_edx = t19;
                *out_eax = (sqgxTextureClear(XI_CAST(unsigned char *, (*out_ecx)), t19, 1u, xi_ld32(pnx_sp0 + (-56)), 1u, xi_ld32(pnx_sp0 + (-48)), (pnx_esp - 0x20u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t20 = (*out_ecx);
                t21 = (*out_edx);
                ecx = t20;
                edx = t21;
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
            }
        }
    }
E_1028fa01:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)) > 0)
    {
E_1028fa10:
        ebx = 0u;
        ebp = 0u;
        edi = 0u;
L_1028fa12: ;
E_1028fa12:
        if (xi_ld8(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) + 0x18u)) == 0u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) + 0x18u));
        }
        else
        {
            eax = ebp + xi_ld32(XI_PTR(unsigned char *, esi) + (72));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) + 0x18u));
E_1028fa22:
            if ((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1028fa35:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 - 1u));
                t22 = xi_ld32(XI_PTR(unsigned char *, 0x109a2798u + edi * 4u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t22));
                *out_eax = eax;
                *out_ecx = t22;
                pnx_esp = pnx_sp0_src - 0x24u;
                t23 = sqgxTextureDraw(0u, t22, 1u, loc_30, loc_2c, loc_28, esi, ebx, edi, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t24 = (*out_ecx);
                t25 = arg_0x4;
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t25));
                pnx_esp = pnx_sp0_src - 0x38u;
                *out_eax = (sqrdCamera_Apply(t25, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (24)) + xi_ld32(XI_PTR(unsigned char *, esi) + (28)) * 0xcu + 4u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(t26));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28)) * 3u;
                *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
                *out_edx = t26;
                t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
                t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
                pnx_esp = pnx_sp0_src - 0x3cu;
                t29 = (sqgxMatrixCamera(t26, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t30 = (*out_ecx);
                t31 = (*out_edx);
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (44)) == 0u)
                {
                    eax = (t29 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (44));
                    ecx = t30;
                    edx = t31;
                    goto L_1028fa84;
                }
                ecx = t30;
                edx = t31;
E_1028fa74:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
                    goto L_1028fa84;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
E_1028fa7b:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                *out_eax = pnx_gcall_at(pnx_esp, 0x10290010u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                t32 = (*out_ecx);
                t33 = (*out_edx);
                ecx = t32;
                edx = t33;
L_1028fa8b: ;
E_1028fa8b:
                t36 = xi_ld32(XI_PTR(unsigned char *, 0x109a2798u + edi * 4u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t36));
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                *out_eax = (sqgxTextureSet(t36), 0u);
                t37 = (*out_edx);
                xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                if (xi_ld32(pnx_sp0 + (-32)) == 0u)
                {
                    edx = t37;
                    edi = 1u - edi;
E_1028fac3:
                    t42 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2216));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(t42));
                    *out_eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
                    *out_ecx = t42;
                    t43 = (XI_GLOBAL(uint32_t, 0x1099d200u));
                    pnx_esp = pnx_sp0_src - 0x24u;
                    t44 = sqgxTextureDraw(0u, t42, 1u, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), esi, ebx, edi, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t45 = (*out_ecx);
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
                    t46 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x778u;
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(t46));
                    *out_ecx = t45;
                    *out_edx = t46;
                    t47 = (sqgxTextureClear(XI_CAST(unsigned char *, (*out_ecx)), t46, 1u, xi_ld32(pnx_sp0 + (-56)), 1u, xi_ld32(pnx_sp0 + (-48)), (pnx_esp - 0x20u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t48 = (*out_ecx);
                    t49 = (*out_edx);
                    eax = t47;
                    ecx = t48;
                    edx = t49;
                }
                else
                {
                    eax = xi_ld32(pnx_sp0 + (-32));
                    ecx = 1u - edi;
                    edi = 1u - edi;
E_1028fab1:
                    t38 = xi_ld32(XI_PTR(unsigned char *, 0x109a2798u + edi * 4u));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(t38));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = t38;
                    pnx_esp = pnx_sp0_src - 0x24u;
                    t39 = sqgxTextureDraw(0u, t38, 1u, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), esi, ebx, edi, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t40 = (*out_ecx);
                    t41 = (*out_edx);
                    eax = t39;
                    ecx = t40;
                    edx = t41;
                }
E_1028faeb:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
                *out_ecx = ecx;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                *out_eax = sqsnSceneLayerSnapShotComposite(esi, ebx, edi, esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx));
                t50 = (*out_ecx);
                t51 = (*out_edx);
                ecx = t50;
                edx = t51;
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
            }
        }
E_1028faf5:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
        {
            ebx = ebx + 1u;
            ebp = ebp + 0x2cu;
            goto L_1028fa12;
        }
        ebp = ebp + 0x2cu;
    }
E_1028fb04:
    t52 = arg_0x4;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t52));
    pnx_esp = pnx_sp0_src - 0x30u;
    *out_eax = (sqrdCamera_Apply(t52, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t53 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (24)) + xi_ld32(XI_PTR(unsigned char *, esi) + (28)) * 0xcu + 4u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t53));
    *out_eax = t53;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    t54 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    pnx_esp = pnx_sp0_src - 0x34u;
    t55 = (sqgxMatrixCamera(t53, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t56 = (*out_edx);
    d57 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56));
    if (!(d57 < (double)(XI_GLOBAL(float, 0x1032961cu))))
    {
        edx = t56;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
E_1028fb38:
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        t58 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2216));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t58));
        *out_ecx = t58;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        *out_eax = (sqgxTextureGetSize(t58, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t59 = (*out_ecx);
        if ((XI_GLOBAL(uint32_t, 0x103ba68cu)) != 0xffffffffu)
        {
            eax = (XI_GLOBAL(uint32_t, 0x103ba68cu));
        }
        else
        {
            ecx = t59;
E_1028fb60:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
            t60 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t60));
            t61 = xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t61));
            *out_esi = esi;
            *out_eax = t61;
            pnx_esp = pnx_sp0_src - 0x20u;
            t62 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 9u, (uint32_t)(uintptr_t)(t61), (uint32_t)(uintptr_t)(t60), 4u, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
            XI_GLOBAL(uint32_t, 0x103ba68cu) = (uint32_t)(t62);
;
            eax = t62;
        }
E_1028fb7d:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        t63 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2216));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t63));
        *out_edx = t63;
        pnx_esp = pnx_sp0_src - 0x24u;
        *out_eax = sqgxTextureDraw(0u, eax, 1u, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), esi, ebx, edi, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t64 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x34u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t65 = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t66 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        t67 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t66) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t66), (uint32_t)(uintptr_t)(t65), 0x34u, 1u);
        t68 = (*out_ecx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        *out_ecx = t68;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        pnx_esp = pnx_sp0_src - 0x1cu;
        t69 = (sqgxTextureClear(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 1u, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), (pnx_esp - 0x20u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t70 = (*out_ecx);
        t71 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        *out_edx = t71;
        pnx_esp = pnx_sp0_src - 0x38u;
        *out_eax = (sqgxTextureStencilClear(0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t72 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x37u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        t73 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t73) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t73), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x37u, 7u);
        t74 = (*out_ecx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x38u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t75 = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t76 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t77 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t76) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t74), (uint32_t)(uintptr_t)(t75), 0x38u, 8u);
        t78 = (*out_ecx);
        t79 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        *out_ecx = t78;
        *out_edx = t79;
        t80 = (sqgxTextureDecal(1u), 0u);
        t81 = (*out_ecx);
        t82 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        *out_ecx = t81;
        *out_edx = t82;
        pnx_esp = pnx_sp0_src - 0x34u;
        t83 = (sqgxTextureClamp(1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
        t84 = (*out_ecx);
        t85 = (*out_edx);
        *out_ecx = t84;
        pnx_esp = pnx_sp0_src - 0x38u;
        t86 = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t87 = (*out_ecx);
        t88 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        *out_ecx = t87;
        t89 = (sqgxZTest(0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t90 = (*out_ecx);
        t91 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
        *out_ecx = t90;
        pnx_esp = pnx_sp0_src - 0x3cu;
        t92 = (sqgxZTest(1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t93 = (*out_ecx);
        t94 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
        *out_eax = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t95 = (*out_edx);
        edx = t95;
        loc_10 = 0u;
    }
E_1028fc2d:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    }
    else
    {
E_1028fc3a:
        ebx = 0u;
        edi = 0u;
L_1028fc3c: ;
E_1028fc3c:
        d96 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi) + (72))));
        if (d96 == (XI_GLOBAL(double, 0x1032a108u)))
        {
            eax = (xi_ld32(XI_PTR(unsigned char *, esi) + (72)) & 0xffff0000u) | (uint16_t)xi_fsw(d96, (XI_GLOBAL(double, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
            ecx = edi + xi_ld32(XI_PTR(unsigned char *, esi) + (72));
E_1028fc56:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (24)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (24));
E_1028fc61:
                if (xi_ld32(XI_PTR(unsigned char *, ecx) + (28)) == 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
E_1028fc68:
                    *out_eax = eax;
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                    t97 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                    t98 = (*out_ecx);
                    t99 = (*out_edx);
                    eax = t97;
                    ecx = t98;
                    edx = t99;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
E_1028fc6a:
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (44)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (44));
                    goto L_1028fcb0;
                }
E_1028fc71:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
                    goto L_1028fcb0;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
E_1028fc78:
                d100 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) + 0x14u));
                if (!(d100 < (double)(XI_GLOBAL(float, 0x1032961cu))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d100, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
                    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
                    goto L_1028fca7;
                }
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d100, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
E_1028fc8c:
                d101 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56));
                if ((xi_fsw(d101, (XI_GLOBAL(double, 0x10340b60u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d101, (XI_GLOBAL(double, 0x10340b60u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    goto L_1028fca7;
                }
                eax = xi_fsw(d101, (XI_GLOBAL(double, 0x10340b60u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1028fc9e:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x38u;
                *out_eax = (SqsnScene_NoOp(), 0u);
                t102 = (*out_ecx);
                t103 = (*out_edx);
                ecx = t102;
                edx = t103;
L_1028fce6: ;
E_1028fce6:
                if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) + 0x20u)) == 0u)
                {
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) + 0x20u));
E_1028fcf4:
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
                    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                    t112 = (*out_edx);
                    edx = t112;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
            }
        }
E_1028fcf6:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (68)))
        {
            ebx = ebx + 1u;
            edi = edi + 0x2cu;
            goto L_1028fc3c;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    }
E_1028fd05:
    d113 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56));
    if (!(d113 < (double)(XI_GLOBAL(float, 0x1032961cu))))
    {
        edi = xi_ld32(pnx_sp0 + (-48));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_1028fde1;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d113, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    edi = xi_ld32(pnx_sp0 + (-48));
E_1028fd1a:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (uint32_t)((XI_GLOBAL(uint32_t, 0x103ba68cu))));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103ba68cu));
    t114 = (XI_GLOBAL(uint32_t, 0x103ba68cu));
    pnx_esp = pnx_sp0_src - 0x2cu;
    t115 = (sqgxTextureSet(t114), 0u);
    t116 = (*out_ecx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t117 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t117));
    *out_edx = t117;
    pnx_esp = pnx_sp0_src - 0x24u;
    *out_eax = sqgxTextureDraw(0u, t117, 1u, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), esi, ebx, edi, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t118 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
    t119 = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t119));
    *out_eax = t119;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = t118;
    pnx_esp = pnx_sp0_src - 0x38u;
    t120 = (sqgxColor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)))), 0u);
    t121 = (*out_ecx);
    t122 = (*out_edx);
    *out_ecx = t121;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t123 = (sqgxBlendTrsp((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t124 = (*out_ecx);
    t125 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(2u));
    *out_ecx = t124;
    *out_edx = t125;
    t126 = (sqgxTextureDecal(2u), 0u);
    t127 = (*out_ecx);
    t128 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    *out_ecx = t127;
    *out_edx = t128;
    pnx_esp = pnx_sp0_src - 0x40u;
    t129 = (sqgxTextureClamp(1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t130 = (*out_ecx);
    t131 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    *out_ecx = t130;
    pnx_esp = pnx_sp0_src - 0x44u;
    *out_eax = (sqgxZTest(0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t132 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x39u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    t133 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    pnx_esp = pnx_sp0_src - 0x2cu;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t133) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t132), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x39u, 0u);
    t134 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x38u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    *out_edx = t134;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x38u, 2u);
    t135 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    t136 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t136));
    t137 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t137));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t136));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t137));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    *out_ebp = ebp;
    pnx_esp = pnx_sp0_src - 0x30u;
    *out_eax = (SqsnScene_do_sqgxZMask(XI_CAST(unsigned char *, t135), t137, 0u, 0u, t137, t136, 0u, 0u, t137, t136, esi, (pnx_esp - 0x24u), 0u, t137, t136, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t138 = (*out_ecx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x34u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    t139 = (XI_GLOBAL(uint32_t, 0x1066941cu));
    t140 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    pnx_esp = pnx_sp0_src - 0x2cu;
    t141 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t140) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t138), (uint32_t)(uintptr_t)(t139), 0x34u, 0u);
    t142 = (*out_ecx);
    t143 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    *out_ecx = t142;
    t144 = (sqgxZTest(1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t145 = (*out_ecx);
    t146 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = t146;
    sqgxBlendOff(t144, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1028fa84: ;
E_1028fa84:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (sqsnSceneLayerDraw(0u, ecx, ebp, ebx, edi, esi, ebx, edi, esi, (pnx_esp - 0x30u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    ecx = t34;
    edx = t35;
    goto L_1028fa8b;
L_1028fca7: ;
E_1028fca7:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = pnx_gcall_at(pnx_esp, 0x10290010u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(loc_10));
    t104 = (*out_ecx);
    t105 = (*out_edx);
    ecx = t104;
    edx = t105;
    goto L_1028fce6;
L_1028fcb0: ;
E_1028fcb0:
    d106 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) + 0x14u));
    if (!(d106 < (double)(XI_GLOBAL(float, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d106, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
        goto L_1028fcdf;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d106, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
E_1028fcc4:
    d107 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56));
    if ((xi_fsw(d107, (XI_GLOBAL(double, 0x10340b60u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d107, (XI_GLOBAL(double, 0x10340b60u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1028fcdf;
    }
    eax = xi_fsw(d107, (XI_GLOBAL(double, 0x10340b60u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1028fcd6:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x38u;
    *out_eax = (SqsnScene_NoOp(), 0u);
    t108 = (*out_ecx);
    t109 = (*out_edx);
    ecx = t108;
    edx = t109;
    goto L_1028fce6;
L_1028fcdf: ;
E_1028fcdf:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (sqsnSceneLayerDraw(0u, ecx, ebp, ebx, edi, esi, ebx, edi, esi, (pnx_esp - 0x30u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t110 = (*out_ecx);
    t111 = (*out_edx);
    ecx = t110;
    edx = t111;
    goto L_1028fce6;
L_1028fde1: ;
E_1028fde1:
    *out_ebx = loc_24;
    *out_esi = loc_2c;
    *out_edi = edi;
    *out_ebp = loc_28;
    return;
}
