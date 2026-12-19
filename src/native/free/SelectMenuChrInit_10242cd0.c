/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10242cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SelectMenuChrInit_10242cd0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CXiDancerActor_Construct_100ab700.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "CopyPair_CopyFrom_100abc20.h"
#include "KzObject_fn_10028140_10028140.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "fn_10026e90_10026e90.h"
#include "glow_tasks_walk_100749b0.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_scale_to_100272e0.h"

uint32_t SelectMenuChrInit(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[440];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 400;
double d100;
    double d101;
    double d102;
    double d103;
    double d114;
    double d115;
    double d116;
    double d117;
    double d118;
    double d119;
    double d120;
    double d121;
    double d122;
    double d123;
    double d151;
    double d152;
    double d153;
    double d154;
    double d155;
    double d156;
    double d17;
    double d18;
    double d22;
    double d28;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d69;
    double d93;
    double d94;
    double d95;
    double d96;
    double d97;
    double d98;
    double d99;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_100;
    uint32_t loc_138;
    uint32_t loc_160;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t12;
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
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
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
    uint32_t t4;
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
    uint32_t t6;
    uint32_t t67;
    uint32_t t68;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x10242cfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-344)); in_esi = xi_ld32(pnx_sp0 + (-340)); in_ebp = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); *out_ebp = xi_ld32(pnx_sp0 + (-336)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_edi = xi_ld32(pnx_sp0 + (-344)); *out_esi = xi_ld32(pnx_sp0 + (-340)); goto E_10242cfb;
    case 0x10242d14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-344)); in_esi = xi_ld32(pnx_sp0 + (-340)); in_ebp = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); *out_ebp = xi_ld32(pnx_sp0 + (-336)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_edi = xi_ld32(pnx_sp0 + (-344)); *out_esi = xi_ld32(pnx_sp0 + (-340)); goto E_10242d14;
    case 0x10242d2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_160 = xi_ld32(pnx_sp0 + (-352)); goto E_10242d2b;
    case 0x10242e4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_160 = xi_ld32(pnx_sp0 + (-352)); goto E_10242e4b;
    case 0x10242e5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_160 = xi_ld32(pnx_sp0 + (-352)); goto E_10242e5a;
    case 0x10242e99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10242e99;
    case 0x10242eaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10242eaa;
    case 0x10242eb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10242eb3;
    case 0x10242eb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10242eb5;
    case 0x10242f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_160 = xi_ld32(pnx_sp0 + (-352)); goto E_10242f58;
    case 0x10242f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_160 = xi_ld32(pnx_sp0 + (-352)); goto E_10242f60;
    case 0x102430ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102430ff;
    case 0x1024310bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024310b;
    case 0x10243133u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243133;
    case 0x1024313du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024313d;
    case 0x1024315du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1024315d;
    case 0x1024316eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1024316e;
    case 0x102431b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_160 = xi_ld32(pnx_sp0 + (-352)); goto E_102431b4;
    case 0x102431dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102431db;
    case 0x1024321bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024321b;
    case 0x10243227u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243227;
    case 0x10243237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243237;
    case 0x10243243u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243243;
    case 0x10243255u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243255;
    case 0x10243261u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243261;
    case 0x10243271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243271;
    case 0x1024327du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024327d;
    case 0x1024328fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024328f;
    case 0x1024329bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024329b;
    case 0x102432abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102432ab;
    case 0x102432b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102432b7;
    case 0x102432f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102432f7;
    case 0x10243303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243303;
    case 0x10243313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243313;
    case 0x1024331fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024331f;
    case 0x10243331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243331;
    case 0x1024333du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024333d;
    case 0x1024334du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024334d;
    case 0x10243359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243359;
    case 0x1024336bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024336b;
    case 0x10243377u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243377;
    case 0x10243387u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243387;
    case 0x10243393u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10243393;
    case 0x102433ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_160 = xi_ld32(pnx_sp0 + (-352)); goto E_102433cc;
    case 0x102433d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_160 = xi_ld32(pnx_sp0 + (-352)); goto E_102433d9;
    case 0x102433f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_102433f9;
    case 0x102435a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_160 = xi_ld32(pnx_sp0 + (-352)); goto E_102435a9;
    default: break;
    }
E_10242cd0:
    XI_GLOBAL(uint8_t, 0x10669090u) = (uint8_t)((uint8_t)arg1);
;
    xi_st32(pnx_sp0 + (-332), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x2e8u));
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-372), xi_ld32(pnx_sp0 + (-344)));
    t1 = pnx_gcall(0x1018b3a0u, 0x0u, 0u, 0u, 0u, 1u, 0x2e8u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x10669090u)) == 0u)
    {
        ecx = t2;
        edx = t3;
E_10242d14:
        xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-312))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-312));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
        t7 = (XiDateTime_GetCurrentDateTime(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-312))), 0u);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-352), (uint32_t)(0u));
        *out_edx = t8;
        xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-348)));
        t9 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348)), 0u, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t10 = (*out_edx);
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-352), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))));
        eax = t9;
        edx = t10;
        esi = t7;
        loc_160 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
    }
    else
    {
        eax = (t1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10669090u));
        edx = t3;
E_10242cfb:
        xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-312))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-344)));
        t4 = (XiDateTime_GetCurrentDateTime(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-312))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-312))), 0u);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-352), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-348)));
        t6 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348)), 0u, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-352), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))));
        eax = t6;
        edx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        esi = t4;
        loc_160 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    }
E_10242d2b:
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x796e7573u));
    *out_ebx = 0u;
    *out_esi = esi;
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-344)));
    XiArea_SetWeather(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), 0x796e7573u, loc_160, (uint32_t)(uintptr_t)(pnx_sp0 + (-312)), ebp, in_ebx, edi, edx, esi, ebp, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-208), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887b0u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-216), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887a8u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-212), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887acu))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-268), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887bcu))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-204), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887b4u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-272), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887b8u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-232), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887c8u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-264), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887c0u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-260), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887c4u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-228), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887ccu))));
    t11 = (XI_GLOBAL(uint32_t, 0x103887d0u));
    t12 = (XI_GLOBAL(uint32_t, 0x103887bcu));
    t13 = (XI_GLOBAL(uint32_t, 0x103887b8u));
    t14 = (XI_GLOBAL(uint32_t, 0x103887c8u));
    t15 = (XI_GLOBAL(uint32_t, 0x103887c0u));
    t16 = (XI_GLOBAL(uint32_t, 0x103887ccu));
    d17 = (double)(XI_GLOBAL(float, 0x103887c8u));
    d18 = (double)(XI_GLOBAL(float, 0x103887d4u));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2888), (float)((float)d17));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0xbf800000u));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2892), (float)((float)cow_bits2f(t16)));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2896), (float)((float)cow_bits2f(t11)));
    t19 = (XI_GLOBAL(uint32_t, 0x10669080u));
    xi_stf32(XI_PTR(unsigned char *, t19) + (2900), (float)((float)d18));
    t20 = (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb48u;
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t20));
    (vec3_scale_to(XI_CAST(uint32_t *, t20), XI_CAST(uint32_t *, t20), 0xbf800000u), 0u);
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x42c80000u));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2896));
    d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2892)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t21));
    xi_stf32(pnx_sp0 + (-360), (float)((float)(double)(float)d22));
    t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2888));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t23));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10669080u));
    *out_edx = t23;
    t24 = (XI_GLOBAL(uint32_t, 0x10669080u));
    t25 = (VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t23, cow_f2bits((double)(float)d22), t21, 0x42c80000u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), cow_f2bits((double)(float)d22), pnx_st, pnx_top, 0u), 0u);
    t26 = (*out_edx);
    if ((uint8_t)t25 == 0u)
    {
        eax = t25;
        edx = t26;
    }
    else
    {
        edx = t26;
E_10242e4b:
        t27 = (XI_GLOBAL(uint32_t, 0x10669080u));
        d28 = (double)xi_ldf32(pnx_sp0 + (-308));
        xi_stf32(XI_PTR(unsigned char *, t27) + (2892), (float)((float)d28));
        eax = t27;
    }
E_10242e5a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
    t29 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)))), 0u);
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x3ec90fdau));
    *out_edx = t32;
    matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))), 0x3ec90fdau, 0x3ec90fdau, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_edx);
    edi = 0x10480af0u;
    eax = 0u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
    edx = t33;
    ebp = 0u;
    esi = 0u;
    loc_138 = 0u;
L_10242e99: ;
E_10242e99:
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x2acu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
    t34 = Mem_AllocDefault(0x2acu, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_edx);
    if (t34 == 0u)
    {
        edx = t35;
E_10242eb3:
        eax = 0u;
    }
    else
    {
        eax = t34;
        edx = t35;
E_10242eaa:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
        t36 = (XiActor_CXiActor_Construct(eax, eax, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    }
E_10242eb5:
    xi_st32(XI_PTR(unsigned char *, 0x10480af0u + ebp * 4u), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
    KzObject_fn_10028140(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))), (uint32_t)(uintptr_t)(pnx_sp0 + (-272)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_ecx);
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
    (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))), 0xbf800000u), 0u);
    d39 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-192)), (double)xi_ldf32(pnx_sp0 + (-200))));
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x42c80000u));
    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)-d39));
    d40 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) - (double)xi_ldf32(pnx_sp0 + (-232)));
    xi_stf32(pnx_sp0 + (-288), (float)((float)(double)(float)d40));
    d41 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) - (double)xi_ldf32(pnx_sp0 + (-228)));
    xi_stf32(pnx_sp0 + (-284), (float)((float)(double)(float)d41));
    d42 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) - (double)xi_ldf32(pnx_sp0 + (-224)));
    xi_stf32(pnx_sp0 + (-280), (float)((float)(double)(float)d42));
    d43 = xi_fr(pnx_fcw, (double)(float)d41 - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(cow_f2bits((double)(float)d42)));
    xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308))));
    xi_stf32(pnx_sp0 + (-360), (float)((float)(double)(float)d43));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(cow_f2bits((double)(float)d40)));
    *out_eax = cow_f2bits((double)(float)d40);
    t44 = (VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), cow_f2bits((double)(float)d40), cow_f2bits((double)(float)d43), cow_f2bits((double)(float)d42), 0x42c80000u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-308)), cow_f2bits((double)(float)d43), pnx_st, pnx_top, 0u), 0u);
    if ((uint8_t)t44 != 0u)
    {
E_10242f58:
        t45 = xi_ld32(pnx_sp0 + (-308));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t45));
    }
E_10242f60:
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
    t46 = esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb0u;
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t46));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10669080u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
    t47 = (XI_GLOBAL(uint32_t, 0x10669080u));
    xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
    t48 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, t46), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t49 = (*out_edx);
    *out_edx = t49;
    t50 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t51 = (*out_edx);
    t52 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)))), 0u);
    t53 = xi_ld32(pnx_sp0 + (-212));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t53));
    matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), t53, t53, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-300), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887dcu))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-304), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887d8u))));
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-304))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-296), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887e0u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-292), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887e4u))));
    t54 = (XI_GLOBAL(uint32_t, 0x103887dcu));
    t55 = (XI_GLOBAL(uint32_t, 0x103887d8u));
    t56 = (XI_GLOBAL(uint32_t, 0x103887e0u));
    KzObject_fn_10028140(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))), (uint32_t)(uintptr_t)(pnx_sp0 + (-304)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_ecx);
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x3eb33333u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-304))));
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-304))));
    (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-304))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-304))), 0x3eb33333u), 0u);
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0xbf800000u));
    d58 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb0u)) - (double)xi_ldf32(pnx_sp0 + (-304)));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
    xi_stf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xc0u), (float)((float)d58));
    d59 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb4u)) - (double)xi_ldf32(pnx_sp0 + (-300)));
    xi_stf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xc4u), (float)((float)d59));
    d60 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb8u)) - (double)xi_ldf32(pnx_sp0 + (-296)));
    xi_stf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xc8u), (float)((float)d60));
    d61 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb0u)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xc0u)));
    xi_stf32(pnx_sp0 + (-328), (float)((float)(double)(float)d61));
    d62 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xc4u)));
    xi_stf32(pnx_sp0 + (-324), (float)((float)(double)(float)d62));
    d63 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xc8u)));
    xi_stf32(pnx_sp0 + (-320), (float)((float)(double)(float)d63));
    xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-356)));
    (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))), 0xbf800000u), 0u);
    d64 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-328)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xc0u)));
    xi_stf32(pnx_sp0 + (-328), (float)((float)(double)(float)d64));
    d65 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-324)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xc4u)));
    xi_stf32(pnx_sp0 + (-324), (float)((float)(double)(float)d65));
    d66 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-320)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xc8u)));
    xi_stf32(pnx_sp0 + (-320), (float)((float)(double)(float)d66));
    xi_stf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xd0u), (float)((float)d64));
    t67 = (XI_GLOBAL(uint32_t, 0x10669080u));
    xi_stf32(XI_PTR(unsigned char *, esi + t67 + 0xd4u), (float)((float)(double)(float)d65));
    xi_stf32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xd8u), (float)((float)(double)(float)d66));
    t68 = (XI_GLOBAL(uint32_t, 0x10669080u));
    d69 = (double)xi_ldf32(pnx_sp0 + (-316));
    xi_stf32(XI_PTR(unsigned char *, esi + t68 + 0xdcu), (float)((float)d69));
    if (xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x68u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669080u));
        edx = t68;
E_1024310b:
        xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-252), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
        xi_st16(pnx_sp0 + (-236), (uint16_t)(0u));
        eax = ecx + esi + 0x44u;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184)) - (ecx + esi + 0x44u);
L_10243133: ;
E_10243133:
        t70 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, eax + edi), (uint8_t)((uint8_t)t70));
        if ((uint8_t)t70 != 0u)
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t70;
            goto L_10243133;
        }
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t70;
E_1024313d:
        t71 = xi_ld16(XI_PTR(unsigned char *, ecx + esi + 0x74u));
        xi_st16(pnx_sp0 + (-238), (uint16_t)((uint16_t)t71));
        xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (-236), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx + esi + 0x88u))));
        eax = 0u;
        ecx = ecx + esi + 0x9cu;
        edx = (edx & 0xffff0000u) | t71;
        loc_100 = 0u;
L_1024315d: ;
E_1024315d:
        t72 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
        xi_st16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint16_t)((uint16_t)t72));
        if ((int32_t)(eax + 1u) < 8)
        {
            eax = eax + 1u;
            ecx = ecx + 2u;
            edx = (edx & 0xffff0000u) | t72;
            goto L_1024315d;
        }
        edx = (edx & 0xffff0000u) | t72;
E_1024316e:
        xi_st8(pnx_sp0 + (-255), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))));
        *out_edi = edi;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (356), xi_ld32(pnx_sp0 + (-344)));
        t73 = CopyPair_CopyFrom(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), edi, edx, (uint32_t *)(uintptr_t)(out_ecx));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        xi_st32(pnx_sp0 + (-348), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-352), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-356), (uint32_t)(0xcb8u));
        *out_edx = t75;
        xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-348)));
        t76 = pnx_gcall(0x10028fd0u, 0x0u, 0u, 0u, 0u, 2u, 0xcb8u, 4u);
        t77 = (*out_edx);
        xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-344)));
        t78 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t76), t77, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t79 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
        if (t76 == 0u)
        {
            eax = t78;
            edx = t79;
E_102435a9:
            edi = 0u;
        }
        else
        {
            edi = t76;
E_102431b4:
            xi_st32(pnx_sp0 + (-348), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
            xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
            *out_ebx = 0u;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
            xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
            t80 = (CXiDancerActor_Construct(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), ebp, eax, ebp, 0u, edi, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t81 = (*out_edx);
            if (t80 == 0u)
            {
                eax = t80;
                edx = t81;
                edi = t80;
            }
            else
            {
                eax = t80;
                edi = t80;
E_102431db:
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t82 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
                t83 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t82) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                t84 = (*out_ecx);
                t85 = (*out_edx);
                xi_st32(pnx_sp0 + (-348), (uint32_t)(t83));
                xi_st32(pnx_sp0 + (-352), (uint32_t)(edi + 0x34u));
                *out_eax = edi + 0x34u;
                t86 = fn_10026e90(edi + 0x34u, t83, (uint32_t *)(uintptr_t)(out_edx));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t87 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t88 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t87) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                t89 = (*out_ecx);
                t90 = (*out_edx);
                xi_st32(pnx_sp0 + (-348), (uint32_t)(t88));
                xi_st32(pnx_sp0 + (-352), (uint32_t)(edi + 0x44u));
                *out_edx = t90;
                t91 = fn_10026e90(edi + 0x44u, t88, (uint32_t *)(uintptr_t)(out_edx));
                t92 = (*out_edx);
                d93 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (68));
                if ((xi_fsw(d93, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d93, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t92;
                    ebp = edi + 0x44u;
                }
                else
                {
                    eax = xi_fsw(d93, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t92;
                    ebp = edi + 0x44u;
E_1024321b:
                    d94 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) - (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d94));
                }
E_10243227:
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) < (double)(XI_GLOBAL(float, 0x10337e20u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
E_10243237:
                    d95 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) + (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d95));
                }
E_10243243:
                d96 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                if ((xi_fsw(d96, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d96, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d96, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10243255:
                    d97 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) - (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (72), (float)((float)d97));
                }
E_10243261:
                d98 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                if (!(d98 < (double)(XI_GLOBAL(float, 0x10337e20u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d98, (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d98, (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
E_10243271:
                    d99 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) + (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (72), (float)((float)d99));
                }
E_1024327d:
                d100 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
                if ((xi_fsw(d100, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d100, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d100, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1024328f:
                    d101 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) - (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (76), (float)((float)d101));
                }
E_1024329b:
                d102 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
                if (d102 < (double)(XI_GLOBAL(float, 0x10337e20u)))
                {
E_102432ab:
                    d103 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) + (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (76), (float)((float)d103));
                }
E_102432b7:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                *out_edx = edx;
                t104 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
                t105 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t104) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                t106 = (*out_edx);
                xi_st32(pnx_sp0 + (-348), (uint32_t)(t105));
                xi_st32(pnx_sp0 + (-352), (uint32_t)(edi + 0xc4u));
                t107 = fn_10026e90(edi + 0xc4u, t105, (uint32_t *)(uintptr_t)(out_edx));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t108 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t109 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t108) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                t110 = (*out_ecx);
                t111 = (*out_edx);
                xi_st32(pnx_sp0 + (-348), (uint32_t)(t109));
                xi_st32(pnx_sp0 + (-352), (uint32_t)(ebp));
                *out_edx = t111;
                t112 = fn_10026e90(ebp, t109, (uint32_t *)(uintptr_t)(out_edx));
                t113 = (*out_edx);
                if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t113;
                }
                else
                {
                    eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t113;
E_102432f7:
                    d114 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) - (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d114));
                }
E_10243303:
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) < (double)(XI_GLOBAL(float, 0x10337e20u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)), (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
E_10243313:
                    d115 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)) + (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d115));
                }
E_1024331f:
                d116 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                if ((xi_fsw(d116, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d116, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d116, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10243331:
                    d117 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) - (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (72), (float)((float)d117));
                }
E_1024333d:
                d118 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72));
                if (!(d118 < (double)(XI_GLOBAL(float, 0x10337e20u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d118, (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d118, (double)(XI_GLOBAL(float, 0x10337e20u)), (*pnx_top), 0u, in_fswx);
E_1024334d:
                    d119 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (72)) + (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (72), (float)((float)d119));
                }
E_10243359:
                d120 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
                if ((xi_fsw(d120, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d120, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d120, (double)(XI_GLOBAL(float, 0x10337e24u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1024336b:
                    d121 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) - (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (76), (float)((float)d121));
                }
E_10243377:
                d122 = (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76));
                if (d122 < (double)(XI_GLOBAL(float, 0x10337e20u)))
                {
E_10243387:
                    d123 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (76)) + (double)(XI_GLOBAL(float, 0x10331818u)));
                    xi_stf32(XI_PTR(unsigned char *, edi) + (76), (float)((float)d123));
                }
E_10243393:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                *out_edx = edx;
                t124 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
                t125 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t124) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                t126 = (*out_edx);
                xi_st32(pnx_sp0 + (-348), (uint32_t)(t125));
                t127 = CXiControlActor_SetVec4(XI_CAST(unsigned char *, edi), t125, (uint32_t *)(uintptr_t)(out_edx));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t128 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                t129 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t128) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                t130 = (*out_ecx);
                t131 = (*out_edx);
                xi_st32(pnx_sp0 + (-348), (uint32_t)(t129));
                xi_st32(pnx_sp0 + (-352), (uint32_t)(edi + 0x5c4u));
                *out_eax = edi + 0x5c4u;
                *out_edx = t131;
                t132 = fn_10026e90(edi + 0x5c4u, t129, (uint32_t *)(uintptr_t)(out_edx));
                t133 = (*out_edx);
                xi_st32(pnx_sp0 + (-348), (uint32_t)(4u));
                *out_edx = t133;
                t134 = (glow_tasks_walk(edi, 4u, eax, edi, edi, edx, esi), 0u);
                t135 = (*out_edx);
                eax = t134;
                edx = t135;
                ebp = xi_ld32(pnx_sp0 + (-312));
            }
        }
E_102433cc:
        xi_st32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xacu), (uint32_t)(edi));
    }
    else
    {
        eax = t67;
        ecx = (XI_GLOBAL(uint32_t, 0x10669080u));
        edx = t68;
E_102430ff:
        xi_st32(XI_PTR(unsigned char *, ecx + esi + 0xacu), (uint32_t)(0u));
    }
E_102433d9:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
    t136 = (MathVector_Nop(), 0u);
    t137 = (*out_ecx);
    t138 = (*out_edx);
    xi_st32(pnx_sp0 + (-312), (uint32_t)(ebp + 1u));
    if ((int32_t)(ebp + 1u) < 16)
    {
        eax = t136;
        ecx = t137;
        edx = t138;
        esi = esi + 0xb0u;
        loc_138 = ebp + 1u;
        ebp = ebp + 1u;
        goto L_10242e99;
    }
E_102433f9:
    t139 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (176));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2904), (uint32_t)(t139));
    t140 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (180));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2908), (uint32_t)(t140));
    t141 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (184));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2912), (uint32_t)(t141));
    t142 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (188));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2916), (uint32_t)(t142));
    t143 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (208));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2920), (uint32_t)(t143));
    t144 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (212));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2924), (uint32_t)(t144));
    t145 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (216));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2928), (uint32_t)(t145));
    t146 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (220));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2932), (uint32_t)(t146));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-328), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887e8u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-324), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887ecu))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-320), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887f0u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-316), (uint32_t)((XI_GLOBAL(uint32_t, 0x103887f4u))));
    t147 = (XI_GLOBAL(uint32_t, 0x103887f4u));
    t148 = (XI_GLOBAL(uint32_t, 0x103887e8u));
    t149 = (XI_GLOBAL(uint32_t, 0x103887ecu));
    t150 = (XI_GLOBAL(uint32_t, 0x103887f0u));
    d151 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103887e8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2904)));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2904), (float)((float)d151));
    d152 = xi_fr(pnx_fcw, cow_bits2f(t149) + (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2908)));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2908), (float)((float)d152));
    d153 = xi_fr(pnx_fcw, cow_bits2f(t150) + (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2912)));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2912), (float)((float)d153));
    d154 = xi_fr(pnx_fcw, cow_bits2f(t148) + (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2920)));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2920), (float)((float)d154));
    d155 = xi_fr(pnx_fcw, cow_bits2f(t149) + (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2924)));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2924), (float)((float)d155));
    d156 = xi_fr(pnx_fcw, cow_bits2f(t150) + (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2928)));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2928), (float)((float)d156));
    t157 = (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb58u;
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t157));
    xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-344)));
    (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80))), t157, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80))), edi, edx, esi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t158 = (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb68u;
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t158));
    (Camera_SetPosition(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80)), t158, eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80))), edx), 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2872), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2876), (uint32_t)(0x3ff00000u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (2880), (uint32_t)(0u));
    t159 = (XI_GLOBAL(uint32_t, 0x10669080u));
    xi_st32(XI_PTR(unsigned char *, t159) + (2884), (uint32_t)(0x3ff00000u));
    (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-332));
    *out_esi = xi_ld32(pnx_sp0 + (-340));
    *out_edi = xi_ld32(pnx_sp0 + (-344));
    *out_ebp = xi_ld32(pnx_sp0 + (-336));
    return 0u;
    return eax;
}
