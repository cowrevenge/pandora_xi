/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c9c10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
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
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_sub_10027120.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CXiSkeletonActor_PlaceAttachedInRing(uint32_t pnx_entry, struct o_100c9c10_1 *self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_100c9c10_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uintptr_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(float *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_51 (*(uint8_t *)(uintptr_t)(xi_my + (-81)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(float *)(uintptr_t)(xi_my + (-76)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-56)))
#define l_2c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-44)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6146 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6146 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6146 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6146 l_6c;
    struct o_10005a40_v6732 l_68;
    uintptr_t l_64;
    struct o_10005a40_v6732 l_60;
    float l_5c;
    struct o_10005a40_v6732 l_58;
    uint8_t l_51;
    struct o_10005a40_v6653 l_50;
    float l_4c;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    float l_3c;
    struct o_10003890_v392 l_38;
    struct o_10003890_v392 l_2c;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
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
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    double loc_1c_f;
    uint32_t loc_20;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_4c;
    double loc_50_f;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t loc_64;
    int64_t q47;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    struct o_10014390_v780 *t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t121;
    struct o_100c9c10_v814 *t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    struct o_100c9c10_v814 *t127;
    uintptr_t t128;
    struct o_10003640_1 *t129;
    uint32_t t13;
    uintptr_t t130;
    uintptr_t t132;
    uintptr_t t133;
    struct o_100c9c10_v814 *t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    struct o_10003640_1 *t138;
    uint32_t t139;
    uintptr_t t14;
    uintptr_t t140;
    struct o_100c8ed0_v517 *t141;
    uintptr_t t142;
    struct o_10003640_1 *t143;
    uintptr_t t144;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10003890_v392 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t3;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uintptr_t t49;
    uint32_t t5;
    struct o_10003890_v392 *t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_1000d400_0 *t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t86;
    uint32_t t9;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60.f_0;
            in_esi = *(uint32_t *)&l_5c;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = *(uint32_t *)&l_5c;
            goto E_100c9c25;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60.f_0;
            in_esi = *(uint32_t *)&l_5c;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = *(uint32_t *)&l_5c;
            goto E_100c9c2b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60.f_0;
            in_esi = *(uint32_t *)&l_5c;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = *(uint32_t *)&l_5c;
            goto E_100c9c40;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60.f_0;
            in_esi = *(uint32_t *)&l_5c;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = *(uint32_t *)&l_5c;
            goto E_100c9c49;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_60.f_0;
            in_esi = *(uint32_t *)&l_5c;
            in_ebp = l_58.f_0;
            *out_ebp = l_58.f_0;
            *out_edi = l_60.f_0;
            *out_esi = *(uint32_t *)&l_5c;
            goto E_100c9c55;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50_f = l_50.f_0;
            goto E_100c9c6f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100c9da5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100c9da7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100c9db2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100c9dba;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64;
            loc_4c = *(uint32_t *)&l_4c;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100c9e23;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64;
            loc_4c = *(uint32_t *)&l_4c;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100c9e2d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64;
            loc_4c = *(uint32_t *)&l_4c;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100c9e4a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64;
            loc_4c = *(uint32_t *)&l_4c;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100c9e58;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64;
            loc_4c = *(uint32_t *)&l_4c;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100c9e69;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64;
            loc_4c = *(uint32_t *)&l_4c;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100c9e77;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9f2f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9f39;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9f48;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9f52;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9f64;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9f70;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9f80;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9f8c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9f9e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9faa;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9fba;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9fc6;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9fe5;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9fef;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100c9ffe;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca008;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca01a;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca026;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca036;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca042;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca054;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca060;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca070;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca07c;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca0de;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca103;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca10d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca11c;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca126;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca13b;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca14d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca160;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca172;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca187;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca199;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca1ac;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            goto E_100ca1be;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100ca215;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100ca22f;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca27b;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca285;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca294;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca299;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca2a3;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca2b2;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca2b4;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca2b7;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca2ba;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ca2ce;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64;
            loc_4c = *(uint32_t *)&l_4c;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100ca2e0;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64;
            loc_4c = *(uint32_t *)&l_4c;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100ca305;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c;
            loc_58 = l_58.f_0;
            loc_50_f = l_50.f_0;
            loc_4c = *(uint32_t *)&l_4c;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100ca306;
        default:
            break;
    }
    l_58.f_0 = in_ebp;
    *(uint32_t *)&l_5c = (uint32_t)in_esi;
    l_60.f_0 = in_edi;
    l_51 = (uint8_t)0u;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&self->p_770);
    edi = 0u;
L_100c9c25:;
E_100c9c25:;
    if (((struct o_100013c0_t3 *)esi)->f_0 == 0u)
    {
        ecx = ((struct o_100013c0_t3 *)esi)->f_0;
        goto L_100c9c40;
    }
    ecx = ((struct o_100013c0_t3 *)esi)->f_0;
E_100c9c2b:;
    t1 = *((uintptr_t *)ecx);
    l_51 = (uint8_t)1u;
    *out_eax = t1;
    *out_edx = edx;
    t2 = XI_CALL_AT(-96, (uintptr_t)((struct o_1009d0f0_v652 *)t1)->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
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
L_100c9c40:;
E_100c9c40:;
    if (((int32_t)((uint32_t)edi + 1u)) < 8)
    {
        esi = (uint32_t)esi + 4u;
        edi = (uint32_t)edi + 1u;
        goto L_100c9c25;
    }
E_100c9c49:;
    if (l_51 == 0u)
    {
        ebx = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_51;
    E_100c9c55:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = CXiSkeletonActor_wraps_IsGlobalNonzero_a(pnx_st, pnx_top, pnx_fcw);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        d8 = xi_fpop(pnx_st, pnx_top);
        l_50.f_0 = (float)((float)((double)((float)d8)));
        if (d8 <= ((double)g_103295d8))
        {
            ebx = in_ebx;
            loc_58 = in_ebp;
            loc_5c = in_esi;
            loc_60 = in_edi;
        }
        else
        {
            eax = (t5 & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            ecx = t6;
            edx = t7;
            loc_50_f = (double)((float)d8);
        E_100c9c6f:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t9 = CXiSkeletonActor_wraps_IsGlobalNonzero(pnx_st, pnx_top, pnx_fcw);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            d12 = xi_fpop(pnx_st, pnx_top);
            l_4c = (float)((float)((double)((float)d12)));
            *out_ecx = t10;
            *out_edx = t11;
            t13 = CXiSkeletonActor_wraps_IsGlobalNonzero_c(pnx_st, pnx_top, pnx_fcw);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            d16 = xi_fpop(pnx_st, pnx_top);
            l_2c.f_0 = (float)((float)((double)((float)d16)));
            ((struct o_100013c0_t3 *)&l_2c.f_4)->f_0 = 0u;
            *out_ecx = t14;
            *out_edx = t15;
            t17 = CXiSkeletonActor_wraps_IsGlobalNonzero_b(pnx_st, pnx_top, pnx_fcw);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            d20 = xi_fpop(pnx_st, pnx_top);
            ((struct o_10005a40_v6653 *)&l_2c.f_8)->f_0 = (float)((float)((double)((float)d20)));
            t21 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
            l_64 = (uint32_t)((uint32_t)t21 + 0x44u);
            *out_eax = (uint32_t)t21 + 0x44u;
            *out_edx = self->f_0;
            t22 = self->f_0;
            t23 = (struct o_10003890_v392 *)XI_CALL_AT(-100, (uintptr_t)((struct o_100c9c10_v534 *)t22)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t24 = (*out_ecx);
            t25 = (*out_edx);
            l_68.f_0 = (uintptr_t)t23;
            l_6c.f_0 = (uintptr_t)(&l_38);
            *out_eax = (uintptr_t)(&l_38);
            {
                pnx_callee_eax = (*out_eax);
                t26 = (vec3_sub(&l_38, t23, (struct o_10003890_v392 *)l_64, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            l_70.f_0 = (uintptr_t)(&l_38);
            l_74.f_0 = (uintptr_t)(&l_38);
            ((struct o_100013c0_t3 *)&l_38.f_4)->f_0 = 0u;
            *out_ecx = (uintptr_t)(&l_38);
            *out_edx = (uintptr_t)(&l_38);
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-120) YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uintptr_t)(&l_38), (uintptr_t)(&l_38), &pnx_callee_eax, out_ecx, out_edx, pnx_st, pnx_top)), pnx_callee_eax);
            }
            t27 = (*out_ecx);
            t28 = (uint32_t)(*out_edx);
            d29 = xi_fpop(pnx_st, pnx_top);
            d30 = xi_fr(pnx_fcw, d29 + ((double)l_4c));
            l_78.f_0 = (uintptr_t)(&l_38);
            l_3c = (float)((float)((double)((float)d30)));
            t31 = (uint32_t)YmCameraManager_fn_100274b0(&l_38, (uintptr_t)(&l_38), in_fswx, pnx_st, pnx_top, pnx_fcw);
            t32 = *(uint32_t *)&l_3c;
            l_7c.f_0 = t32;
            l_80.f_0 = (uintptr_t)(&l_38);
            *out_ecx = t32;
            *out_edx = (uintptr_t)(&l_38);
            t33 = (vec3_scale_inplace(&l_38, xi_as_f32((uint32_t)t32), &pnx_callee_eax), pnx_callee_eax);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            *out_ecx = t34;
            *out_edx = t35;
            t36 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            l_84.f_0 = (uint32_t)((uint32_t)t36 + 0x44u);
            l_88.f_0 = (uintptr_t)(&l_38);
            vec3_add_inplace(&l_38, (struct o_10003890_v392 *)XI_NARROW((uint32_t)t36 + 0x44u));
            l_8c.f_0 = (uintptr_t)(&l_2c);
            l_90.f_0 = (uintptr_t)(&l_38);
            l_94.f_0 = (uintptr_t)(&l_38);
            *out_eax = (uintptr_t)(&l_38);
            *out_edx = (uintptr_t)(&l_38);
            {
                pnx_callee_eax = (*out_eax);
                t39 = (vec3_sub(&l_38, &l_38, &l_2c, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t40 = (uint32_t)(*out_edx);
            ((struct o_100013c0_t3 *)&l_38.f_4)->f_0 = 0u;
            l_98.f_0 = (uintptr_t)(&l_38);
            *out_ecx = (uintptr_t)(&l_38);
            *out_edx = t40;
            t41 = (uint32_t)YmCameraManager_fn_100274b0(&l_38, t39, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t42 = (*out_ecx);
            t43 = (uint32_t)(*out_edx);
            *out_edx = t43;
            d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2((double)l_38.f_0, (double)((struct o_10005a40_v6653 *)&l_38.f_8)->f_0)) * ((double)g_10331378));
            xi_fpush(pnx_st, pnx_top, d44);
            t45 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t46 = (uint32_t)(*out_edx);
            q47 = (int64_t)cow_muls(0x88888889u, t45);
            t48 = (uint32_t)(((int32_t)(t45 + cow_qhi(q47))) >> 3u);
            l_64 = (uintptr_t)(&l_2c);
            l_44.f_0 = 0u;
            *out_eax = ((-(t48 * 3u)) - ((t48 >> 0x1fu) * 3u)) - 0xcu;
            *out_edx = self->f_0;
            t49 = self->f_0;
            t50 = (struct o_10003890_v392 *)XI_CALL_AT(-100, (uintptr_t)((struct o_100c9c10_v534 *)t49)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t51 = (*out_ecx);
            t52 = (*out_edx);
            l_68.f_0 = (uintptr_t)t50;
            l_6c.f_0 = (uintptr_t)(&l_38);
            *out_eax = (uintptr_t)(&l_38);
            *out_edx = t52;
            {
                pnx_callee_eax = (*out_eax);
                t53 = (vec3_sub(&l_38, t50, &l_2c, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t54 = (*out_edx);
            ((struct o_100013c0_t3 *)&l_38.f_4)->f_0 = 0u;
            l_70.f_0 = (uintptr_t)(&l_38);
            t55 = MathVector_Length3(&l_38, pnx_st, pnx_top, pnx_fcw);
            d56 = xi_fpop(pnx_st, pnx_top);
            d57 = xi_fr(pnx_fcw, ((double)l_50.f_0) - d56);
            if (!(d57 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)t55 & 0xffff0000u) | ((uint16_t)xi_fsw(d57, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                esi = ((-(t48 * 0xfu)) - ((t48 >> 0x1fu) * 0xfu)) - 0x3cu;
                x0 = d57;
            }
            else
            {
                eax = ((uint32_t)t55 & 0xffff0000u) | ((uint16_t)xi_fsw(d57, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                esi = ((-(t48 * 0xfu)) - ((t48 >> 0x1fu) * 0xfu)) - 0x3cu;
                x0 = d57;
            E_100c9da5:;
                x0 = -x0;
            }
        E_100c9da7:;
            d58 = (double)l_4c;
            if (!(x0 < d58))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d58, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d58, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100c9db2:;
                l_44.f_0 = 1u;
            }
        E_100c9dba:;
            *(uint32_t *)&l_10.f_0 = 0u;
            l_c.f_0 = 0u;
            *(uint32_t *)&l_8.f_0 = 0u;
            l_4.f_0 = 0x3f800000u;
            l_20.f_0 = 0u;
            *(uint32_t *)&l_1c.f_0 = 0u;
            l_18.f_0 = 0u;
            l_14.f_0 = 0x3f800000u;
            *out_eax = eax;
            t59 = (struct o_1000d400_0 *)XI_CALL_AT(-96, (uintptr_t)((struct o_100c9c10_v534 *)self->f_0)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            *(uint32_t *)&l_4c = (uint32_t)esi;
            t60 = t59->f_4;
            l_c.f_0 = t60;
            l_40.f_0 = (uintptr_t)(&self->p_770);
            *(uint32_t *)&l_3c = 8u;
            l_64 = (uintptr_t)((struct o_10003640_1 *)in_ebx);
            eax = (uintptr_t)(&self->p_770);
            loc_64 = (uintptr_t)((struct o_10003640_1 *)in_ebx);
            loc_20 = 0u;
            loc_18 = 0u;
            loc_14 = 0x3f800000u;
            loc_4c = esi;
            loc_40 = (uintptr_t)(&self->p_770);
            loc_3c = 8u;
        L_100c9e23:;
        E_100c9e23:;
            if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
            {
                ebx = ((struct o_100013c0_t3 *)eax)->f_0;
            E_100c9e2d:;
                d61 = xi_fr(pnx_fcw, ((double)((int32_t)loc_4c)) * ((double)g_1032a840));
                l_1c.f_0 = (float)((float)((double)((float)d61)));
                if ((xi_fsw(d61, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d61, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    loc_1c_f = (double)((float)d61);
                }
                else
                {
                    eax = xi_fsw(d61, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    loc_1c_f = (double)((float)d61);
                E_100c9e4a:;
                    d62 = xi_fr(pnx_fcw, loc_1c_f - ((double)g_10329d2c));
                    l_1c.f_0 = (float)((float)((double)((float)d62)));
                    loc_1c_f = (double)((float)d62);
                }
            E_100c9e58:;
                if (!(loc_1c_f < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_1c_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_1c_f, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100c9e69:;
                    d63 = xi_fr(pnx_fcw, loc_1c_f + ((double)g_10329d2c));
                    l_1c.f_0 = (float)((float)((double)((float)d63)));
                    loc_1c_f = (double)((float)d63);
                }
            E_100c9e77:;
                l_68.f_0 = (uintptr_t)(&l_10);
                l_6c.f_0 = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_34);
                d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(loc_1c_f)) * ((double)l_50.f_0)) + ((double)l_2c.f_0));
                l_10.f_0 = (float)((float)((double)((float)d64)));
                d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(loc_1c_f)) * ((double)l_50.f_0)) + ((double)((struct o_10005a40_v6653 *)&l_2c.f_8)->f_0));
                l_8.f_0 = (float)((float)((double)((float)d65)));
                *out_edx = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_34);
                fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->p_34), (struct o_10026e90_1 *)(&l_10), out_edx);
                t66 = (*out_edx);
                l_70.f_0 = (uintptr_t)(&l_10);
                l_74.f_0 = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_c4);
                *out_eax = (uintptr_t)(&l_10);
                t67 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->p_c4), (struct o_10026e90_1 *)(&l_10), out_edx);
                l_68.f_0 = (uintptr_t)(&l_10);
                *out_edx = (uintptr_t)(&l_10);
                CXiControlActor_SetVec4((struct o_100a57c0_0 *)((struct o_100c8ed0_v264 *)ebx), (uintptr_t)(&l_10), out_edx);
                t68 = (*out_edx);
                l_68.f_0 = (uintptr_t)(&l_10);
                l_6c.f_0 = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_5c4);
                *out_ecx = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_5c4);
                fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->p_5c4), (struct o_10026e90_1 *)(&l_10), out_edx);
                t69 = (*out_ecx);
                l_70.f_0 = (uintptr_t)(&l_10);
                l_74.f_0 = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_5fc);
                *out_eax = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_5fc);
                t70 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->p_5fc), (struct o_10026e90_1 *)(&l_10), out_edx);
                l_78.f_0 = (uintptr_t)(&l_10);
                l_7c.f_0 = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_9d8);
                ((struct o_100c8ed0_v264 *)ebx)->f_608 = 0x3f800000u;
                *out_ecx = (uintptr_t)(&l_10);
                *out_edx = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->p_9d8);
                fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->p_9d8), (struct o_10026e90_1 *)(&l_10), out_edx);
                t71 = (*out_ecx);
                t72 = (*out_edx);
                ((struct o_100c8ed0_v264 *)ebx)->f_9e4 = 0x3f800000u;
                l_80.f_0 = (uintptr_t)(&l_20);
                l_84.f_0 = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->f_44);
                *out_eax = (uintptr_t)(&l_20);
                *out_edx = t72;
                t73 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c8ed0_v264 *)ebx)->f_44), (struct o_10026e90_1 *)(&l_20), out_edx);
                t74 = (*out_edx);
                d75 = (double)((struct o_100c8ed0_v264 *)ebx)->f_44;
                if ((xi_fsw(d75, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d75, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    edx = t74;
                    esi = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->f_44);
                }
                else
                {
                    eax = xi_fsw(d75, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    edx = t74;
                    esi = (uintptr_t)(&((struct o_100c8ed0_v264 *)ebx)->f_44);
                E_100c9f2f:;
                    d76 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) - ((double)g_10329d2c));
                    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d76);
                }
            E_100c9f39:;
                if (!(((double)((struct o_10005a40_v6653 *)esi)->f_0) < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100c9f48:;
                    d77 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) + ((double)g_10329d2c));
                    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d77);
                }
            E_100c9f52:;
                d78 = (double)((struct o_10014390_v724 *)ebx)->f_48;
                if ((xi_fsw(d78, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d78, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d78, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100c9f64:;
                    d79 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) - ((double)g_10329d2c));
                    ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d79);
                }
            E_100c9f70:;
                d80 = (double)((struct o_10014390_v724 *)ebx)->f_48;
                if (!(d80 < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d80, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d80, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100c9f80:;
                    d81 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) + ((double)g_10329d2c));
                    ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d81);
                }
            E_100c9f8c:;
                d82 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
                if ((xi_fsw(d82, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d82, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d82, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100c9f9e:;
                    d83 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) - ((double)g_10329d2c));
                    ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d83);
                }
            E_100c9faa:;
                d84 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
                if (!(d84 < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d84, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d84, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100c9fba:;
                    d85 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) + ((double)g_10329d2c));
                    ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d85);
                }
            E_100c9fc6:;
                l_68.f_0 = (uintptr_t)(&l_20);
                l_6c.f_0 = (uintptr_t)((struct o_10005a40_v6653 *)esi);
                *out_eax = eax;
                t86 = fn_10026e90((struct o_10026e90_0 *)((struct o_10005a40_v6653 *)esi), (struct o_10026e90_1 *)(&l_20), out_edx);
                if ((xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100c9fe5:;
                    d87 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) - ((double)g_10329d2c));
                    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d87);
                }
            E_100c9fef:;
                if (!(((double)((struct o_10005a40_v6653 *)esi)->f_0) < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100c9ffe:;
                    d88 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) + ((double)g_10329d2c));
                    ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d88);
                }
            E_100ca008:;
                d89 = (double)((struct o_10014390_v724 *)ebx)->f_48;
                if ((xi_fsw(d89, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d89, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d89, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100ca01a:;
                    d90 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) - ((double)g_10329d2c));
                    ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d90);
                }
            E_100ca026:;
                d91 = (double)((struct o_10014390_v724 *)ebx)->f_48;
                if (!(d91 < ((double)g_10329d28)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d91, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d91, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100ca036:;
                    d92 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)ebx)->f_48) + ((double)g_10329d2c));
                    ((struct o_10014390_v724 *)ebx)->f_48 = (float)((float)d92);
                }
            E_100ca042:;
                d93 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
                if ((xi_fsw(d93, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d93, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d93, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_100ca054:;
                    d94 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) - ((double)g_10329d2c));
                    ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d94);
                }
            E_100ca060:;
                d95 = (double)((struct o_10014390_v737 *)ebx)->f_4c;
                if (d95 < ((double)g_10329d28))
                {
                E_100ca070:;
                    d96 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)ebx)->f_4c) + ((double)g_10329d2c));
                    ((struct o_10014390_v737 *)ebx)->f_4c = (float)((float)d96);
                }
            E_100ca07c:;
                t97 = l_20.f_0;
                ((struct o_100c9c10_v735 *)ebx)->f_e4 = t97;
                t98 = *(uint32_t *)&l_1c.f_0;
                ((struct o_100c9c10_v735 *)ebx)->f_e8 = t98;
                t99 = l_18.f_0;
                ((struct o_100c9c10_v735 *)ebx)->f_ec = t99;
                t100 = l_14.f_0;
                ((struct o_100c9c10_v735 *)ebx)->f_f0 = t100;
                t101 = l_20.f_0;
                ((struct o_100c9c10_v735 *)ebx)->f_e4 = t101;
                t102 = *(uint32_t *)&l_1c.f_0;
                ((struct o_100c9c10_v735 *)ebx)->f_e8 = t102;
                t103 = l_18.f_0;
                ((struct o_100c9c10_v735 *)ebx)->f_ec = t103;
                t104 = l_14.f_0;
                t105 = ((struct o_100c9c10_v735 *)ebx)->f_0;
                ((struct o_100c9c10_v735 *)ebx)->f_f0 = t104;
                *out_eax = t104;
                *out_edx = (uintptr_t)t105;
                t106 = XI_CALL_AT(-92, (uintptr_t)t105->f_318, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c9c10_v735 *)ebx), (uintptr_t)0u, 2u, (uintptr_t)l_64, (uintptr_t)l_60.f_0);
                t107 = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
                t108 = (*out_edx);
                if (t106 != 0)
                {
                    eax = t106;
                }
                else
                {
                    ecx = t107;
                    edx = t108;
                E_100ca0de:;
                    l_60.f_0 = (uintptr_t)(&l_18);
                    l_64 = (uintptr_t)(&((struct o_100c9c10_v762 *)ebx)->f_61c);
                    *out_eax = (uintptr_t)(&l_18);
                    t109 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_100c9c10_v762 *)ebx)->f_61c), (struct o_10026e90_1 *)(&l_18), out_edx);
                    d110 = (double)((struct o_100c9c10_v762 *)ebx)->f_61c;
                    if ((xi_fsw(d110, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d110, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        esi = (uintptr_t)(&((struct o_100c9c10_v762 *)ebx)->f_61c);
                    }
                    else
                    {
                        eax = xi_fsw(d110, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        esi = (uintptr_t)(&((struct o_100c9c10_v762 *)ebx)->f_61c);
                    E_100ca103:;
                        d111 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) - ((double)g_10329d2c));
                        ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d111);
                    }
                E_100ca10d:;
                    if (!(((double)((struct o_10005a40_v6653 *)esi)->f_0) < ((double)g_10329d28)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)esi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    E_100ca11c:;
                        d112 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)esi)->f_0) + ((double)g_10329d2c));
                        ((struct o_10005a40_v6653 *)esi)->f_0 = (float)((float)d112);
                    }
                E_100ca126:;
                    d113 = (double)((struct o_10014390_v821 *)ebx)->f_620;
                    if ((xi_fsw(d113, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d113, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d113, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    E_100ca13b:;
                        d114 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)ebx)->f_620) - ((double)g_10329d2c));
                        ((struct o_10014390_v821 *)ebx)->f_620 = (float)((float)d114);
                    }
                E_100ca14d:;
                    d115 = (double)((struct o_10014390_v821 *)ebx)->f_620;
                    if (!(d115 < ((double)g_10329d28)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d115, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d115, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    E_100ca160:;
                        d116 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)ebx)->f_620) + ((double)g_10329d2c));
                        ((struct o_10014390_v821 *)ebx)->f_620 = (float)((float)d116);
                    }
                E_100ca172:;
                    d117 = (double)((struct o_10014390_v834 *)ebx)->f_624;
                    if ((xi_fsw(d117, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d117, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d117, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    E_100ca187:;
                        d118 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)ebx)->f_624) - ((double)g_10329d2c));
                        ((struct o_10014390_v834 *)ebx)->f_624 = (float)((float)d118);
                    }
                E_100ca199:;
                    d119 = (double)((struct o_10014390_v834 *)ebx)->f_624;
                    if (!(d119 < ((double)g_10329d28)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d119, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d119, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
                    E_100ca1ac:;
                        d120 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)ebx)->f_624) + ((double)g_10329d2c));
                        ((struct o_10014390_v834 *)ebx)->f_624 = (float)((float)d120);
                    }
                }
            E_100ca1be:;
                *out_eax = eax;
                *out_edx = self->f_0;
                t121 = self->f_0;
                t122 = ((struct o_100c9c10_v809 *)ebx)->f_0;
                t123 = XI_CALL_AT(-84, (uintptr_t)((struct o_100c9c10_v534 *)t121)->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)(*(uint32_t *)&l_5c), (uintptr_t)l_58.f_0);
                t124 = (*out_edx);
                l_58.f_0 = t123;
                *out_edx = t124;
                XI_CALL_AT(-88, (uintptr_t)t122->f_214, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c9c10_v809 *)ebx), (uintptr_t)0u, 0u);
                t125 = (*out_edx);
                *out_eax = self->f_0;
                *out_edx = t125;
                t126 = self->f_0;
                t127 = ((struct o_100c9c10_v809 *)ebx)->f_0;
                t128 = XI_CALL_AT(-88, (uintptr_t)((struct o_100c9c10_v534 *)t126)->f_220, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                t129 = ((struct o_10003640_1 *)(*out_ecx));
                t130 = (*out_edx);
                d131 = xi_fpop(pnx_st, pnx_top);
                *(uint32_t *)&l_5c = (uint32_t)(uintptr_t)t129;
                l_5c = (float)((float)((double)((float)d131)));
                t132 = XI_CALL_AT(-92, (uintptr_t)t127->f_21c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c9c10_v809 *)ebx), (uintptr_t)0u, 0u);
                *out_edx = self->f_0;
                t133 = self->f_0;
                t134 = ((struct o_100c9c10_v809 *)ebx)->f_0;
                t135 = XI_CALL_AT(-92, (uintptr_t)((struct o_100c9c10_v534 *)t133)->f_188, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                t136 = (*out_edx);
                l_60.f_0 = t135;
                XI_CALL_AT(-96, (uintptr_t)t134->f_184, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c9c10_v809 *)ebx), (uintptr_t)0u, 0u);
                l_44.f_0 = 5u;
                eax = (uintptr_t)(&((struct o_100c9c10_v809 *)ebx)->p_388);
                edx = (uint32_t)(((uintptr_t)self - (uintptr_t)((struct o_100c9c10_v809 *)ebx)) / XI_BY(1, 16) * XI_BY(1, 8));
                loc_44 = 5u;
            L_100ca215:;
            E_100ca215:;
                esi = (uint32_t)eax + (uint32_t)edx;
                edi = eax;
                ecx = 0x1au;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                l_44.f_0 = (uint32_t)((uint32_t)loc_44 - 1u);
                if (loc_44 != 1u)
                {
                    eax = (uint32_t)eax + 0x68u;
                    loc_44 = (uint32_t)loc_44 - 1u;
                    goto L_100ca215;
                }
                ecx = (uint32_t)loc_44 - 1u;
                loc_44 = (uint32_t)loc_44 - 1u;
            E_100ca22f:;
                t137 = self->f_590;
                ((struct o_100c8ed0_v507 *)ebx)->f_590 = t137;
                t138 = (struct o_10003640_1 *)XI_NARROW(((uint32_t)ecx & 0xffffff00u) | self->a_13c[4].f_0_1);
                l_64 = (uintptr_t)t138;
                t139 = XiControlActor_SetGroundNormal((struct o_10023700_16 *)((struct o_100c8ed0_v507 *)ebx), (uintptr_t)t138);
                *out_edx = self->f_0;
                t140 = self->f_0;
                t141 = ((struct o_100c8ed0_v507 *)ebx)->f_0;
                t142 = XI_CALL_AT(-96, (uintptr_t)((struct o_100c9c10_v534 *)t140)->f_204, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                t143 = ((struct o_10003640_1 *)(*out_ecx));
                t144 = (*out_edx);
                d145 = xi_fpop(pnx_st, pnx_top);
                l_64 = (uintptr_t)t143;
                *(float *)&l_64 = (float)((float)((double)((float)d145)));
                *out_edx = t144;
                XI_CALL_AT(-100, (uintptr_t)t141->f_208, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c8ed0_v507 *)ebx), (uintptr_t)0u, 0u);
                t146 = (*out_edx);
                *out_eax = self->f_0;
                *out_edx = t146;
                t147 = self->f_0;
                t148 = XI_CALL_AT(-100, (uintptr_t)((struct o_100c9c10_v534 *)t147)->f_198, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                t149 = (*out_edx);
                ((struct o_100c8ed0_v507 *)ebx)->f_5e0 = (uint8_t)((uint8_t)t148);
                if (l_44.f_0 != 0)
                {
                    eax = l_44.f_0;
                    edx = t149;
                    goto L_100ca294;
                }
                eax = l_44.f_0;
                edx = t149;
            E_100ca27b:;
                if ((((struct o_100a4790_0 *)ebx)->f_8ac & 4u) == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a4790_0 *)ebx)->f_8ac;
                    goto L_100ca2b2;
                }
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a4790_0 *)ebx)->f_8ac;
            E_100ca285:;
                ((struct o_100a4790_0 *)ebx)->f_8ac = (uint8_t)((uint32_t)eax & 0xfbu);
                eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfbu);
                ecx = 2u;
            L_100ca2b4:;
            E_100ca2b4:;
                if (ecx == 1u)
                {
                E_100ca2ce:;
                    l_68.f_0 = 0u;
                    l_6c.f_0 = (uintptr_t)((struct o_1008b060_v22 **)ebx);
                    l_70.f_0 = 0x6e6f6665u;
                    XI_CALL_AT(-100, (uintptr_t)(*((struct o_1008b060_v22 **)ebx))->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008b060_v22 **)ebx), (uintptr_t)0u, 3u, (uintptr_t)0x6e6f6665u, (uintptr_t)((struct o_1008b060_v22 **)ebx), (uintptr_t)0u);
                    loc_64 = l_64;
                    loc_20 = l_20.f_0;
                    loc_18 = l_18.f_0;
                    loc_14 = l_14.f_0;
                    loc_4c = *(uint32_t *)&l_4c;
                    loc_40 = l_40.f_0;
                    loc_3c = *(uint32_t *)&l_3c;
                }
                else
                {
                    ecx = (uint32_t)ecx - 1u;
                E_100ca2b7:;
                    if (ecx != 1u)
                    {
                        loc_64 = l_64;
                        loc_20 = l_20.f_0;
                        loc_18 = l_18.f_0;
                        loc_14 = l_14.f_0;
                        loc_4c = *(uint32_t *)&l_4c;
                        loc_40 = l_40.f_0;
                        loc_3c = *(uint32_t *)&l_3c;
                    }
                    else
                    {
                    E_100ca2ba:;
                        l_68.f_0 = 0u;
                        l_6c.f_0 = (uintptr_t)((struct o_1008b060_v22 **)ebx);
                        l_70.f_0 = 0x666f6665u;
                        XI_CALL_AT(-100, (uintptr_t)(*((struct o_1008b060_v22 **)ebx))->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008b060_v22 **)ebx), (uintptr_t)0u, 3u, (uintptr_t)0x666f6665u, (uintptr_t)((struct o_1008b060_v22 **)ebx), (uintptr_t)0u);
                        loc_64 = l_64;
                        loc_20 = l_20.f_0;
                        loc_18 = l_18.f_0;
                        loc_14 = l_14.f_0;
                        loc_4c = *(uint32_t *)&l_4c;
                        loc_40 = l_40.f_0;
                        loc_3c = *(uint32_t *)&l_3c;
                    }
                }
            }
        E_100ca2e0:;
            l_40.f_0 = (uint32_t)((uint32_t)loc_40 + 4u);
            *(uint32_t *)&l_4c = (uint32_t)((uint32_t)loc_4c + 0xfu);
            *(uint32_t *)&l_3c = (uint32_t)((uint32_t)loc_3c - 1u);
            if (loc_3c != 1u)
            {
                eax = (uint32_t)loc_40 + 4u;
                loc_4c = (uint32_t)loc_4c + 0xfu;
                loc_40 = (uint32_t)loc_40 + 4u;
                loc_3c = (uint32_t)loc_3c - 1u;
                goto L_100c9e23;
            }
        E_100ca305:;
            ebx = loc_64;
            loc_58 = l_58.f_0;
            loc_5c = *(uint32_t *)&l_5c;
            loc_60 = l_60.f_0;
        }
    }
L_100ca306:;
E_100ca306:;
    *out_ebx = ebx;
    *out_esi = loc_5c;
    *out_edi = loc_60;
    *out_ebp = loc_58;
    return;
L_100ca294:;
E_100ca294:;
    if (eax != 1u)
    {
        goto L_100ca2b2;
    }
E_100ca299:;
    if ((((struct o_100a4790_0 *)ebx)->f_8ac & 4u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a4790_0 *)ebx)->f_8ac;
        goto L_100ca2b2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100a4790_0 *)ebx)->f_8ac;
E_100ca2a3:;
    ((struct o_100a4790_0 *)ebx)->f_8ac = (uint8_t)((uint8_t)((uint32_t)eax | 4u));
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 4u));
    ecx = 1u;
    goto L_100ca2b4;
L_100ca2b2:;
E_100ca2b2:;
    ecx = 0u;
    goto L_100ca2b4;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_2c
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_4c
#undef l_50
#undef l_51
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
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_PlaceAttachedInRing(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a14) CXiSkeletonActor_PlaceAttachedInRing(((a0) == 0x100c9c25u ? 1u : (a0) == 0x100c9c2bu ? 2u : (a0) == 0x100c9c40u ? 3u : (a0) == 0x100c9c49u ? 4u : (a0) == 0x100c9c55u ? 5u : (a0) == 0x100c9c6fu ? 6u : (a0) == 0x100c9da5u ? 7u : (a0) == 0x100c9da7u ? 8u : (a0) == 0x100c9db2u ? 9u : (a0) == 0x100c9dbau ? 10u : (a0) == 0x100c9e23u ? 11u : (a0) == 0x100c9e2du ? 12u : (a0) == 0x100c9e4au ? 13u : (a0) == 0x100c9e58u ? 14u : (a0) == 0x100c9e69u ? 15u : (a0) == 0x100c9e77u ? 16u : (a0) == 0x100c9f2fu ? 17u : (a0) == 0x100c9f39u ? 18u : (a0) == 0x100c9f48u ? 19u : (a0) == 0x100c9f52u ? 20u : (a0) == 0x100c9f64u ? 21u : (a0) == 0x100c9f70u ? 22u : (a0) == 0x100c9f80u ? 23u : (a0) == 0x100c9f8cu ? 24u : (a0) == 0x100c9f9eu ? 25u : (a0) == 0x100c9faau ? 26u : (a0) == 0x100c9fbau ? 27u : (a0) == 0x100c9fc6u ? 28u : (a0) == 0x100c9fe5u ? 29u : (a0) == 0x100c9fefu ? 30u : (a0) == 0x100c9ffeu ? 31u : (a0) == 0x100ca008u ? 32u : (a0) == 0x100ca01au ? 33u : (a0) == 0x100ca026u ? 34u : (a0) == 0x100ca036u ? 35u : (a0) == 0x100ca042u ? 36u : (a0) == 0x100ca054u ? 37u : (a0) == 0x100ca060u ? 38u : (a0) == 0x100ca070u ? 39u : (a0) == 0x100ca07cu ? 40u : (a0) == 0x100ca0deu ? 41u : (a0) == 0x100ca103u ? 42u : (a0) == 0x100ca10du ? 43u : (a0) == 0x100ca11cu ? 44u : (a0) == 0x100ca126u ? 45u : (a0) == 0x100ca13bu ? 46u : (a0) == 0x100ca14du ? 47u : (a0) == 0x100ca160u ? 48u : (a0) == 0x100ca172u ? 49u : (a0) == 0x100ca187u ? 50u : (a0) == 0x100ca199u ? 51u : (a0) == 0x100ca1acu ? 52u : (a0) == 0x100ca1beu ? 53u : (a0) == 0x100ca215u ? 54u : (a0) == 0x100ca22fu ? 55u : (a0) == 0x100ca27bu ? 56u : (a0) == 0x100ca285u ? 57u : (a0) == 0x100ca294u ? 58u : (a0) == 0x100ca299u ? 59u : (a0) == 0x100ca2a3u ? 60u : (a0) == 0x100ca2b2u ? 61u : (a0) == 0x100ca2b4u ? 62u : (a0) == 0x100ca2b7u ? 63u : (a0) == 0x100ca2bau ? 64u : (a0) == 0x100ca2ceu ? 65u : (a0) == 0x100ca2e0u ? 66u : (a0) == 0x100ca305u ? 67u : (a0) == 0x100ca306u ? 68u : 0u), (struct o_100c9c10_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100c9c10_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
