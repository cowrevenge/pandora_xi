/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008cd90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CalcMove_10XiAtelBuffFv_native_1008cd90.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "CalcMove_10XiAtelBuffFv_inner_step_1008d910.h"
#include "CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5_1008af60.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "VCalibrate2_fn_10177cd0_10177cd0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"
#include "gcZoneCharID_100fc510.h"

/* not converted yet: XiControlActor_UpdateCamera */
#ifdef XI_JUDGE32
#include "XiControlActor_UpdateCamera_100a5e10.h"
#ifdef XI_STACK
#define XiControlActor_UpdateCamera(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) (XiControlActor_UpdateCamera)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define XiControlActor_UpdateCamera(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) (XiControlActor_UpdateCamera)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void XiControlActor_UpdateCamera(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiControlActor_UpdateCamera(sp, ...) (XiControlActor_UpdateCamera)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CalcMove_10XiAtelBuffFv_native(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uint32_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(float *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(float *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10063160_0 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_64;
    uint32_t l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6732 l_40;
    float l_3c;
    struct o_10005a40_v6653 l_38;
    float l_34;
    float l_30;
    struct o_10005a40_v6653 l_2c;
    float l_28;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10063160_0 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d111;
    double d115;
    double d117;
    double d118;
    double d122;
    double d123;
    double d127;
    double d128;
    double d132;
    double d133;
    double d14;
    double d140;
    double d154;
    double d155;
    double d156;
    double d162;
    double d163;
    double d164;
    double d170;
    double d171;
    double d172;
    double d176;
    double d179;
    double d180;
    double d181;
    double d182;
    double d183;
    double d184;
    double d188;
    double d189;
    double d193;
    double d194;
    double d198;
    double d199;
    double d203;
    double d204;
    double d208;
    double d209;
    double d213;
    double d214;
    double d218;
    double d224;
    double d225;
    double d226;
    double d234;
    double d235;
    double d236;
    double d30;
    double d31;
    double d40;
    double d50;
    double d51;
    double d52;
    double d60;
    double d61;
    double d62;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_34_f;
    double loc_38_f;
    uintptr_t loc_3c;
    double loc_3c_f;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uint32_t t106;
    uint32_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t112;
    uintptr_t t113;
    uint32_t t114;
    uint32_t t116;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uint32_t t17;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t18;
    uintptr_t t185;
    uint32_t t186;
    uintptr_t t187;
    uintptr_t t19;
    uintptr_t t190;
    uint32_t t191;
    uintptr_t t192;
    uintptr_t t195;
    uint32_t t196;
    uintptr_t t197;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uint32_t t201;
    uintptr_t t202;
    uintptr_t t205;
    uint32_t t206;
    uintptr_t t207;
    struct o_10005a40_v7208 *t21;
    uintptr_t t210;
    uint32_t t211;
    uintptr_t t212;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uint32_t t219;
    uintptr_t t22;
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uintptr_t t23;
    uintptr_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uintptr_t t233;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t24;
    uintptr_t t240;
    uintptr_t t241;
    uintptr_t t242;
    uintptr_t t243;
    uintptr_t t244;
    uintptr_t t245;
    uintptr_t t246;
    uintptr_t t247;
    uintptr_t t248;
    uintptr_t t249;
    uint32_t t25;
    uintptr_t t250;
    uintptr_t t251;
    uintptr_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t255;
    uintptr_t t256;
    uintptr_t t257;
    uintptr_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uintptr_t t261;
    uintptr_t t262;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t265;
    uintptr_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uintptr_t t269;
    uintptr_t t27;
    uintptr_t t270;
    uintptr_t t271;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_1000d400_0 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    struct o_10005a40_v7208 *t5;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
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
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cdbb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cdce;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cdd2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cdd7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cddc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cde5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cde9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cdf2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008ce3f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008ce48;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008ce56;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008ce6b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008ce75;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008ce7e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008ce87;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008ce91;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008ce9a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cea2;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cea9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008ceb8;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cebc;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cec5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cecd;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008ceda;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1008cf31;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1008cf42;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1008cf47;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1008cf56;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1008cf62;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008cf6b;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008cf74;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008cf7b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1008cf8a;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008cfc3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008cfcd;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008cfd8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008cfe8;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008cff1;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008cff9;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_1008d00d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d026;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d079;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d084;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d08d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d095;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_50 = l_50.f_0;
            goto E_1008d0a9;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d0c3;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d116;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d124;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d12c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d13a;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d144;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d188;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d1a2;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d1b7;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d1c5;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d209;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d215;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d21d;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d22b;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d282;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d295;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d2bd;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d2ca;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d2d2;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d2f9;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d30a;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d313;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d332;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d340;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d359;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d3ad;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d3be;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d3e3;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d41e;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d428;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d433;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d43e;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d499;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1008d4a4;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1008d4f9;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d51f;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d529;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d52d;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d531;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d535;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d539;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d54f;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d57e;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d58a;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d593;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d5b2;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d5c2;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d684;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d69c;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d6a6;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d6b1;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d6ba;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d717;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            goto E_1008d720;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            goto E_1008d77a;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d77d;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d787;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d78f;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d79a;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d7e6;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d7f5;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d802;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d836;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d840;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d844;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d848;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d84c;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d850;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d854;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d8b9;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = *(uint32_t *)&l_3c;
            loc_38_f = l_38.f_0;
            loc_34_f = l_34;
            goto E_1008d8fc;
        default:
            break;
    }
    l_40.f_0 = in_ebx;
    l_44.f_0 = in_ebp;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    t1 = (uint32_t)((struct o_1008cd90_1 *)self)->f_12c_4 & 0xfffffffdu;
    t2 = ((struct o_1008cd90_1 *)self)->f_120_4;
    ((struct o_1008cd90_1 *)self)->f_12c_4 = t1;
    if (((uint32_t)t2 & 0x200u) == 0u)
    {
        eax = t2;
        ecx = self;
        edx = t1;
        loc_40 = in_ebx;
        loc_44 = in_ebp;
        loc_48 = in_esi;
        loc_4c = in_edi;
    }
    else
    {
        eax = t2;
        edx = t1;
    E_1008cdbb:;
        if (((uint32_t)((struct o_1008cd90_1 *)self)->f_78 & 0xff000000u) == 0u)
        {
            ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_1008cd90_1 *)self)->f_ee;
        E_1008ceb8:;
            if (((uint8_t)ecx) == 0u)
            {
                goto L_1008cec5;
            }
        E_1008cebc:;
            if (((uint8_t)ecx) != 6u)
            {
                loc_40 = in_ebx;
                loc_44 = in_ebp;
                loc_48 = in_esi;
                loc_4c = in_edi;
                goto L_1008cf6b;
            }
        L_1008cec5:;
        E_1008cec5:;
            if (((int8_t)eax) >= 0)
            {
                goto L_1008cf62;
            }
        E_1008cecd:;
            if (g_104807f5 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | g_104807f5;
                goto L_1008cf62;
            }
        E_1008ceda:;
            t19 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_d4->f_260->f_154;
            *(uint32_t *)&l_3c = (uint32_t)t19;
            *out_eax = ((struct o_1008cd90_v751 *)((struct o_1008cd90_1 *)self)->f_a0)->f_0;
            *out_edx = t19;
            t20 = ((struct o_1008cd90_v751 *)((struct o_1008cd90_1 *)self)->f_a0)->f_0;
            t21 = (struct o_10005a40_v7208 *)XI_CALL_AT(-76, (uintptr_t)((struct o_1008cd90_v586 *)t20)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008cd90_1 *)self)->f_a0, (uintptr_t)0u, 0u);
            t22 = (*out_edx);
            t23 = t21->f_4;
            l_50.f_0 = t23;
            t24 = *(uint32_t *)&l_3c;
            l_54.f_0 = t24;
            t25 = CalcMove_10XiAtelBuffFv_inner_step((void *)(*out_ecx), t24, t23, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
            t26 = (t25 & 1u) * 2u;
            t27 = (uint32_t)t26 ^ ((uint32_t)((struct o_1008cd90_1 *)self)->f_12c_4 & 0xfffffffdu);
            t28 = ((struct o_1008cd90_1 *)self)->f_12c_4;
            t29 = ((struct o_1008cd90_1 *)self)->f_f0;
            ((struct o_1008cd90_1 *)self)->f_12c_4 = t27;
            if (((int16_t)t29) > 0)
            {
                eax = t26;
                ecx = (uint32_t)t28 & 0xfffffffdu;
                edx = t27;
                loc_40 = in_ebx;
                loc_44 = in_ebp;
                loc_48 = in_esi;
                loc_4c = in_edi;
            }
            else
            {
                eax = t26;
                ecx = (uint32_t)t28 & 0xfffffffdu;
                edx = t27;
                edi = t24;
            E_1008cf31:;
                d30 = (double)((struct o_1008cd90_1 *)self)->f_e4;
                d31 = (double)l_3c;
                if (d30 == d31)
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, d31, (*pnx_top), 0u, (uint32_t)in_fswx));
                    loc_40 = l_40.f_0;
                    loc_44 = l_44.f_0;
                    loc_48 = l_48.f_0;
                    loc_4c = l_4c.f_0;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, d31, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_1008cf42:;
                    if (((uint32_t)edx & 8u) == 0u)
                    {
                    E_1008cf47:;
                        l_50.f_0 = edi;
                        t32 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_e4;
                        l_54.f_0 = t32;
                        *out_edx = t32;
                        (XI_AT(-88) CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5((struct o_1008af60_0 *)self, t32, edi, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
                        t33 = (*out_ecx);
                        t34 = (*out_edx);
                        ecx = t33;
                        edx = t34;
                    }
                E_1008cf56:;
                    t35 = *(uint32_t *)&l_3c;
                    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_e4 = (uint32_t)t35;
                    eax = t35;
                    loc_40 = l_40.f_0;
                    loc_44 = l_44.f_0;
                    loc_48 = l_48.f_0;
                    loc_4c = l_4c.f_0;
                }
            }
        }
        else
        {
            ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_1008cd90_1 *)self)->f_ee;
        E_1008cdce:;
            if (((uint8_t)ecx) == 0u)
            {
                goto L_1008cde5;
            }
        E_1008cdd2:;
            if (((uint8_t)ecx) == 1u)
            {
                goto L_1008cde5;
            }
        E_1008cdd7:;
            if (((uint8_t)ecx) == 2u)
            {
                goto L_1008cde5;
            }
        E_1008cddc:;
            if (((uint8_t)ecx) != 8u)
            {
                loc_40 = in_ebx;
                loc_44 = in_ebp;
                loc_48 = in_esi;
                loc_4c = in_edi;
                goto L_1008cf6b;
            }
        L_1008cde5:;
        E_1008cde5:;
            if (((int8_t)eax) >= 0)
            {
                goto L_1008ce3f;
            }
        E_1008cde9:;
            if (g_104807f5 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | g_104807f5;
                goto L_1008ce3f;
            }
        E_1008cdf2:;
            t3 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_d4->f_260->f_154;
            *(uint32_t *)&l_3c = (uint32_t)t3;
            *out_eax = ((struct o_1008cd90_v751 *)((struct o_1008cd90_1 *)self)->f_a0)->f_0;
            *out_edx = t3;
            t4 = ((struct o_1008cd90_v751 *)((struct o_1008cd90_1 *)self)->f_a0)->f_0;
            t5 = (struct o_10005a40_v7208 *)XI_CALL_AT(-76, (uintptr_t)((struct o_1008cd90_v586 *)t4)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008cd90_1 *)self)->f_a0, (uintptr_t)0u, 0u);
            t6 = (*out_edx);
            t7 = t5->f_4;
            l_50.f_0 = t7;
            t8 = *(uint32_t *)&l_3c;
            l_54.f_0 = t8;
            *out_edx = t6;
            t9 = CalcMove_10XiAtelBuffFv_inner_step((void *)(*out_ecx), t8, t7, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
            t10 = (*out_edx);
            t11 = ((t9 & 1u) * 2u) ^ ((uint32_t)((struct o_1008cd90_1 *)self)->f_12c_4 & 0xfffffffdu);
            t12 = ((struct o_1008cd90_1 *)self)->f_12c_4;
            ((struct o_1008cd90_1 *)self)->f_12c_4 = t11;
            eax = t11;
            ecx = (uint32_t)t12 & 0xfffffffdu;
            edx = t10;
            edi = t8;
            loc_3c = *(uint32_t *)&l_3c;
        L_1008ce48:;
        E_1008ce48:;
            if (((int16_t)((struct o_1008cd90_1 *)self)->f_f0) > 0)
            {
                loc_40 = in_ebx;
                loc_44 = in_ebp;
                loc_48 = in_esi;
                loc_4c = in_edi;
            }
            else
            {
            E_1008ce56:;
                d14 = (double)((struct o_1008cd90_1 *)self)->f_e4;
                if (d14 == cow_bits2f((uint32_t)loc_3c))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, cow_bits2f((uint32_t)loc_3c), (*pnx_top), 0u, (uint32_t)in_fswx));
                    loc_40 = in_ebx;
                    loc_44 = in_ebp;
                    loc_48 = in_esi;
                    loc_4c = in_edi;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, cow_bits2f((uint32_t)loc_3c), (*pnx_top), 0u, (uint32_t)in_fswx));
                E_1008ce6b:;
                    if (((int8_t)((struct o_1008cd90_1 *)self)->f_120_1) >= 0)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008cd90_1 *)self)->f_120_1;
                        goto L_1008ce91;
                    }
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008cd90_1 *)self)->f_120_1;
                E_1008ce75:;
                    if (g_104807f5 == 0u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | g_104807f5;
                        goto L_1008ce91;
                    }
                    eax = ((uint32_t)eax & 0xffffff00u) | g_104807f5;
                E_1008ce7e:;
                    if ((((struct o_1008cd90_1 *)self)->f_12c_1 & 8u) != 0u)
                    {
                        goto L_1008cea9;
                    }
                E_1008ce87:;
                    l_50.f_0 = edi;
                    t15 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_e4;
                    l_54.f_0 = t15;
                    eax = t15;
                    loc_50 = edi;
                    loc_54 = t15;
                L_1008cea2:;
                E_1008cea2:;
                    *out_eax = eax;
                    t17 = (XI_AT(-88) CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5((struct o_1008af60_0 *)self, loc_54, loc_50, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
                    t18 = (*out_ecx);
                    eax = t17;
                    ecx = t18;
                    loc_3c = *(uint32_t *)&l_3c;
                L_1008cea9:;
                E_1008cea9:;
                    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_e4 = (uint32_t)loc_3c;
                    edx = loc_3c;
                    loc_40 = in_ebx;
                    loc_44 = in_ebp;
                    loc_48 = in_esi;
                    loc_4c = in_edi;
                }
            }
        }
    }
L_1008cf6b:;
E_1008cf6b:;
    if (g_10480aed != 0u)
    {
    E_1008cf74:;
        if (((struct o_1008cd90_1 *)self)->f_78 != 0)
        {
            eax = ((struct o_1008cd90_1 *)self)->f_78;
        E_1008cf7b:;
            *out_eax = eax;
            *out_ecx = ecx;
            t37 = ((struct o_1000d400_0 *)gcZoneCharID(out_edx));
            t38 = (*out_ecx);
            if (t37->f_4 == ((struct o_1008cd90_1 *)self)->f_78)
            {
                ecx = t38;
                edx = t37->f_4;
                loc_40 = l_40.f_0;
                loc_44 = l_44.f_0;
                loc_48 = l_48.f_0;
                loc_4c = l_4c.f_0;
            }
            else
            {
                edx = t37->f_4;
            E_1008cf8a:;
                l_50.f_0 = self + 0x24u;
                l_54.f_0 = (uintptr_t)(&l_10);
                *out_eax = self + 0x24u;
                t39 = fn_10026e90((struct o_10026e90_0 *)(&l_10), (struct o_10026e90_1 *)(self + 0x24u), out_edx);
                d40 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_4)->f_0) - ((double)g_10329a08));
                l_50.f_0 = 0x3f000000u;
                l_54.f_0 = 0x80808080u;
                ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0 = (float)((float)((double)((float)d40)));
                l_58.f_0 = (uintptr_t)(&l_10);
                *out_edx = (uintptr_t)(&l_10);
                t41 = g_10631f24;
                (XI_AT(-92) VCalibrate2_fn_10177cd0(0u, t41, &l_10, 0x80808080u, 0x3f000000u, (*out_esi)));
                t42 = (*out_ecx);
                t43 = (*out_edx);
                ecx = t42;
                edx = t43;
                loc_40 = l_40.f_0;
                loc_44 = l_44.f_0;
                loc_48 = l_48.f_0;
                loc_4c = l_4c.f_0;
            }
        }
    }
E_1008cfc3:;
    if (((int8_t)((struct o_1008cd90_1 *)self)->f_120_4) >= 0)
    {
        eax = ((struct o_1008cd90_1 *)self)->f_120_4;
    E_1008cfcd:;
        ((struct o_1008cd90_1 *)self)->f_120_4 = (uint32_t)((uint32_t)eax & 0xffdfffffu);
    }
E_1008cfd8:;
    if (((struct o_1008cd90_1 *)self)->f_170 == 0x1au)
    {
        eax = ((struct o_1008cd90_1 *)self)->f_170;
        goto L_1008cff1;
    }
    eax = ((struct o_1008cd90_1 *)self)->f_170;
E_1008cfe8:;
    if (eax != 0x1bu)
    {
        goto L_1008d079;
    }
L_1008cff1:;
E_1008cff1:;
    if (((uint32_t)((struct o_1008cd90_1 *)self)->f_120_4 & 0x200u) != 0u)
    {
    E_1008cff9:;
        l_50.f_0 = (uintptr_t)(&g_1032fd4c);
        *out_eax = eax;
        t44 = CYyObject_IsKindOf((uintptr_t *)((struct o_1008cd90_1 *)self)->f_a0, (uintptr_t)(&g_1032fd4c), edx, &pnx_callee_eax, out_edx);
        t45 = (*out_edx);
        if (((uint8_t)t44) == 0u)
        {
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
        }
        else
        {
            edx = t45;
        E_1008d00d:;
            t46 = ((struct o_1008cd90_1 *)self)->f_a0 + 0x624u;
            l_50.f_0 = t46;
            l_54.f_0 = (uintptr_t)(&l_30);
            VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_30), (struct o_10026eb0_1 *)t46, &pnx_callee_eax, out_edx);
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
        }
    }
E_1008d026:;
    t47 = *(uint32_t *)&l_30;
    t48 = *(uint32_t *)&l_2c.f_0;
    t49 = *(uint32_t *)&l_28;
    d50 = xi_fr(pnx_fcw, ((double)l_30) - ((double)g_10485a18));
    *(uint32_t *)&g_10485a18 = (uint32_t)t47;
    g_10485a08 = (float)((float)d50);
    d51 = xi_fr(pnx_fcw, ((double)l_2c.f_0) - ((double)g_10485a1c));
    *(uint32_t *)&g_10485a1c = t48;
    g_10485a0c = (float)((float)d51);
    d52 = xi_fr(pnx_fcw, ((double)l_28) - ((double)g_10485a20));
    *(uint32_t *)&g_10485a20 = (uint32_t)t49;
    g_10485a10 = (float)((float)d52);
    ((struct o_1008cd90_1 *)self)->f_120_4 = (uint32_t)((uint32_t)((struct o_1008cd90_1 *)self)->f_120_4 | 0x200000u);
    ecx = t49;
    edx = t47;
L_1008d079:;
E_1008d079:;
    if (((struct o_1008cd90_1 *)self)->f_170 == 0x1du)
    {
        eax = ((struct o_1008cd90_1 *)self)->f_170;
        goto L_1008d08d;
    }
    eax = ((struct o_1008cd90_1 *)self)->f_170;
E_1008d084:;
    if (eax != 0x1eu)
    {
        goto L_1008d116;
    }
L_1008d08d:;
E_1008d08d:;
    if (((uint32_t)((struct o_1008cd90_1 *)self)->f_120_4 & 0x200u) != 0u)
    {
    E_1008d095:;
        l_50.f_0 = (uintptr_t)(&g_1032fd4c);
        *out_eax = eax;
        t53 = ((struct o_1008cd90_1 *)self)->f_a0;
        t54 = CYyObject_IsKindOf((uintptr_t *)t53, (uintptr_t)(&g_1032fd4c), edx, &pnx_callee_eax, out_edx);
        t55 = (*out_ecx);
        if (((uint8_t)t54) == 0u)
        {
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
        }
        else
        {
            ecx = t55;
        E_1008d0a9:;
            t56 = ((struct o_1008cd90_1 *)self)->f_a0 + 0x624u;
            l_50.f_0 = t56;
            l_54.f_0 = (uintptr_t)(&l_30);
            VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_30), (struct o_10026eb0_1 *)t56, &pnx_callee_eax, out_edx);
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
        }
    }
E_1008d0c3:;
    t57 = *(uint32_t *)&l_30;
    t58 = *(uint32_t *)&l_28;
    t59 = *(uint32_t *)&l_2c.f_0;
    d60 = xi_fr(pnx_fcw, ((double)l_30) - ((double)g_104859f8));
    *(uint32_t *)&g_104859f8 = (uint32_t)t57;
    g_104859e8 = (float)((float)d60);
    d61 = xi_fr(pnx_fcw, ((double)l_2c.f_0) - ((double)g_104859fc));
    *(uint32_t *)&g_104859fc = t59;
    g_104859ec = (float)((float)d61);
    d62 = xi_fr(pnx_fcw, ((double)l_28) - ((double)g_10485a00));
    *(uint32_t *)&g_10485a00 = (uint32_t)t58;
    g_104859f0 = (float)((float)d62);
    ((struct o_1008cd90_1 *)self)->f_120_4 = (uint32_t)((uint32_t)((struct o_1008cd90_1 *)self)->f_120_4 | 0x200000u);
    ecx = t57;
    edx = t59;
L_1008d116:;
E_1008d116:;
    if (((int8_t)((struct o_1008cd90_1 *)self)->f_120_4) >= 0)
    {
        eax = ((struct o_1008cd90_1 *)self)->f_120_4;
        goto L_1008d209;
    }
    eax = ((struct o_1008cd90_1 *)self)->f_120_4;
E_1008d124:;
    if (((uint32_t)eax & 0x200u) == 0u)
    {
        goto L_1008d8fc;
    }
E_1008d12c:;
    if (((struct o_1008cd90_1 *)self)->f_d4 == 0)
    {
        goto L_1008d8fc;
    }
    ecx = (uintptr_t)((struct o_1008cd90_1 *)self)->f_d4;
E_1008d13a:;
    if (((struct o_1008cd90_v748 *)ecx)->f_264 == 0u)
    {
    E_1008d144:;
        t63 = *(uint32_t *)&((struct o_1008cd90_v751 *)((struct o_1008cd90_1 *)self)->f_a0)->f_34;
        t64 = ((struct o_1008cd90_1 *)self)->f_a0;
        ((struct o_1008cd90_v749 *)ecx)->f_260->f_140 = t63;
        t65 = *(uint32_t *)&((struct o_1008cd90_v751 *)t64)->f_38;
        ((struct o_1008cd90_v749 *)ecx)->f_260->f_144 = t65;
        t66 = *(uint32_t *)&((struct o_1008cd90_v751 *)t64)->f_3c;
        ((struct o_1008cd90_v749 *)ecx)->f_260->f_148 = t66;
        t67 = ((struct o_1008cd90_v751 *)t64)->f_40;
        ((struct o_1008cd90_v749 *)ecx)->f_260->f_14c = t67;
    }
E_1008d188:;
    if (((struct o_1008cd90_1 *)self)->f_d4->f_25c == (uintptr_t)((struct o_1008cd90_1 *)self)->f_d4->f_260)
    {
        goto L_1008d8fc;
    }
    esi = (uintptr_t)((struct o_1008cd90_1 *)self)->f_d4;
E_1008d1a2:;
    if (g_10480af0.a_0[((struct o_10023bd0_v525 *)esi)->f_2] == 0)
    {
        goto L_1008d8fc;
    }
    eax = g_10480af0.a_0[((struct o_10023bd0_v525 *)esi)->f_2];
E_1008d1b7:;
    if (((struct o_1004e8d0_v14810 *)eax)->f_a0 == 0u)
    {
        goto L_1008d8fc;
    }
    eax = ((struct o_1004e8d0_v14810 *)eax)->f_a0;
E_1008d1c5:;
    t68 = ((struct o_1008cd90_v764 *)eax)->f_34;
    ((struct o_1008cd90_v765 *)esi)->f_260->f_140 = t68;
    t69 = ((struct o_1008cd90_v764 *)eax)->f_38;
    ((struct o_1008cd90_v765 *)esi)->f_260->f_144 = t69;
    t70 = ((struct o_1008cd90_v764 *)eax)->f_3c;
    ((struct o_1008cd90_v765 *)esi)->f_260->f_148 = t70;
    t71 = ((struct o_1008cd90_v764 *)eax)->f_40;
    ((struct o_1008cd90_v765 *)esi)->f_260->f_14c = t71;
    *out_ebx = loc_40;
    *out_esi = loc_48;
    *out_edi = loc_4c;
    *out_ebp = loc_44;
    return;
L_1008ce3f:;
E_1008ce3f:;
    t13 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_18_4;
    *(uint32_t *)&l_3c = (uint32_t)t13;
    edx = t13;
    edi = t13;
    loc_3c = t13;
    goto L_1008ce48;
L_1008ce91:;
E_1008ce91:;
    if ((((struct o_1008cd90_1 *)self)->f_12c_1 & 4u) != 0u)
    {
        goto L_1008cea9;
    }
E_1008ce9a:;
    l_50.f_0 = edi;
    t16 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_e4;
    l_54.f_0 = t16;
    loc_50 = edi;
    loc_54 = t16;
    goto L_1008cea2;
L_1008cf62:;
E_1008cf62:;
    t36 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_18_4;
    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_e4 = (uint32_t)t36;
    ecx = t36;
    loc_40 = in_ebx;
    loc_44 = in_ebp;
    loc_48 = in_esi;
    loc_4c = in_edi;
    goto L_1008cf6b;
L_1008d209:;
E_1008d209:;
    if (((uint32_t)((struct o_1008cd90_1 *)self)->f_1d0 & 0x200u) != 0u)
    {
    E_1008d215:;
        if (((uint32_t)eax & 0x200u) != 0u)
        {
        E_1008d21d:;
            if (((uint32_t)((struct o_1008cd90_1 *)self)->f_12c_4 >> 0xdu) & 1u)
            {
            E_1008d295:;
                l_50.f_0 = 0u;
                *out_eax = eax;
                *out_edx = edx;
                t88 = (XI_AT(-84) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)g_1057876c, 0u, (*out_edx), out_ecx, out_edx));
                t89 = (*out_edx);
                l_50.f_0 = 0u;
                t90 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_1047d600), 0, (*out_edx), out_edx);
                t91 = (*out_ecx);
                t92 = ((struct o_1008cd90_1 *)self)->f_a0;
                l_50.f_0 = t92;
                *out_ebx = 0x200000u;
                *out_ecx = t91;
                *out_edx = t92;
                {
                    pnx_callee_eax = (*out_eax);
                    t93 = (XiControlActor_UpdateCamera(-84, 0x0u, t92, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
                }
                t94 = (*out_ecx);
                t95 = (*out_edx);
                eax = t93;
                ecx = t94;
                edx = t95;
                loc_40 = l_40.f_0;
                loc_44 = l_44.f_0;
                loc_48 = l_48.f_0;
                loc_4c = l_4c.f_0;
            }
            else
            {
            E_1008d22b:;
                t72 = *(uint32_t *)&((struct o_1008cd90_v751 *)((struct o_1008cd90_1 *)self)->f_a0)->f_34;
                t73 = ((struct o_1008cd90_1 *)self)->f_a0;
                *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_24_4 = (uint32_t)t72;
                t74 = *(uint32_t *)&((struct o_1008cd90_v751 *)t73)->f_38;
                *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_28_4 = (uint32_t)t74;
                t75 = *(uint32_t *)&((struct o_1008cd90_v751 *)t73)->f_3c;
                *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_2c_4 = (uint32_t)t75;
                t76 = *(uint32_t *)&((struct o_1008cd90_v751 *)((struct o_1008cd90_1 *)self)->f_a0)->f_34;
                t77 = ((struct o_1008cd90_1 *)self)->f_a0;
                ((struct o_1008cd90_1 *)self)->a_0_120[0].f_44 = t76;
                t78 = *(uint32_t *)&((struct o_1008cd90_v751 *)t77)->f_38;
                ((struct o_1008cd90_1 *)self)->a_0_120[0].f_48_4 = t78;
                t79 = *(uint32_t *)&((struct o_1008cd90_v751 *)t77)->f_3c;
                ((struct o_1008cd90_1 *)self)->a_0_120[0].f_4c = t79;
                t80 = *(uint32_t *)&((struct o_1008cd90_v751 *)((struct o_1008cd90_1 *)self)->f_a0)->f_44;
                t81 = ((struct o_1008cd90_1 *)self)->f_a0;
                *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_34_4 = (uint32_t)t80;
                t82 = *(uint32_t *)&((struct o_1008cd90_v751 *)t81)->f_48;
                *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_38_4 = (uint32_t)t82;
                t83 = *(uint32_t *)&((struct o_1008cd90_v751 *)t81)->f_4c;
                *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_3c_4 = (uint32_t)t83;
                if (g_10358188 == 0u)
                {
                    eax = ((uint32_t)t83 & 0xffffff00u) | g_10358188;
                    ecx = t80;
                    edx = t82;
                }
                else
                {
                    eax = ((uint32_t)t83 & 0xffffff00u) | g_10358188;
                    edx = t82;
                E_1008d282:;
                    t84 = ((struct o_1008cd90_1 *)self)->f_a0;
                    l_50.f_0 = t84;
                    *out_eax = eax;
                    *out_edx = edx;
                    t85 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&g_1047d600), (struct o_100814f0_1 *)t84, (*out_edx), out_edx);
                    t86 = (*out_ecx);
                    t87 = (*out_edx);
                    eax = t85;
                    ecx = t86;
                    edx = t87;
                    loc_40 = l_40.f_0;
                    loc_44 = l_44.f_0;
                    loc_48 = l_48.f_0;
                    loc_4c = l_4c.f_0;
                }
            }
        }
    }
E_1008d2bd:;
    if (g_104808fa != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104808fa;
        goto L_1008d58a;
    }
E_1008d2ca:;
    if (((uint32_t)((struct o_1008cd90_1 *)self)->f_120_4 & 0x200u) == 0u)
    {
    E_1008d2f9:;
        l_50.f_0 = self + 4u;
        l_54.f_0 = (uintptr_t)(&l_20);
        *out_eax = (uintptr_t)(&l_20);
        *out_ecx = ecx;
        *out_edx = edx;
        t102 = fn_10026e90((struct o_10026e90_0 *)(&l_20), (struct o_10026e90_1 *)(self + 4u), out_edx);
        t103 = (*out_ecx);
        t104 = (*out_edx);
        eax = t102;
        ecx = t103;
        edx = t104;
    }
    else
    {
    E_1008d2d2:;
        t96 = ((struct o_1008cd90_1 *)self)->f_a0 + 0x34u;
        l_50.f_0 = t96;
        l_54.f_0 = (uintptr_t)(&l_20);
        *out_eax = t96;
        *out_ecx = (uintptr_t)(&l_20);
        t97 = fn_10026e90((struct o_10026e90_0 *)(&l_20), (struct o_10026e90_1 *)t96, out_edx);
        t98 = (*out_ecx);
        l_58.f_0 = (uintptr_t)(&l_20);
        l_5c.f_0 = self + 4u;
        *out_ecx = t98;
        *out_edx = (uintptr_t)(&l_20);
        t99 = fn_10026e90((struct o_10026e90_0 *)(self + 4u), (struct o_10026e90_1 *)(&l_20), out_edx);
        t100 = (*out_ecx);
        t101 = (*out_edx);
        eax = t99;
        ecx = t100;
        edx = t101;
    }
E_1008d30a:;
    if (((struct o_1008cd90_1 *)self)->f_126_1 & 1u)
    {
    E_1008d313:;
        t105 = ((struct o_1008cd90_1 *)self)->f_124_4;
        t106 = ((struct o_1008cd90_1 *)self)->f_164;
        ((struct o_1008cd90_1 *)self)->f_f0 = (uint16_t)((uint16_t)t106);
        ((struct o_1008cd90_1 *)self)->f_124_4 = (uint32_t)((uint32_t)t105 & 0xfffeffffu);
        eax = (uint32_t)t105 & 0xfffeffffu;
        ecx = ((uint32_t)ecx & 0xffff0000u) | t106;
    }
E_1008d332:;
    if (((int16_t)((struct o_1008cd90_1 *)self)->f_f0) <= 0)
    {
    E_1008d3e3:;
        t145 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_34_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_14_4 = (uint32_t)t145;
        t146 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_38_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_18_4 = (uint32_t)t146;
        t147 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_3c_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_1c_4 = (uint32_t)t147;
        t148 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_24_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4 = (uint32_t)t148;
        t149 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_28_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4 = (uint32_t)t149;
        t150 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_2c_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4 = (uint32_t)t150;
        t151 = ((struct o_1008cd90_1 *)self)->f_124_4;
        ((struct o_1008cd90_1 *)self)->f_f0 = (uint16_t)0u;
        t152 = ((uint32_t)t151 & 0xffff00ffu) | ((((uint32_t)t151 >> 8u) & 0x7fu) << 8u);
        ((struct o_1008cd90_1 *)self)->f_124_4 = t152;
        edx = t148;
    }
    else
    {
    E_1008d340:;
        t107 = (uint32_t)((int16_t)((struct o_1008cd90_1 *)self)->f_f0);
        *(uint32_t *)&l_34 = t107;
        *out_ecx = ecx;
        *out_edx = edx;
        t108 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t109 = (*out_ecx);
        t110 = (*out_edx);
        d111 = xi_fpop(pnx_st, pnx_top);
        *out_ecx = t109;
        *out_edx = t110;
        xi_fpush(pnx_st, pnx_top, d111);
        t112 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t113 = (*out_ecx);
        t114 = (uint32_t)(*out_edx);
        if (((int32_t)t107) <= ((int32_t)t112))
        {
        E_1008d3ad:;
            t134 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_24_4;
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4 = (uint32_t)t134;
            t135 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_28_4;
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4 = (uint32_t)t135;
            t136 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_2c_4;
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4 = (uint32_t)t136;
            eax = t135;
            ecx = t136;
            edx = t134;
        }
        else
        {
            eax = t112;
            ecx = t113;
            edx = t114;
        E_1008d359:;
            d115 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_24_4) - ((double)l_20.f_0)) / ((double)((int32_t)(*(uint32_t *)&l_34))));
            t116 = *(uint32_t *)&l_34;
            ((struct o_1008cd90_1 *)self)->f_54_4 = (float)((float)d115);
            d117 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_28_4) - ((double)l_1c.f_0)) / ((double)((int32_t)t116)));
            ((struct o_1008cd90_1 *)self)->f_58_4 = (float)((float)d117);
            d118 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_2c_4) - ((double)l_18.f_0)) / ((double)((int32_t)t116)));
            ((struct o_1008cd90_1 *)self)->f_5c_4 = (float)((float)d118);
            *out_ecx = ecx;
            *out_edx = edx;
            t119 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t120 = (*out_ecx);
            t121 = (*out_edx);
            d122 = xi_fpop(pnx_st, pnx_top);
            d123 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d122 * ((double)((struct o_1008cd90_1 *)self)->f_54_4)) + ((double)((struct o_1008cd90_1 *)self)->f_4_4));
            ((struct o_1008cd90_1 *)self)->f_4_4 = (float)((float)d123);
            *out_ecx = t120;
            *out_edx = t121;
            t124 = CTkInputCtrl_fn_10014cf0(t119, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t125 = (*out_ecx);
            t126 = (*out_edx);
            d127 = xi_fpop(pnx_st, pnx_top);
            d128 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d127 * ((double)((struct o_1008cd90_1 *)self)->f_58_4)) + ((double)((struct o_1008cd90_1 *)self)->f_8_4));
            ((struct o_1008cd90_1 *)self)->f_8_4 = (float)((float)d128);
            *out_ecx = t125;
            *out_edx = t126;
            t129 = CTkInputCtrl_fn_10014cf0(t124, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t130 = (*out_ecx);
            t131 = (*out_edx);
            d132 = xi_fpop(pnx_st, pnx_top);
            d133 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d132 * ((double)((struct o_1008cd90_1 *)self)->f_5c_4)) + ((double)((struct o_1008cd90_1 *)self)->f_c_4));
            ((struct o_1008cd90_1 *)self)->f_c_4 = (float)((float)d133);
            eax = t129;
            ecx = t130;
            edx = t131;
        }
    E_1008d3be:;
        *out_ecx = ecx;
        *out_edx = edx;
        t137 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t138 = (*out_ecx);
        t139 = (*out_edx);
        d140 = xi_fpop(pnx_st, pnx_top);
        xi_fpush(pnx_st, pnx_top, d140);
        t141 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        ((struct o_1008cd90_1 *)self)->f_f0 = (uint16_t)((uint16_t)(((struct o_1008cd90_1 *)self)->f_f0 - ((uint16_t)t141)));
        t142 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_34_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_14_4 = (uint32_t)t142;
        t143 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_38_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_18_4 = (uint32_t)t143;
        t144 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_3c_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_1c_4 = (uint32_t)t144;
        edx = t142;
    }
E_1008d41e:;
    if (((int8_t)((struct o_1008cd90_1 *)self)->f_120_4) >= 0)
    {
        eax = ((struct o_1008cd90_1 *)self)->f_120_4;
    E_1008d428:;
        ((struct o_1008cd90_1 *)self)->f_120_4 = (uint32_t)((uint32_t)eax & 0xffdfffffu);
    }
E_1008d433:;
    if (((struct o_1008cd90_1 *)self)->f_170 != 0x1cu)
    {
        eax = ((struct o_1008cd90_1 *)self)->f_170;
        goto L_1008d499;
    }
E_1008d43e:;
    t153 = ((struct o_1008cd90_1 *)self)->f_120_4;
    d154 = xi_fr(pnx_fcw, ((double)g_10485a08) + ((double)((struct o_1008cd90_1 *)self)->f_4_4));
    ((struct o_1008cd90_1 *)self)->f_4_4 = (float)((float)d154);
    d155 = xi_fr(pnx_fcw, ((double)g_10485a0c) + ((double)((struct o_1008cd90_1 *)self)->f_8_4));
    ((struct o_1008cd90_1 *)self)->f_8_4 = (float)((float)d155);
    d156 = xi_fr(pnx_fcw, ((double)g_10485a10) + ((double)((struct o_1008cd90_1 *)self)->f_c_4));
    ((struct o_1008cd90_1 *)self)->f_120_4 = (uint32_t)((uint32_t)t153 | 0x200000u);
    ((struct o_1008cd90_1 *)self)->f_c_4 = (float)((float)d156);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-80) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (struct o_10092c20_1 *)(*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t157 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4;
    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_24_4 = (uint32_t)t157;
    t158 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4;
    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_28_4 = (uint32_t)t158;
    t159 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4;
    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_2c_4 = (uint32_t)t159;
    t160 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4;
    ((struct o_1008cd90_1 *)self)->a_0_120[0].f_44 = t160;
    t161 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4;
    ((struct o_1008cd90_1 *)self)->a_0_120[0].f_48_4 = t161;
    eax = t161;
    ecx = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4;
L_1008d77a:;
E_1008d77a:;
    ((struct o_1008cd90_1 *)self)->a_0_120[0].f_4c = ecx;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    loc_48 = l_48.f_0;
    loc_4c = l_4c.f_0;
L_1008d77d:;
E_1008d77d:;
    if (((struct o_1008cd90_1 *)self)->f_ee == 2u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008cd90_1 *)self)->f_ee;
        goto L_1008d78f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008cd90_1 *)self)->f_ee;
E_1008d787:;
    if (((uint8_t)eax) != 7u)
    {
        goto L_1008d8fc;
    }
L_1008d78f:;
E_1008d78f:;
    if (((struct o_1008cd90_1 *)self)->f_fc == 0x308u)
    {
    E_1008d79a:;
        t242 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4;
        *(uint32_t *)&g_10482f88 = (uint32_t)t242;
        t243 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4;
        *(uint32_t *)&g_10482f8c = (uint32_t)t243;
        t244 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4;
        *(uint32_t *)&g_10482f90 = (uint32_t)t244;
        t245 = ((struct o_1008cd90_1 *)self)->a_0_120[0].f_10_4;
        g_10482f94 = t245;
        t246 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_14_4;
        *(uint32_t *)&(*((float *)((unsigned char *)&g_1048098d.f_0_4 + 3))) = (uint32_t)t246;
        t247 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_18_4;
        *(uint32_t *)&g_10480994 = (uint32_t)t247;
        t248 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_1c_4;
        *(uint32_t *)&g_10480998 = (uint32_t)t248;
        t249 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40));
        g_1048099c = t249;
        g_10480a91 = (uint8_t)1u;
        eax = t249;
    }
E_1008d7e6:;
    if (((struct o_1008cd90_1 *)self)->f_fc == 0x309u)
    {
    E_1008d7f5:;
        if (g_10480a91 != 0u)
        {
        E_1008d802:;
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4 = *(uint32_t *)&g_10482f88;
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4 = *(uint32_t *)&g_10482f8c;
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4 = *(uint32_t *)&g_10482f90;
            t250 = ((struct o_1008cd90_1 *)self)->f_120_4;
            t251 = g_10482f94;
            ((struct o_1008cd90_1 *)self)->a_0_120[0].f_10_4 = t251;
            if ((((uint32_t)t250 >> 8u) & 2u) != 0u)
            {
                eax = t250;
                ecx = t251;
            E_1008d836:;
                if (((struct o_1008cd90_1 *)self)->f_ee == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008cd90_1 *)self)->f_ee;
                    goto L_1008d854;
                }
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008cd90_1 *)self)->f_ee;
            E_1008d840:;
                if (((uint8_t)eax) == 1u)
                {
                    goto L_1008d854;
                }
            E_1008d844:;
                if (((uint8_t)eax) == 2u)
                {
                    goto L_1008d854;
                }
            E_1008d848:;
                if (((uint8_t)eax) == 6u)
                {
                    goto L_1008d854;
                }
            E_1008d84c:;
                if (((uint8_t)eax) == 7u)
                {
                    goto L_1008d854;
                }
            E_1008d850:;
                if (((uint8_t)eax) != 8u)
                {
                    goto L_1008d8b9;
                }
            L_1008d854:;
            E_1008d854:;
                l_50.f_0 = self + 4u;
                t252 = ((struct o_1008cd90_1 *)self)->f_a0 + 0x34u;
                l_54.f_0 = t252;
                *out_ecx = ecx;
                *out_edx = t252;
                fn_10026e90((struct o_10026e90_0 *)t252, (struct o_10026e90_1 *)(self + 4u), out_edx);
                t253 = (*out_ecx);
                t254 = (*out_edx);
                l_58.f_0 = self + 4u;
                t255 = ((struct o_1008cd90_1 *)self)->f_a0 + 0x5fcu;
                l_5c.f_0 = t255;
                *out_eax = t255;
                *out_edx = t254;
                t256 = ((struct o_1008cd90_1 *)self)->f_a0;
                t257 = fn_10026e90((struct o_10026e90_0 *)t255, (struct o_10026e90_1 *)(self + 4u), out_edx);
                t258 = (*out_edx);
                ((struct o_1008cd90_v751 *)t256)->a_13c[76].f_c_4 = 0x3f800000u;
                l_60 = (uint32_t)(self + 4u);
                t259 = ((struct o_1008cd90_1 *)self)->f_a0 + 0x5c4u;
                l_64.f_0 = t259;
                *out_edx = t258;
                t260 = fn_10026e90((struct o_10026e90_0 *)t259, (struct o_10026e90_1 *)(self + 4u), out_edx);
                t261 = (*out_edx);
                l_50.f_0 = self + 4u;
                t262 = ((struct o_1008cd90_1 *)self)->f_a0;
                t263 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)t262, self + 4u, out_edx);
                t264 = (*out_ecx);
                l_50.f_0 = self + 4u;
                t265 = ((struct o_1008cd90_1 *)self)->f_a0 + 0xc4u;
                l_54.f_0 = t265;
                fn_10026e90((struct o_10026e90_0 *)t265, (struct o_10026e90_1 *)(self + 4u), out_edx);
                loc_40 = l_40.f_0;
                loc_44 = l_44.f_0;
                loc_48 = l_48.f_0;
                loc_4c = l_4c.f_0;
            }
        L_1008d8b9:;
        E_1008d8b9:;
            t266 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4;
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_24_4 = (uint32_t)t266;
            t267 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4;
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_28_4 = (uint32_t)t267;
            t268 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4;
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_2c_4 = (uint32_t)t268;
            t269 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4;
            ((struct o_1008cd90_1 *)self)->a_0_120[0].f_44 = t269;
            t270 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4;
            ((struct o_1008cd90_1 *)self)->a_0_120[0].f_48_4 = t270;
            t271 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4;
            ((struct o_1008cd90_1 *)self)->a_0_120[0].f_4c = t271;
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_34_4 = *(uint32_t *)&(*((float *)((unsigned char *)&g_1048098d.f_0_4 + 3)));
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_38_4 = *(uint32_t *)&g_10480994;
            *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_3c_4 = *(uint32_t *)&g_10480998;
            g_10480a91 = (uint8_t)0u;
        }
    }
L_1008d8fc:;
E_1008d8fc:;
    *out_ebx = loc_40;
    *out_esi = loc_48;
    *out_edi = loc_4c;
    *out_ebp = loc_44;
    return;
L_1008d499:;
E_1008d499:;
    if (eax != 0x1fu)
    {
        eax = ((struct o_1008cd90_1 *)self)->f_120_4;
        goto L_1008d4f9;
    }
    eax = ((struct o_1008cd90_1 *)self)->f_120_4;
E_1008d4a4:;
    d162 = xi_fr(pnx_fcw, ((double)g_104859e8) + ((double)((struct o_1008cd90_1 *)self)->f_4_4));
    ((struct o_1008cd90_1 *)self)->f_4_4 = (float)((float)d162);
    d163 = xi_fr(pnx_fcw, ((double)g_104859ec) + ((double)((struct o_1008cd90_1 *)self)->f_8_4));
    ((struct o_1008cd90_1 *)self)->f_8_4 = (float)((float)d163);
    d164 = xi_fr(pnx_fcw, ((double)g_104859f0) + ((double)((struct o_1008cd90_1 *)self)->f_c_4));
    ((struct o_1008cd90_1 *)self)->f_120_4 = (uint32_t)((uint32_t)eax | 0x200000u);
    ((struct o_1008cd90_1 *)self)->f_c_4 = (float)((float)d164);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-80) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (struct o_10092c20_1 *)(*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t165 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4;
    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_24_4 = (uint32_t)t165;
    t166 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4;
    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_28_4 = (uint32_t)t166;
    t167 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4;
    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_2c_4 = (uint32_t)t167;
    t168 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4;
    ((struct o_1008cd90_1 *)self)->a_0_120[0].f_44 = t168;
    t169 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4;
    ((struct o_1008cd90_1 *)self)->a_0_120[0].f_48_4 = t169;
    eax = t169;
    ecx = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4;
    goto L_1008d77a;
L_1008d4f9:;
E_1008d4f9:;
    d170 = xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_24_4) - ((double)l_20.f_0));
    l_34 = (float)((float)((double)((float)d170)));
    d171 = xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_28_4) - ((double)l_1c.f_0));
    l_38.f_0 = (float)((float)((double)((float)d171)));
    d172 = xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_2c_4) - ((double)l_18.f_0));
    l_3c = (float)((float)((double)((float)d172)));
    if ((((uint32_t)eax >> 8u) & 2u) == 0u)
    {
        loc_34_f = (double)((float)d170);
        loc_38_f = (double)((float)d171);
        loc_3c_f = (double)((float)d172);
        goto L_1008d54f;
    }
    loc_34_f = (double)((float)d170);
    loc_38_f = (double)((float)d171);
    loc_3c_f = (double)((float)d172);
E_1008d51f:;
    if (((struct o_1008cd90_1 *)self)->f_ee == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008cd90_1 *)self)->f_ee;
        goto L_1008d539;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008cd90_1 *)self)->f_ee;
E_1008d529:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_1008d539;
    }
E_1008d52d:;
    if (((uint8_t)eax) == 2u)
    {
        goto L_1008d539;
    }
E_1008d531:;
    if (((uint8_t)eax) == 6u)
    {
        goto L_1008d539;
    }
E_1008d535:;
    if (((uint8_t)eax) != 8u)
    {
        goto L_1008d54f;
    }
L_1008d539:;
E_1008d539:;
    *out_eax = eax;
    *out_edx = ((struct o_1008cd90_v751 *)((struct o_1008cd90_1 *)self)->f_a0)->f_0;
    t173 = ((struct o_1008cd90_v751 *)((struct o_1008cd90_1 *)self)->f_a0)->f_0;
    t174 = XI_CALL_AT(-76, (uintptr_t)((struct o_1008cd90_v586 *)t173)->f_19c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008cd90_1 *)self)->f_a0, (uintptr_t)0u, 0u);
    t175 = (*out_edx);
    if (((uint8_t)t174) != 0u)
    {
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
        goto L_1008d8fc;
    }
    eax = t174;
    edx = t175;
    loc_34_f = (double)l_34;
    loc_38_f = (double)l_38.f_0;
    loc_3c_f = (double)l_3c;
L_1008d54f:;
E_1008d54f:;
    d176 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_3c_f * loc_3c_f) + xi_fr(pnx_fcw, loc_38_f * loc_38_f)) + xi_fr(pnx_fcw, loc_34_f * loc_34_f));
    if ((xi_fsw(d176, (double)g_1032d6b8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d176, (double)g_1032d6b8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
    }
    else
    {
        eax = xi_fsw(d176, (double)g_1032d6b8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_1008d57e:;
        *out_eax = eax;
        t177 = (XI_AT(-80) XiAtelBuff_CopyAllSPos((struct o_100929a0_0 *)self, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, out_ecx, out_edx));
        eax = t177;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
    }
    goto L_1008d77d;
L_1008d58a:;
E_1008d58a:;
    if (((struct o_1008cd90_1 *)self)->f_126_1 & 1u)
    {
    E_1008d593:;
        ((struct o_1008cd90_1 *)self)->f_f0 = (uint16_t)((struct o_1008cd90_1 *)self)->f_164;
        t178 = (uint32_t)((struct o_1008cd90_1 *)self)->f_124_4 & 0xfffeffffu;
        ((struct o_1008cd90_1 *)self)->f_124_4 = t178;
        eax = t178;
    }
E_1008d5b2:;
    if (((int16_t)((struct o_1008cd90_1 *)self)->f_f0) <= 0)
    {
    E_1008d684:;
        t221 = ((struct o_1008cd90_1 *)self)->f_124_4;
        ((struct o_1008cd90_1 *)self)->f_f0 = (uint16_t)0u;
        t222 = ((uint32_t)t221 & 0xffff00ffu) | ((((uint32_t)t221 >> 8u) & 0x7fu) << 8u);
        ((struct o_1008cd90_1 *)self)->f_124_4 = t222;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1008cd90_1 *)self)->f_f0;
    E_1008d5c2:;
        *(uint32_t *)&l_34 = (uint32_t)((uint32_t)((int16_t)eax));
        d179 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_24_4) - ((double)((struct o_1008cd90_1 *)self)->f_4_4)) / ((double)((int32_t)((uint32_t)((int16_t)eax)))));
        ((struct o_1008cd90_1 *)self)->f_54_4 = (float)((float)d179);
        d180 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_28_4) - ((double)((struct o_1008cd90_1 *)self)->f_8_4)) / ((double)((int32_t)((uint32_t)((int16_t)eax)))));
        ((struct o_1008cd90_1 *)self)->f_58_4 = (float)((float)d180);
        d181 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_2c_4) - ((double)((struct o_1008cd90_1 *)self)->f_c_4)) / ((double)((int32_t)((uint32_t)((int16_t)eax)))));
        ((struct o_1008cd90_1 *)self)->f_5c_4 = (float)((float)d181);
        d182 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_34_4) - ((double)((struct o_1008cd90_1 *)self)->f_14_4)) * ((double)g_1032a9f0));
        ((struct o_1008cd90_1 *)self)->f_64_4 = (float)((float)d182);
        d183 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_38_4) - ((double)((struct o_1008cd90_1 *)self)->f_18_4)) * ((double)g_1032a9f0));
        ((struct o_1008cd90_1 *)self)->f_68_4 = (float)((float)d183);
        d184 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1008cd90_1 *)self)->f_3c_4) - ((double)((struct o_1008cd90_1 *)self)->f_1c_4)) * ((double)g_1032a9f0));
        ((struct o_1008cd90_1 *)self)->f_6c_4 = (float)((float)d184);
        *out_ecx = (uint32_t)((int16_t)eax);
        *out_edx = edx;
        t185 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t186 = (uint32_t)(*out_ecx);
        t187 = (*out_edx);
        d188 = xi_fpop(pnx_st, pnx_top);
        d189 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d188 * ((double)((struct o_1008cd90_1 *)self)->f_54_4)) + ((double)((struct o_1008cd90_1 *)self)->f_4_4));
        ((struct o_1008cd90_1 *)self)->f_4_4 = (float)((float)d189);
        *out_ecx = t186;
        *out_edx = t187;
        t190 = CTkInputCtrl_fn_10014cf0(t185, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t191 = (uint32_t)(*out_ecx);
        t192 = (*out_edx);
        d193 = xi_fpop(pnx_st, pnx_top);
        d194 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d193 * ((double)((struct o_1008cd90_1 *)self)->f_58_4)) + ((double)((struct o_1008cd90_1 *)self)->f_8_4));
        ((struct o_1008cd90_1 *)self)->f_8_4 = (float)((float)d194);
        *out_ecx = t191;
        *out_edx = t192;
        t195 = CTkInputCtrl_fn_10014cf0(t190, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t196 = (uint32_t)(*out_ecx);
        t197 = (*out_edx);
        d198 = xi_fpop(pnx_st, pnx_top);
        d199 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d198 * ((double)((struct o_1008cd90_1 *)self)->f_5c_4)) + ((double)((struct o_1008cd90_1 *)self)->f_c_4));
        ((struct o_1008cd90_1 *)self)->f_c_4 = (float)((float)d199);
        *out_ecx = t196;
        *out_edx = t197;
        t200 = CTkInputCtrl_fn_10014cf0(t195, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t201 = (uint32_t)(*out_ecx);
        t202 = (*out_edx);
        d203 = xi_fpop(pnx_st, pnx_top);
        d204 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d203 * ((double)((struct o_1008cd90_1 *)self)->f_64_4)) + ((double)((struct o_1008cd90_1 *)self)->f_14_4));
        ((struct o_1008cd90_1 *)self)->f_14_4 = (float)((float)d204);
        *out_ecx = t201;
        *out_edx = t202;
        t205 = CTkInputCtrl_fn_10014cf0(t200, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t206 = (uint32_t)(*out_ecx);
        t207 = (*out_edx);
        d208 = xi_fpop(pnx_st, pnx_top);
        d209 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d208 * ((double)((struct o_1008cd90_1 *)self)->f_68_4)) + ((double)((struct o_1008cd90_1 *)self)->f_18_4));
        ((struct o_1008cd90_1 *)self)->f_18_4 = (float)((float)d209);
        *out_ecx = t206;
        *out_edx = t207;
        t210 = CTkInputCtrl_fn_10014cf0(t205, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t211 = (uint32_t)(*out_ecx);
        t212 = (*out_edx);
        d213 = xi_fpop(pnx_st, pnx_top);
        d214 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d213 * ((double)((struct o_1008cd90_1 *)self)->f_6c_4)) + ((double)((struct o_1008cd90_1 *)self)->f_1c_4));
        ((struct o_1008cd90_1 *)self)->f_1c_4 = (float)((float)d214);
        *out_ecx = t211;
        *out_edx = t212;
        t215 = CTkInputCtrl_fn_10014cf0(t210, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t216 = (*out_ecx);
        t217 = (*out_edx);
        d218 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t217;
        xi_fpush(pnx_st, pnx_top, d218);
        t219 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t220 = (*out_edx);
        ((struct o_1008cd90_1 *)self)->f_f0 = (uint16_t)((uint16_t)(((struct o_1008cd90_1 *)self)->f_f0 - ((uint16_t)t219)));
        edx = t220;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
    }
E_1008d69c:;
    if (((int8_t)((struct o_1008cd90_1 *)self)->f_120_4) < 0)
    {
        eax = ((struct o_1008cd90_1 *)self)->f_120_4;
    }
    else
    {
        eax = ((struct o_1008cd90_1 *)self)->f_120_4;
    E_1008d6a6:;
        ((struct o_1008cd90_1 *)self)->f_120_4 = (uint32_t)((uint32_t)eax & 0xffdfffffu);
        eax = (uint32_t)eax & 0xffdfffffu;
    }
E_1008d6b1:;
    if (((struct o_1008cd90_1 *)self)->f_170 == 0x1cu)
    {
    E_1008d6ba:;
        t223 = ((struct o_1008cd90_1 *)self)->f_120_4;
        d224 = xi_fr(pnx_fcw, ((double)g_10485a08) + ((double)((struct o_1008cd90_1 *)self)->f_4_4));
        ((struct o_1008cd90_1 *)self)->f_4_4 = (float)((float)d224);
        d225 = xi_fr(pnx_fcw, ((double)g_10485a0c) + ((double)((struct o_1008cd90_1 *)self)->f_8_4));
        ((struct o_1008cd90_1 *)self)->f_8_4 = (float)((float)d225);
        d226 = xi_fr(pnx_fcw, ((double)g_10485a10) + ((double)((struct o_1008cd90_1 *)self)->f_c_4));
        ((struct o_1008cd90_1 *)self)->f_120_4 = (uint32_t)((uint32_t)t223 | 0x200000u);
        ((struct o_1008cd90_1 *)self)->f_c_4 = (float)((float)d226);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-80) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (struct o_10092c20_1 *)(*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t227 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_24_4 = (uint32_t)t227;
        t228 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_28_4 = (uint32_t)t228;
        t229 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4;
        *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_2c_4 = (uint32_t)t229;
        t230 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4;
        ((struct o_1008cd90_1 *)self)->a_0_120[0].f_44 = t230;
        t231 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4;
        ((struct o_1008cd90_1 *)self)->a_0_120[0].f_48_4 = t231;
        t232 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4;
        ((struct o_1008cd90_1 *)self)->a_0_120[0].f_4c = t232;
        eax = t231;
        edx = t230;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_4c = l_4c.f_0;
    }
E_1008d717:;
    if (((struct o_1008cd90_1 *)self)->f_170 != 0x1fu)
    {
        goto L_1008d77d;
    }
E_1008d720:;
    t233 = ((struct o_1008cd90_1 *)self)->f_120_4;
    d234 = xi_fr(pnx_fcw, ((double)g_104859e8) + ((double)((struct o_1008cd90_1 *)self)->f_4_4));
    ((struct o_1008cd90_1 *)self)->f_4_4 = (float)((float)d234);
    d235 = xi_fr(pnx_fcw, ((double)g_104859ec) + ((double)((struct o_1008cd90_1 *)self)->f_8_4));
    ((struct o_1008cd90_1 *)self)->f_8_4 = (float)((float)d235);
    d236 = xi_fr(pnx_fcw, ((double)g_104859f0) + ((double)((struct o_1008cd90_1 *)self)->f_c_4));
    ((struct o_1008cd90_1 *)self)->f_120_4 = (uint32_t)((uint32_t)t233 | 0x200000u);
    ((struct o_1008cd90_1 *)self)->f_c_4 = (float)((float)d236);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-80) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (struct o_10092c20_1 *)(*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t237 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4;
    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_24_4 = (uint32_t)t237;
    t238 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4;
    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_28_4 = (uint32_t)t238;
    t239 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4;
    *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_2c_4 = (uint32_t)t239;
    t240 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_4_4;
    ((struct o_1008cd90_1 *)self)->a_0_120[0].f_44 = t240;
    t241 = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_8_4;
    ((struct o_1008cd90_1 *)self)->a_0_120[0].f_48_4 = t241;
    eax = t241;
    ecx = *(uint32_t *)&((struct o_1008cd90_1 *)self)->f_c_4;
    goto L_1008d77a;
    return;
}

#undef XiControlActor_UpdateCamera
#undef free_ftol_10311c6c
#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define CalcMove_10XiAtelBuffFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a9) CalcMove_10XiAtelBuffFv_native(((a0) == 0x1008cdbbu ? 1u : (a0) == 0x1008cdceu ? 2u : (a0) == 0x1008cdd2u ? 3u : (a0) == 0x1008cdd7u ? 4u : (a0) == 0x1008cddcu ? 5u : (a0) == 0x1008cde5u ? 6u : (a0) == 0x1008cde9u ? 7u : (a0) == 0x1008cdf2u ? 8u : (a0) == 0x1008ce3fu ? 9u : (a0) == 0x1008ce48u ? 10u : (a0) == 0x1008ce56u ? 11u : (a0) == 0x1008ce6bu ? 12u : (a0) == 0x1008ce75u ? 13u : (a0) == 0x1008ce7eu ? 14u : (a0) == 0x1008ce87u ? 15u : (a0) == 0x1008ce91u ? 16u : (a0) == 0x1008ce9au ? 17u : (a0) == 0x1008cea2u ? 18u : (a0) == 0x1008cea9u ? 19u : (a0) == 0x1008ceb8u ? 20u : (a0) == 0x1008cebcu ? 21u : (a0) == 0x1008cec5u ? 22u : (a0) == 0x1008cecdu ? 23u : (a0) == 0x1008cedau ? 24u : (a0) == 0x1008cf31u ? 25u : (a0) == 0x1008cf42u ? 26u : (a0) == 0x1008cf47u ? 27u : (a0) == 0x1008cf56u ? 28u : (a0) == 0x1008cf62u ? 29u : (a0) == 0x1008cf6bu ? 30u : (a0) == 0x1008cf74u ? 31u : (a0) == 0x1008cf7bu ? 32u : (a0) == 0x1008cf8au ? 33u : (a0) == 0x1008cfc3u ? 34u : (a0) == 0x1008cfcdu ? 35u : (a0) == 0x1008cfd8u ? 36u : (a0) == 0x1008cfe8u ? 37u : (a0) == 0x1008cff1u ? 38u : (a0) == 0x1008cff9u ? 39u : (a0) == 0x1008d00du ? 40u : (a0) == 0x1008d026u ? 41u : (a0) == 0x1008d079u ? 42u : (a0) == 0x1008d084u ? 43u : (a0) == 0x1008d08du ? 44u : (a0) == 0x1008d095u ? 45u : (a0) == 0x1008d0a9u ? 46u : (a0) == 0x1008d0c3u ? 47u : (a0) == 0x1008d116u ? 48u : (a0) == 0x1008d124u ? 49u : (a0) == 0x1008d12cu ? 50u : (a0) == 0x1008d13au ? 51u : (a0) == 0x1008d144u ? 52u : (a0) == 0x1008d188u ? 53u : (a0) == 0x1008d1a2u ? 54u : (a0) == 0x1008d1b7u ? 55u : (a0) == 0x1008d1c5u ? 56u : (a0) == 0x1008d209u ? 57u : (a0) == 0x1008d215u ? 58u : (a0) == 0x1008d21du ? 59u : (a0) == 0x1008d22bu ? 60u : (a0) == 0x1008d282u ? 61u : (a0) == 0x1008d295u ? 62u : (a0) == 0x1008d2bdu ? 63u : (a0) == 0x1008d2cau ? 64u : (a0) == 0x1008d2d2u ? 65u : (a0) == 0x1008d2f9u ? 66u : (a0) == 0x1008d30au ? 67u : (a0) == 0x1008d313u ? 68u : (a0) == 0x1008d332u ? 69u : (a0) == 0x1008d340u ? 70u : (a0) == 0x1008d359u ? 71u : (a0) == 0x1008d3adu ? 72u : (a0) == 0x1008d3beu ? 73u : (a0) == 0x1008d3e3u ? 74u : (a0) == 0x1008d41eu ? 75u : (a0) == 0x1008d428u ? 76u : (a0) == 0x1008d433u ? 77u : (a0) == 0x1008d43eu ? 78u : (a0) == 0x1008d499u ? 79u : (a0) == 0x1008d4a4u ? 80u : (a0) == 0x1008d4f9u ? 81u : (a0) == 0x1008d51fu ? 82u : (a0) == 0x1008d529u ? 83u : (a0) == 0x1008d52du ? 84u : (a0) == 0x1008d531u ? 85u : (a0) == 0x1008d535u ? 86u : (a0) == 0x1008d539u ? 87u : (a0) == 0x1008d54fu ? 88u : (a0) == 0x1008d57eu ? 89u : (a0) == 0x1008d58au ? 90u : (a0) == 0x1008d593u ? 91u : (a0) == 0x1008d5b2u ? 92u : (a0) == 0x1008d5c2u ? 93u : (a0) == 0x1008d684u ? 94u : (a0) == 0x1008d69cu ? 95u : (a0) == 0x1008d6a6u ? 96u : (a0) == 0x1008d6b1u ? 97u : (a0) == 0x1008d6bau ? 98u : (a0) == 0x1008d717u ? 99u : (a0) == 0x1008d720u ? 100u : (a0) == 0x1008d77au ? 101u : (a0) == 0x1008d77du ? 102u : (a0) == 0x1008d787u ? 103u : (a0) == 0x1008d78fu ? 104u : (a0) == 0x1008d79au ? 105u : (a0) == 0x1008d7e6u ? 106u : (a0) == 0x1008d7f5u ? 107u : (a0) == 0x1008d802u ? 108u : (a0) == 0x1008d836u ? 109u : (a0) == 0x1008d840u ? 110u : (a0) == 0x1008d844u ? 111u : (a0) == 0x1008d848u ? 112u : (a0) == 0x1008d84cu ? 113u : (a0) == 0x1008d850u ? 114u : (a0) == 0x1008d854u ? 115u : (a0) == 0x1008d8b9u ? 116u : (a0) == 0x1008d8fcu ? 117u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
