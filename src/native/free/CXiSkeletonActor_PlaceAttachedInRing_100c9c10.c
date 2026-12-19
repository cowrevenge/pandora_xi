/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c9c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_PlaceAttachedInRing_100c9c10.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CXiSkeletonActor_wraps_IsGlobalNonzero_100877f0.h"
#include "CXiSkeletonActor_wraps_IsGlobalNonzero_a_100877b0.h"
#include "CXiSkeletonActor_wraps_IsGlobalNonzero_b_10087790.h"
#include "CXiSkeletonActor_wraps_IsGlobalNonzero_c_10087770.h"
#include "MathVector_Length3_10027600.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "fn_10026e90_10026e90.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_sub_10027120.h"

void CXiSkeletonActor_PlaceAttachedInRing(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 184;
double d110;
    double d111;
    double d112;
    double d113;
    double d114;
    double d115;
    double d116;
    double d117;
    double d118;
    double d119;
    double d12;
    double d120;
    double d131;
    double d145;
    double d16;
    double d20;
    double d29;
    double d30;
    double d44;
    double d56;
    double d57;
    double d58;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d8;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d87;
    double d88;
    double d89;
    double d90;
    double d91;
    double d92;
    double d93;
    double d94;
    double d95;
    double d96;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    double loc_1c_f;
    uint32_t loc_20;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_4c;
    double loc_50_f;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    int64_t q47;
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
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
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
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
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
    uint32_t t86;
    uint32_t t9;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100c9c25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_100c9c25;
    case 0x100c9c2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_100c9c2b;
    case 0x100c9c40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_100c9c40;
    case 0x100c9c49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_100c9c49;
    case 0x100c9c55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_100c9c55;
    case 0x100c9c6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_50_f = xi_ldf32(pnx_sp0 + (-80)); goto E_100c9c6f;
    case 0x100c9da5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100c9da5;
    case 0x100c9da7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100c9da7;
    case 0x100c9db2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100c9db2;
    case 0x100c9dbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100c9dba;
    case 0x100c9e23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100c9e23;
    case 0x100c9e2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100c9e2d;
    case 0x100c9e4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100c9e4a;
    case 0x100c9e58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100c9e58;
    case 0x100c9e69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100c9e69;
    case 0x100c9e77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100c9e77;
    case 0x100c9f2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9f2f;
    case 0x100c9f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9f39;
    case 0x100c9f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9f48;
    case 0x100c9f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9f52;
    case 0x100c9f64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9f64;
    case 0x100c9f70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9f70;
    case 0x100c9f80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9f80;
    case 0x100c9f8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9f8c;
    case 0x100c9f9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9f9e;
    case 0x100c9faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9faa;
    case 0x100c9fbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9fba;
    case 0x100c9fc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9fc6;
    case 0x100c9fe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9fe5;
    case 0x100c9fefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9fef;
    case 0x100c9ffeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100c9ffe;
    case 0x100ca008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca008;
    case 0x100ca01au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca01a;
    case 0x100ca026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca026;
    case 0x100ca036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca036;
    case 0x100ca042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca042;
    case 0x100ca054u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca054;
    case 0x100ca060u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca060;
    case 0x100ca070u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca070;
    case 0x100ca07cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca07c;
    case 0x100ca0deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca0de;
    case 0x100ca103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca103;
    case 0x100ca10du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca10d;
    case 0x100ca11cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca11c;
    case 0x100ca126u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca126;
    case 0x100ca13bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca13b;
    case 0x100ca14du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca14d;
    case 0x100ca160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca160;
    case 0x100ca172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca172;
    case 0x100ca187u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca187;
    case 0x100ca199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca199;
    case 0x100ca1acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca1ac;
    case 0x100ca1beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_100ca1be;
    case 0x100ca215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100ca215;
    case 0x100ca22fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100ca22f;
    case 0x100ca27bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca27b;
    case 0x100ca285u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca285;
    case 0x100ca294u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca294;
    case 0x100ca299u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca299;
    case 0x100ca2a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca2a3;
    case 0x100ca2b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca2b2;
    case 0x100ca2b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca2b4;
    case 0x100ca2b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca2b7;
    case 0x100ca2bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca2ba;
    case 0x100ca2ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100ca2ce;
    case 0x100ca2e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100ca2e0;
    case 0x100ca305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100ca305;
    case 0x100ca306u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100ca306;
    default: break;
    }
E_100c9c10:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-81), (uint8_t)(0u));
    eax = in_eax;
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x770u);
    edi = 0u;
L_100c9c25: ;
E_100c9c25:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_100c9c40;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_100c9c2b:
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(pnx_sp0 + (-81), (uint8_t)(1u));
    *out_eax = t1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-156), xi_ld32(pnx_sp0 + (-96)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (484))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        ebx = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
        goto L_100ca306;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
L_100c9c40: ;
E_100c9c40:
    if ((int32_t)(edi + 1u) < 8)
    {
        esi = esi + 4u;
        edi = edi + 1u;
        goto L_100c9c25;
    }
E_100c9c49:
    if (xi_ld8(pnx_sp0 + (-81)) == 0u)
    {
        ebx = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-81));
E_100c9c55:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
        t5 = CXiSkeletonActor_wraps_IsGlobalNonzero_a(pnx_st, pnx_top, 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        d8 = xi_fpop(pnx_st, pnx_top);
        xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d8));
        if (d8 <= (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            ebx = in_ebx;
            loc_58 = in_ebp;
            loc_5c = in_esi;
            loc_60 = in_edi;
        }
        else
        {
            eax = (t5 & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            ecx = t6;
            edx = t7;
            loc_50_f = (double)(float)d8;
E_100c9c6f:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
            t9 = CXiSkeletonActor_wraps_IsGlobalNonzero(pnx_st, pnx_top, 0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            d12 = xi_fpop(pnx_st, pnx_top);
            xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d12));
            *out_ecx = t10;
            *out_edx = t11;
            t13 = CXiSkeletonActor_wraps_IsGlobalNonzero_c(pnx_st, pnx_top, 0u);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            d16 = xi_fpop(pnx_st, pnx_top);
            xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d16));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            *out_ecx = t14;
            *out_edx = t15;
            t17 = CXiSkeletonActor_wraps_IsGlobalNonzero_b(pnx_st, pnx_top, 0u);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            d20 = xi_fpop(pnx_st, pnx_top);
            xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d20));
            t21 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t21 + 0x44u));
            *out_eax = t21 + 0x44u;
            *out_edx = xi_ld32(self + (0));
            t22 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
    t23 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t24 = (*out_ecx);
            t25 = (*out_edx);
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t23));
            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-96)));
            t26 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))), XI_CAST(uint32_t *, t23), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-100)))), 0u);
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-108)));
            (YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)(uintptr_t)(pnx_sp0 + (-56)), (uint32_t)(uintptr_t)(pnx_sp0 + (-56)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t27 = (*out_ecx);
            t28 = (*out_edx);
            d29 = xi_fpop(pnx_st, pnx_top);
            d30 = xi_fr(pnx_fcw, d29 + (double)xi_ldf32(pnx_sp0 + (-76)));
            xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d30));
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-116)));
            t31 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)), 0u, pnx_st, pnx_top, 0u), 0u);
            t32 = xi_ld32(pnx_sp0 + (-60));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(t32));
            xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            *out_ecx = t32;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
            xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-120)));
            t33 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))), t32), 0u);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            *out_ecx = t34;
            *out_edx = t35;
            xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-128)));
            t36 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            xi_st32(pnx_sp0 + (-132), (uint32_t)(t36 + 0x44u));
            xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))), XI_CAST(uint32_t *, t36 + 0x44u)), 0u);
            xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
            xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-136)));
            t39 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)))), 0u);
            t40 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
            *out_edx = t40;
            xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-148)));
            t41 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)), t39, 0u, pnx_st, pnx_top, 0u), 0u);
            t42 = (*out_ecx);
            t43 = (*out_edx);
            *out_edx = t43;
            d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-56)), (double)xi_ldf32(pnx_sp0 + (-48)))) * (double)(XI_GLOBAL(float, 0x10331378u)));
            xi_fpush(pnx_st, pnx_top, d44);
            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-96)));
            t45 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t46 = (*out_edx);
            q47 = (int64_t)cow_muls(0x88888889u, t45);
            t48 = (uint32_t)((int32_t)(t45 + cow_qhi(q47)) >> 3u);
            xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            *out_eax = -(t48 * 3u) - (t48 >> 0x1fu) * 3u - 0xcu;
            *out_edx = xi_ld32(self + (0));
            t49 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
    t50 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t51 = (*out_ecx);
            t52 = (*out_edx);
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t50));
            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
            *out_edx = t52;
            xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-96)));
            t53 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))), XI_CAST(uint32_t *, t50), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)))), 0u);
            t54 = (*out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-108)));
            t55 = MathVector_Length3((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)), pnx_st, pnx_top, 0u);
            d56 = xi_fpop(pnx_st, pnx_top);
            d57 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) - d56);
            if (!(d57 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (t55 & 0xffff0000u) | (uint16_t)xi_fsw(d57, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                esi = -(t48 * 0xfu) - (t48 >> 0x1fu) * 0xfu - 0x3cu;
                x0 = d57;
            }
            else
            {
                eax = (t55 & 0xffff0000u) | (uint16_t)xi_fsw(d57, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                esi = -(t48 * 0xfu) - (t48 >> 0x1fu) * 0xfu - 0x3cu;
                x0 = d57;
E_100c9da5:
                x0 = -x0;
            }
E_100c9da7:
            d58 = (double)xi_ldf32(pnx_sp0 + (-76));
            if (!(x0 < d58))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d58, (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d58, (*pnx_top), 0u, in_fswx);
E_100c9db2:
                xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
            }
E_100c9dba:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-96)));
    t59 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
            t60 = xi_ld32(XI_PTR(unsigned char *, t59) + (4));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t60));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x770u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(8u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x770u);
            loc_64 = in_ebx;
            loc_20 = 0u;
            loc_18 = 0u;
            loc_14 = 0x3f800000u;
            loc_4c = esi;
    loc_40 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x770u);
            loc_3c = 8u;
L_100c9e23: ;
E_100c9e23:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
            {
                ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100c9e2d:
                d61 = xi_fr(pnx_fcw, (double)(int32_t)loc_4c * (double)(XI_GLOBAL(float, 0x1032a840u)));
                xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d61));
                if ((xi_fsw(d61, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d61, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    loc_1c_f = (double)(float)d61;
                }
                else
                {
                    eax = xi_fsw(d61, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    loc_1c_f = (double)(float)d61;
E_100c9e4a:
                    d62 = xi_fr(pnx_fcw, loc_1c_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d62));
                    loc_1c_f = (double)(float)d62;
                }
E_100c9e58:
                if (!(loc_1c_f < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_1c_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_1c_f, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c9e69:
                    d63 = xi_fr(pnx_fcw, loc_1c_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d63));
                    loc_1c_f = (double)(float)d63;
                }
E_100c9e77:
                xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(ebx + 0x34u));
                d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(loc_1c_f)) * (double)xi_ldf32(pnx_sp0 + (-80))) + (double)xi_ldf32(pnx_sp0 + (-44)));
                xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d64));
                d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(loc_1c_f)) * (double)xi_ldf32(pnx_sp0 + (-80))) + (double)xi_ldf32(pnx_sp0 + (-36)));
                xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d65));
                *out_edx = ebx + 0x34u;
                xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
                fn_10026e90(ebx + 0x34u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                t66 = (*out_edx);
                xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(ebx + 0xc4u));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
                t67 = fn_10026e90(ebx + 0xc4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-100)));
                CXiControlActor_SetVec4(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                t68 = (*out_edx);
                xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(ebx + 0x5c4u));
                *out_ecx = ebx + 0x5c4u;
                fn_10026e90(ebx + 0x5c4u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                t69 = (*out_ecx);
                xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(ebx + 0x5fcu));
                *out_eax = ebx + 0x5fcu;
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
                t70 = fn_10026e90(ebx + 0x5fcu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-124), (uint32_t)(ebx + 0x9d8u));
                xi_st32(XI_PTR(unsigned char *, ebx) + (1544), (uint32_t)(0x3f800000u));
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                *out_edx = ebx + 0x9d8u;
                xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-116)));
                fn_10026e90(ebx + 0x9d8u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                t71 = (*out_ecx);
                t72 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, ebx) + (2532), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                xi_st32(pnx_sp0 + (-132), (uint32_t)(ebx + 0x44u));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
                *out_edx = t72;
                xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-124)));
                t73 = fn_10026e90(ebx + 0x44u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t *)(uintptr_t)(out_edx));
                t74 = (*out_edx);
                d75 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (68));
                if ((xi_fsw(d75, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d75, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t74;
                    esi = ebx + 0x44u;
                }
                else
                {
                    eax = xi_fsw(d75, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    edx = t74;
                    esi = ebx + 0x44u;
E_100c9f2f:
                    d76 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d76));
                }
E_100c9f39:
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c9f48:
                    d77 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d77));
                }
E_100c9f52:
                d78 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
                if ((xi_fsw(d78, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d78, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d78, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c9f64:
                    d79 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d79));
                }
E_100c9f70:
                d80 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
                if (!(d80 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d80, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d80, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c9f80:
                    d81 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d81));
                }
E_100c9f8c:
                d82 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
                if ((xi_fsw(d82, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d82, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d82, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c9f9e:
                    d83 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d83));
                }
E_100c9faa:
                d84 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
                if (!(d84 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d84, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d84, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c9fba:
                    d85 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d85));
                }
E_100c9fc6:
                xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-100)));
                t86 = fn_10026e90(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t *)(uintptr_t)(out_edx));
                if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100c9fe5:
                    d87 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d87));
                }
E_100c9fef:
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100c9ffe:
                    d88 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d88));
                }
E_100ca008:
                d89 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
                if ((xi_fsw(d89, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d89, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d89, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ca01a:
                    d90 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d90));
                }
E_100ca026:
                d91 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
                if (!(d91 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d91, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d91, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca036:
                    d92 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d92));
                }
E_100ca042:
                d93 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
                if ((xi_fsw(d93, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d93, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d93, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ca054:
                    d94 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d94));
                }
E_100ca060:
                d95 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
                if (d95 < (double)(XI_GLOBAL(float, 0x10329d28u)))
                {
E_100ca070:
                    d96 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d96));
                }
E_100ca07c:
                t97 = xi_ld32(pnx_sp0 + (-32));
                xi_st32(XI_PTR(unsigned char *, ebx) + (228), (uint32_t)(t97));
                t98 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(XI_PTR(unsigned char *, ebx) + (232), (uint32_t)(t98));
                t99 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(XI_PTR(unsigned char *, ebx) + (236), (uint32_t)(t99));
                t100 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(XI_PTR(unsigned char *, ebx) + (240), (uint32_t)(t100));
                t101 = xi_ld32(pnx_sp0 + (-32));
                xi_st32(XI_PTR(unsigned char *, ebx) + (228), (uint32_t)(t101));
                t102 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(XI_PTR(unsigned char *, ebx) + (232), (uint32_t)(t102));
                t103 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(XI_PTR(unsigned char *, ebx) + (236), (uint32_t)(t103));
                t104 = xi_ld32(pnx_sp0 + (-20));
                t105 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                xi_st32(XI_PTR(unsigned char *, ebx) + (240), (uint32_t)(t104));
                *out_eax = t104;
                *out_edx = t105;
                xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-92)));
                t106 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t105) + (792))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))));
                t107 = (*out_ecx);
                t108 = (*out_edx);
                if (t106 != 0u)
                {
                    eax = t106;
                }
                else
                {
                    ecx = t107;
                    edx = t108;
E_100ca0de:
                    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx + 0x61cu));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
                    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
                    t109 = fn_10026e90(ebx + 0x61cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t *)(uintptr_t)(out_edx));
                    d110 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1564));
                    if ((xi_fsw(d110, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d110, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        esi = ebx + 0x61cu;
                    }
                    else
                    {
                        eax = xi_fsw(d110, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        esi = ebx + 0x61cu;
E_100ca103:
                        d111 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d111));
                    }
E_100ca10d:
                    if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca11c:
                        d112 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d112));
                    }
E_100ca126:
                    d113 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568));
                    if ((xi_fsw(d113, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d113, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d113, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ca13b:
                        d114 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, ebx) + (1568), (float)((float)d114));
                    }
E_100ca14d:
                    d115 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568));
                    if (!(d115 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d115, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d115, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca160:
                        d116 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, ebx) + (1568), (float)((float)d116));
                    }
E_100ca172:
                    d117 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572));
                    if ((xi_fsw(d117, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d117, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d117, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ca187:
                        d118 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, ebx) + (1572), (float)((float)d118));
                    }
E_100ca199:
                    d119 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572));
                    if (!(d119 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d119, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d119, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca1ac:
                        d120 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, ebx) + (1572), (float)((float)d120));
                    }
                }
E_100ca1be:
                *out_eax = eax;
                *out_edx = xi_ld32(self + (0));
                t121 = xi_ld32(self + (0));
                t122 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-84)));
    t123 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t121) + (536))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88)))));
                t124 = (*out_edx);
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t123));
                *out_edx = t124;
                xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t122) + (532))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
                t125 = (*out_edx);
                *out_eax = xi_ld32(self + (0));
                *out_edx = t125;
                t126 = xi_ld32(self + (0));
                t127 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t128 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t126) + (544))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                t129 = (*out_ecx);
                t130 = (*out_edx);
                d131 = xi_fpop(pnx_st, pnx_top);
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t129));
                xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d131));
                xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-92)));
                t132 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t127) + (540))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
                *out_edx = xi_ld32(self + (0));
                t133 = xi_ld32(self + (0));
                t134 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t135 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t133) + (392))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                t136 = (*out_edx);
                xi_st32(pnx_sp0 + (-96), (uint32_t)(t135));
                xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-96)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t134) + (388))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(5u));
                eax = ebx + 0x388u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - ebx);
                loc_44 = 5u;
L_100ca215: ;
E_100ca215:
                esi = eax + edx;
                edi = eax;
                ecx = 0x1au;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_44 - 1u));
                if (loc_44 != 1u)
                {
                    eax = eax + 0x68u;
                    loc_44 = loc_44 - 1u;
                    goto L_100ca215;
                }
                ecx = loc_44 - 1u;
                loc_44 = loc_44 - 1u;
E_100ca22f:
                t137 = xi_ld32(self + (1424));
                xi_st32(XI_PTR(unsigned char *, ebx) + (1424), (uint32_t)(t137));
                t138 = (ecx & 0xffffff00u) | xi_ld8(self + (380));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t138));
                xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
                t139 = (XiControlActor_SetGroundNormal(XI_CAST(uint32_t *, ebx), t138), 0u);
                *out_edx = xi_ld32(self + (0));
                t140 = xi_ld32(self + (0));
                t141 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t142 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t140) + (516))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                t143 = (*out_ecx);
                t144 = (*out_edx);
                d145 = xi_fpop(pnx_st, pnx_top);
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t143));
                xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d145));
                *out_edx = t144;
                xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t141) + (520))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
                t146 = (*out_edx);
                *out_eax = xi_ld32(self + (0));
                *out_edx = t146;
                t147 = xi_ld32(self + (0));
    t148 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t147) + (408))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                t149 = (*out_edx);
                xi_st8(XI_PTR(unsigned char *, ebx) + (1504), (uint8_t)((uint8_t)t148));
                if (xi_ld32(pnx_sp0 + (-68)) != 0u)
                {
                    eax = xi_ld32(pnx_sp0 + (-68));
                    edx = t149;
                    goto L_100ca294;
                }
                eax = xi_ld32(pnx_sp0 + (-68));
                edx = t149;
E_100ca27b:
                if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (2220)) & 4u) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (2220));
                    goto L_100ca2b2;
                }
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (2220));
E_100ca285:
                xi_st8(XI_PTR(unsigned char *, ebx) + (2220), (uint8_t)(eax & 0xfbu));
                eax = (eax & 0xffffff00u) | (eax & 0xfbu);
                ecx = 2u;
L_100ca2b4: ;
E_100ca2b4:
                if (ecx == 1u)
                {
E_100ca2ce:
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x6e6f6665u));
                    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebx), 0x6e6f6665u, (uint32_t)(uintptr_t)(ebx), 0u);
                    loc_64 = xi_ld32(pnx_sp0 + (-100));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                }
                else
                {
                    ecx = ecx - 1u;
E_100ca2b7:
                    if (ecx != 1u)
                    {
                        loc_64 = xi_ld32(pnx_sp0 + (-100));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                        loc_4c = xi_ld32(pnx_sp0 + (-76));
                        loc_40 = xi_ld32(pnx_sp0 + (-64));
                        loc_3c = xi_ld32(pnx_sp0 + (-60));
                    }
                    else
                    {
E_100ca2ba:
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-108), (uint32_t)(ebx));
                        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x666f6665u));
                        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebx), 0x666f6665u, (uint32_t)(uintptr_t)(ebx), 0u);
                        loc_64 = xi_ld32(pnx_sp0 + (-100));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                        loc_4c = xi_ld32(pnx_sp0 + (-76));
                        loc_40 = xi_ld32(pnx_sp0 + (-64));
                        loc_3c = xi_ld32(pnx_sp0 + (-60));
                    }
                }
            }
E_100ca2e0:
            xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_40 + 4u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(loc_4c + 0xfu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_3c - 1u));
            if (loc_3c != 1u)
            {
                eax = loc_40 + 4u;
                loc_4c = loc_4c + 0xfu;
                loc_40 = loc_40 + 4u;
                loc_3c = loc_3c - 1u;
                goto L_100c9e23;
            }
E_100ca305:
            ebx = loc_64;
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_60 = xi_ld32(pnx_sp0 + (-96));
        }
    }
L_100ca306: ;
E_100ca306:
    *out_ebx = ebx;
    *out_esi = loc_5c;
    *out_edi = loc_60;
    *out_ebp = loc_58;
    return;
L_100ca294: ;
E_100ca294:
    if (eax != 1u) goto L_100ca2b2;
E_100ca299:
    if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (2220)) & 4u) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (2220));
        goto L_100ca2b2;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (2220));
E_100ca2a3:
    xi_st8(XI_PTR(unsigned char *, ebx) + (2220), (uint8_t)((uint8_t)(eax | 4u)));
    eax = (eax & 0xffffff00u) | (uint8_t)(eax | 4u);
    ecx = 1u;
    goto L_100ca2b4;
L_100ca2b2: ;
E_100ca2b2:
    ecx = 0u;
    goto L_100ca2b4;
}
