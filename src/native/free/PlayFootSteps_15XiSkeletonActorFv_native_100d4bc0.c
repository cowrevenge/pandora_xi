/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4bc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "PlayFootSteps_15XiSkeletonActorFv_native_100d4bc0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_native_1004e8d0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Idle_11YmGeneraterFP6YmElem_native_100496f0.h"
#include "SqsSePlay_10072290.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiArea_GetCurrentWeatherID_101880b0.h"
#include "XiSkeletonActor_EnterWater_100d64d0.h"
#include "XiSkeletonActor_ExitWater_100d6550.h"
#include "XiSkeletonActor_WalkEffect_100d63f0.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"
#include "YmSepRes_PlayHere_10036fa0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void PlayFootSteps_15XiSkeletonActorFv_native(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_79 (*(uint8_t *)(uintptr_t)(xi_my + (-121)))
#define l_78 (*(struct o_10005a40_v6732 **)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(float *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uint8_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(float *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10004020_0 *)(uintptr_t)(xi_my + (-88)))
#define l_50 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(float *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_20 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6146 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_10005a40_v6146 l_9c;
    struct o_10005a40_v6146 l_98;
    struct o_10005a40_v6146 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6146 l_88;
    uintptr_t l_84;
    struct o_10005a40_v6732 l_80;
    uint8_t l_79;
    struct o_10005a40_v6732 *l_78;
    float l_74;
    uintptr_t l_70;
    uint8_t l_6c;
    float l_68;
    struct o_100013c0_t3 l_64;
    struct x_YmMcb l_60;
    struct o_10002760_0 l_5c;
    struct o_10004020_0 l_58;
    struct o_10001520_v178 l_50;
    float l_4c;
    struct o_10001520_v178 l_40;
    float l_3c;
    struct o_10001520_v178 l_30;
    float l_2c;
    struct o_10001520_v178 l_20;
    float l_1c;
    struct o_10003890_v392 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d128;
    double d132;
    double d133;
    double d136;
    double d138;
    double d14;
    double d29;
    double d30;
    double d33;
    double d59;
    double d60;
    double d66;
    double d67;
    double d74;
    double d75;
    double d80;
    double d81;
    double d85;
    double d86;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_64;
    uintptr_t loc_68;
    uintptr_t loc_70;
    uintptr_t loc_74;
    double loc_74_f;
    uintptr_t loc_78;
    uintptr_t loc_80;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uint32_t t103;
    uint32_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uint32_t t111;
    uint32_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uint32_t t119;
    uint32_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uint32_t t124;
    uint32_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t137;
    uintptr_t t139;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uint32_t t146;
    uintptr_t t147;
    uint32_t t148;
    uintptr_t t149;
    uint32_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t16;
    uintptr_t t17;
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
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t9;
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
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_80.f_0;
            *out_esi = l_80.f_0;
            goto E_100d4bce;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_80.f_0;
            *out_esi = l_80.f_0;
            goto E_100d4bd6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_80.f_0;
            loc_68 = *(uint32_t *)&l_68;
            *out_esi = l_80.f_0;
            goto E_100d4be1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_80.f_0;
            loc_68 = *(uint32_t *)&l_68;
            *out_esi = l_80.f_0;
            goto E_100d4bee;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4bf3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4c01;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4c0c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d4c1b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_74_f = l_74;
            goto E_100d4c2f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_74_f = l_74;
            goto E_100d4c39;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_74_f = l_74;
            goto E_100d4c4f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4c60;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4c71;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4c82;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_74_f = l_74;
            goto E_100d4c93;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4c9d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4caa;
        case 18:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            goto E_100d4cb8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4cc0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4ccb;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4ccf;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d4cd9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4cf4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4cfb;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4cfd;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4d01;
        case 27:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            goto E_100d4d03;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4d08;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100d4d1f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4d2c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4d34;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4d43;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4d48;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4d4d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4d50;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4d60;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_74 = *(uint32_t *)&l_74;
            goto E_100d4d8f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4d99;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4d9e;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_74 = *(uint32_t *)&l_74;
            goto E_100d4daa;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4dc0;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4dc7;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4dce;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4dd5;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4ddc;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4de3;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4ded;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_70 = l_70;
            goto E_100d4df6;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4e0c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4e1c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100d4e29;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_78 = (uintptr_t)l_78;
            goto E_100d4e37;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_78 = (uintptr_t)l_78;
            goto E_100d4e3b;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4e59;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4e61;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4e6b;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4e74;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4e84;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4e8c;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4e99;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4ea7;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4ebc;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4ecf;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100d4ee2;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4eef;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4ef2;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4f05;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4f18;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100d4f2b;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4f38;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4f3b;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4f48;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4f5b;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4f6e;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100d4f81;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4f8e;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4f91;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4fa4;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4fb7;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100d4fca;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4fd7;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4fda;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d4fe7;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d5005;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            goto E_100d500d;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d502c;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5031;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d503b;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d5061;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d506b;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d5077;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5086;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5090;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5098;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d50a9;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d50b3;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d50c2;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d50d7;
        case 99:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d50df;
        case 100:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d50e3;
        case 101:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d50e7;
        case 102:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5110;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5128;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d512b;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5143;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d5145;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d5149;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d514f;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d5158;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d515f;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d516d;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d5175;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d517d;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d5183;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5188;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d519f;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d51ab;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d51b8;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_100d51c5;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d51cf;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d51d8;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d51dd;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d51e6;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d51f0;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5206;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d520c;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5211;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5232;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5238;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d523d;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5243;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5251;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d525a;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d5264;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d5272;
        case 136:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100d527f;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d5287;
        case 138:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100d5289;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d5291;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d52a7;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d52ab;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d52ad;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d52bd;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d52c1;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d52c3;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d52d3;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d52d7;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d52d9;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d52e9;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d52ed;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d52ef;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d52fa;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5303;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d530d;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5311;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5313;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d531c;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5330;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5343;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5351;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d535d;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5361;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5365;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d536d;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5375;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d537f;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5385;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d5389;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d538f;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d539a;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d53b2;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_78 = (uintptr_t)l_78;
            loc_70 = l_70;
            loc_64 = l_64.f_0;
            goto E_100d53bc;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_80 = l_80.f_0;
            loc_68 = *(uint32_t *)&l_68;
            goto E_100d53e7;
        default:
            break;
    }
    l_80.f_0 = in_esi;
    *out_eax = ((struct o_100d4bc0_1 *)self)->f_0;
    *out_edx = in_edx;
    t1 = ((struct o_100d4bc0_1 *)self)->f_0;
    t2 = XI_CALL_AT(-128, (uintptr_t)((struct o_100d4bc0_v1173 *)t1)->f_260, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_100d4bce:;
    if (((uint8_t)eax) != 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_80 = in_esi;
    }
    else
    {
    E_100d4bd6:;
        t5 = *(uint32_t *)&((struct o_100d4bc0_1 *)self)->f_70;
        *(uint32_t *)&l_68 = (uint32_t)t5;
        if ((*(uint32_t *)&((struct o_100d4bc0_1 *)self)->f_70) == 0u)
        {
            eax = t5;
            loc_68 = t5;
            goto L_100d4bee;
        }
        eax = t5;
        loc_68 = t5;
    E_100d4be1:;
        t6 = ((struct o_100d4bc0_v1188 *)eax)->f_128;
        if (!(t6 & 1u))
        {
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_80 = in_esi;
            goto L_100d53e7;
        }
    L_100d4bee:;
    E_100d4bee:;
        *out_eax = eax;
        t7 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        eax = t7;
    E_100d4bf3:;
        l_84 = (uint32_t)((uint32_t)eax + 0x44u);
        *out_eax = (uint32_t)eax + 0x44u;
        *out_edx = ((struct o_100d4bc0_1 *)self)->f_0;
        t8 = ((struct o_100d4bc0_1 *)self)->f_0;
        t9 = XI_CALL_AT(-132, (uintptr_t)((struct o_100d4bc0_v1173 *)t8)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_100d4c01:;
        l_88.f_0 = (uintptr_t)((struct o_10003890_v392 *)eax);
        l_8c.f_0 = (uintptr_t)(&l_10);
        *out_eax = (uintptr_t)(&l_10);
        {
            pnx_callee_eax = (*out_eax);
            t12 = (vec3_sub(&l_10, ((struct o_10003890_v392 *)eax), (struct o_10003890_v392 *)l_84, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        eax = t12;
    E_100d4c0c:;
        l_90.f_0 = (uintptr_t)(&l_10);
        l_94.f_0 = (uintptr_t)(&l_10);
        *out_eax = eax;
        t13 = sceVu0InnerProduct(&l_10, &l_10, pnx_st, pnx_top, pnx_fcw);
        d14 = xi_fpop(pnx_st, pnx_top);
        eax = t13;
        x0 = d14;
    E_100d4c1b:;
        l_74 = (float)((float)((double)((float)x0)));
        if (!(x0 < ((double)g_1032a3d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a3d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            loc_74_f = (double)((float)x0);
        }
        else
        {
            loc_74_f = (double)((float)x0);
        E_100d4c2f:;
            t15 = ((struct o_100d4bc0_1 *)self)->f_b2_2;
            if (((uint16_t)t15) != 0u)
            {
            E_100d4c39:;
                t16 = ((uint32_t)((struct o_100d4bc0_1 *)self)->f_840 & 0xffefffffu) | 0x200000u;
                ((struct o_100d4bc0_1 *)self)->f_840 = t16;
                loc_74_f = (double)l_74;
            }
        E_100d4c4f:;
            l_84 = (uintptr_t)(&l_50);
            l_88.f_0 = 9u;
            XI_CALL_AT(-128, (uintptr_t)((struct o_100d4bc0_v1173 *)((struct o_100d4bc0_1 *)self)->f_0)->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)(&l_50));
        E_100d4c60:;
            l_84 = (uintptr_t)(&l_40);
            l_88.f_0 = 8u;
            XI_CALL_AT(-128, (uintptr_t)((struct o_100d4bc0_v1173 *)((struct o_100d4bc0_1 *)self)->f_0)->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)(&l_40));
        E_100d4c71:;
            l_84 = (uintptr_t)(&l_30);
            l_88.f_0 = 0xbu;
            XI_CALL_AT(-128, (uintptr_t)((struct o_100d4bc0_v1173 *)((struct o_100d4bc0_1 *)self)->f_0)->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0xbu, (uintptr_t)(&l_30));
        E_100d4c82:;
            l_84 = (uintptr_t)(&l_20);
            l_88.f_0 = 0xau;
            *out_eax = (uintptr_t)(&l_20);
            t17 = XI_CALL_AT(-128, (uintptr_t)((struct o_100d4bc0_v1173 *)((struct o_100d4bc0_1 *)self)->f_0)->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0xau, (uintptr_t)(&l_20));
            eax = t17;
            loc_74_f = (double)l_74;
        }
    E_100d4c93:;
        *out_eax = eax;
        *out_edx = ((struct o_100d4bc0_1 *)self)->f_0;
        t18 = ((struct o_100d4bc0_1 *)self)->f_0;
        t19 = XI_CALL_AT(-128, (uintptr_t)((struct o_100d4bc0_v1173 *)t18)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    E_100d4c9d:;
        l_84 = eax;
        l_88.f_0 = self + 0x64cu;
        *out_edx = edx;
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(self + 0x64cu), (struct o_10026eb0_1 *)eax, &pnx_callee_eax, out_edx);
        t22 = (*out_edx);
        edx = t22;
    E_100d4caa:;
        if (g_10456a70 == 0u)
        {
            eax = g_10456a70;
            goto L_100d4d03;
        }
        eax = g_10456a70;
    E_100d4cb8:;
        *out_eax = eax;
        *out_edx = ((struct o_100d4bc0_1 *)self)->f_0;
        t23 = ((struct o_100d4bc0_1 *)self)->f_0;
        t24 = XI_CALL_AT(-128, (uintptr_t)((struct o_100d4bc0_v1173 *)t23)->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    E_100d4cc0:;
        if (eax != 9u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100d4bc0_1 *)self)->f_878;
            goto L_100d4cfd;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100d4bc0_1 *)self)->f_878;
    E_100d4ccb:;
        if (((uint8_t)eax) == 3u)
        {
            goto L_100d4d08;
        }
    E_100d4ccf:;
        *out_eax = ((struct o_100d4bc0_1 *)self)->f_0;
        *out_edx = edx;
        t26 = ((struct o_100d4bc0_1 *)self)->f_0;
        t27 = XI_CALL_AT(-128, (uintptr_t)((struct o_100d4bc0_v1173 *)t26)->f_220, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t28 = (*out_edx);
        d29 = xi_fpop(pnx_st, pnx_top);
        eax = t27;
        edx = t28;
        x0 = d29;
    E_100d4cd9:;
        ((struct o_100d4bc0_1 *)self)->f_650 = (float)((float)x0);
        d30 = (double)l_74;
        if (!(d30 < ((double)g_1032a3d8)))
        {
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_80 = l_80.f_0;
            goto L_100d53e7;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_1032a3d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100d4cf4:;
        t31 = ((XI_AT(-132) XiSkeletonActor_EnterWater((struct o_100d64d0_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        eax = t31;
    E_100d4cfb:;
    L_100d4d08:;
    E_100d4d08:;
        d33 = (double)l_74;
        if ((xi_fsw(d33, (double)g_1032a3d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
        {
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_80 = l_80.f_0;
        }
        else
        {
            eax = xi_fsw(d33, (double)g_1032a3d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        E_100d4d1f:;
            l_84 = in_ebx;
            l_88.f_0 = in_ebp;
            l_8c.f_0 = in_edi;
            *out_eax = eax;
            *out_edx = ((struct o_100d4bc0_1 *)self)->f_0;
            t34 = ((struct o_100d4bc0_1 *)self)->f_0;
            t35 = XI_CALL_AT(-140, (uintptr_t)((struct o_100d4bc0_v1173 *)t34)->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t36 = (*out_edx);
            eax = t35;
            edx = t36;
        E_100d4d2c:;
            if (eax != 0)
            {
            E_100d4d34:;
                if (((int8_t)((struct o_100d4bc0_1 *)self)->f_879) > 0)
                {
                    edi = (uint32_t)((int8_t)((struct o_100d4bc0_1 *)self)->f_879);
                E_100d4d43:;
                    if (((int32_t)edi) <= 9)
                    {
                    E_100d4d4d:;
                        edi = (uint32_t)edi + 0x30u;
                    }
                    else
                    {
                    E_100d4d48:;
                        edi = (uint32_t)edi + 0x57u;
                    }
                E_100d4d50:;
                    *out_eax = ((struct o_100d4bc0_1 *)self)->f_0;
                    t37 = ((struct o_100d4bc0_1 *)self)->f_0;
                    t38 = ((struct o_100d4bc0_1 *)self)->f_87a;
                    t39 = XI_CALL_AT(-140, (uintptr_t)((struct o_100d4bc0_v1173 *)t37)->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                    eax = t39;
                    ebx = ((uint32_t)in_ebx & 0xffffff00u) | t38;
                E_100d4d60:;
                    t40 = ((uint32_t)eax * 0x100u) + 0x3000u;
                    t41 = ((t40 | ((((uint32_t)((int8_t)ebx)) + 0x31u) << 0x18u)) | ((uint32_t)edi << 0x10u)) | 0x30u;
                    *(uint32_t *)&l_74 = (uint32_t)t41;
                    if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1cf_1 == 0u)
                    {
                        eax = (t40 & 0xffffff00u) | ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1cf_1;
                        edx = g_1065cb04;
                        ebp = t41;
                        loc_74 = t41;
                    }
                    else
                    {
                        edx = g_1065cb04;
                        ebp = t41;
                        loc_74 = t41;
                    E_100d4d8f:;
                        *out_eax = ((struct o_100d4bc0_1 *)self)->f_0;
                        *out_edx = edx;
                        t42 = ((struct o_100d4bc0_1 *)self)->f_0;
                        t43 = XI_CALL_AT(-140, (uintptr_t)((struct o_100d4bc0_v1173 *)t42)->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                        t44 = (*out_edx);
                        eax = t43;
                        edx = t44;
                    E_100d4d99:;
                        if (eax != 3u)
                        {
                            loc_74 = *(uint32_t *)&l_74;
                        }
                        else
                        {
                        E_100d4d9e:;
                            t45 = ((uint32_t)ebp & 0xffff00ffu) | (((((((uint32_t)ebp >> 8u) & 0x32u) << 8u) >> 8u) | 0x32u) << 8u);
                            *(uint32_t *)&l_74 = (uint32_t)t45;
                            eax = t45;
                            loc_74 = t45;
                        }
                    }
                E_100d4daa:;
                    l_70 = 0x73657366u;
                    *out_eax = eax;
                    *out_edx = edx;
                    t46 = g_1065cb04;
                    {
                        pnx_callee_eax = (*out_eax);
                        t47 = (XiArea_GetCurrentWeatherID((struct o_100d4bc0_v1318 *)t46, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t48 = (*out_edx);
                    eax = t47;
                    edx = t48;
                    edi = t46;
                E_100d4dc0:;
                    if (eax == 0x6e696172u)
                    {
                        goto L_100d4de3;
                    }
                E_100d4dc7:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t49 = (XiArea_GetCurrentWeatherID(((struct o_100d4bc0_v1318 *)edi), &pnx_callee_eax), pnx_callee_eax);
                    }
                    t50 = (*out_edx);
                    eax = t49;
                    edx = t50;
                E_100d4dce:;
                    if (eax == 0x6c757173u)
                    {
                        goto L_100d4de3;
                    }
                E_100d4dd5:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t51 = (XiArea_GetCurrentWeatherID(((struct o_100d4bc0_v1318 *)edi), &pnx_callee_eax), pnx_callee_eax);
                    }
                    t52 = (*out_edx);
                    eax = t51;
                    edx = t52;
                E_100d4ddc:;
                    if (eax != 0x746c6f62u)
                    {
                        ebx = 0x73657366u;
                        loc_70 = l_70;
                        goto L_100d4df6;
                    }
                L_100d4de3:;
                E_100d4de3:;
                    if (((struct o_100d4bc0_1 *)self)->a_13c[4].f_0_1 != 0u)
                    {
                        ebx = 0x73657366u;
                        loc_70 = l_70;
                    }
                    else
                    {
                    E_100d4ded:;
                        l_70 = 0x72657366u;
                        ebx = 0x72657366u;
                        loc_70 = 0x72657366u;
                    }
                L_100d4df6:;
                E_100d4df6:;
                    t53 = ((struct o_100d4bc0_1 *)self)->f_800;
                    l_78 = (struct o_10005a40_v6732 *)t53;
                    if (((struct o_100d4bc0_1 *)self)->f_804 == ebx)
                    {
                        eax = t53;
                        ecx = ((struct o_100d4bc0_1 *)self)->f_804;
                        loc_78 = t53;
                        goto L_100d4e59;
                    }
                    eax = t53;
                    loc_78 = t53;
                E_100d4e0c:;
                    if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac == 0)
                    {
                        ecx = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac;
                        goto L_100d4e59;
                    }
                    ecx = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac;
                E_100d4e1c:;
                    l_90.f_0 = ebx;
                    l_94.f_0 = 1u;
                    l_98.f_0 = (uintptr_t)(&l_60);
                    *out_eax = eax;
                    *out_edx = (uintptr_t)(&l_60);
                    t54 = (XI_AT(-156) SqsSePlay((void *)ecx, (struct x_XiDateTime *)(&l_60), 1u, ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
                    t55 = (*out_ecx);
                    t56 = (*out_edx);
                    eax = t54;
                    ecx = t55;
                    edx = t56;
                E_100d4e29:;
                    l_78 = (struct o_10005a40_v6732 *)((struct o_10005a40_v6732 *)eax)->f_0;
                    if (((struct o_10005a40_v6732 *)eax)->f_0 == 0)
                    {
                        goto L_100d53bc;
                    }
                    loc_78 = ((struct o_10005a40_v6732 *)eax)->f_0;
                    eax = ((struct o_10005a40_v6732 *)eax)->f_0;
                E_100d4e37:;
                    t57 = ((struct o_100013c0_t3 *)eax)->f_0;
                    if (t57 == 0u)
                    {
                        loc_70 = l_70;
                    }
                    else
                    {
                    E_100d4e3b:;
                        ((struct o_100d4bc0_1 *)self)->f_800 = eax;
                        ((struct o_100d4bc0_1 *)self)->f_7fc = 0u;
                        ((struct o_100d4bc0_1 *)self)->f_804 = ebx;
                        ((struct o_100d4bc0_1 *)self)->f_810 = 0u;
                        ((struct o_100d4bc0_1 *)self)->f_80c = 0u;
                        loc_70 = l_70;
                        loc_78 = (uintptr_t)l_78;
                    }
                L_100d4e59:;
                E_100d4e59:;
                    if (eax != 0)
                    {
                    E_100d4e61:;
                        if (((struct o_100d4bc0_1 *)self)->f_8ab != 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100d4bc0_1 *)self)->f_8ab;
                            goto L_100d4ea7;
                        }
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100d4bc0_1 *)self)->f_8ab;
                    E_100d4e6b:;
                        t58 = ((struct o_100d4bc0_1 *)self)->f_878;
                        if (((uint8_t)t58) == 3u)
                        {
                            goto L_100d4ea7;
                        }
                    E_100d4e74:;
                        if (*(uintptr_t *)((unsigned char *)self + XI_BY(0x7d8, 0xfa4)) != *(uintptr_t *)((unsigned char *)self + XI_BY(0x7c8, 0xf84)))
                        {
                            eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7d8, 0xfa4));
                            ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7c8, 0xf84));
                            goto L_100d4ea7;
                        }
                        ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x7c8, 0xf84));
                    E_100d4e84:;
                        if ((*(uint32_t *)&l_68) == 0u)
                        {
                            eax = *(uint32_t *)&l_68;
                            goto L_100d4e99;
                        }
                        eax = *(uint32_t *)&l_68;
                    E_100d4e8c:;
                        if ((((struct o_1005e710_0 *)eax)->f_128 >> 1u) & 1u)
                        {
                            ecx = ((struct o_1005e710_0 *)eax)->f_128 >> 1u;
                            goto L_100d4ea7;
                        }
                        ecx = ((struct o_1005e710_0 *)eax)->f_128 >> 1u;
                    L_100d4e99:;
                    E_100d4e99:;
                        if (((struct o_100d4bc0_1 *)self)->f_8b6 == 0u)
                        {
                            goto L_100d53bc;
                        }
                        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100d4bc0_1 *)self)->f_8b6;
                    L_100d4ea7:;
                    E_100d4ea7:;
                        d59 = (double)((struct o_100d4bc0_1 *)self)->f_7e8;
                        if (!(d59 < ((double)g_103295d8)))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d59, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                            ebx = (uint32_t)ebx & 0xffffff00u;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d59, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                            ebx = (uint32_t)ebx & 0xffffff00u;
                        E_100d4ebc:;
                            d60 = (double)l_4c;
                            if ((xi_fsw(d60, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
                            {
                                eax = xi_fsw(d60, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                            }
                            else
                            {
                                eax = xi_fsw(d60, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                            E_100d4ecf:;
                                l_90.f_0 = (uintptr_t)(&l_50);
                                l_94.f_0 = self + 0x63cu;
                                *out_ecx = ecx;
                                *out_edx = (uintptr_t)(&l_50);
                                VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(self + 0x63cu), (struct o_10026eb0_1 *)(&l_50), &pnx_callee_eax, out_edx);
                                t61 = (*out_ecx);
                                t62 = (*out_edx);
                                ecx = t61;
                                edx = t62;
                                ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                            E_100d4ee2:;
                                l_98.f_0 = self + 0x5fcu;
                                l_9c.f_0 = self + 0x63cu;
                                *out_eax = self + 0x5fcu;
                                *out_ecx = ecx;
                                *out_edx = edx;
                                t63 = vec3_add_inplace((struct o_10003890_v392 *)(self + 0x63cu), (struct o_10003890_v392 *)(self + 0x5fcu));
                                t64 = (*out_ecx);
                                t65 = (*out_edx);
                                eax = t63;
                                ecx = t64;
                                edx = t65;
                            E_100d4eef:;
                                loc_70 = l_70;
                                loc_78 = (uintptr_t)l_78;
                            }
                        }
                    E_100d4ef2:;
                        d66 = (double)((struct o_100d4bc0_1 *)self)->f_7ec;
                        if (!(d66 < ((double)g_103295d8)))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d66, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d66, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                        E_100d4f05:;
                            d67 = (double)l_3c;
                            if ((xi_fsw(d67, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
                            {
                                eax = xi_fsw(d67, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                            }
                            else
                            {
                                eax = xi_fsw(d67, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                            E_100d4f18:;
                                l_90.f_0 = (uintptr_t)(&l_40);
                                l_94.f_0 = self + 0x63cu;
                                *out_eax = eax;
                                *out_ecx = (uintptr_t)(&l_40);
                                t68 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(self + 0x63cu), (struct o_10026eb0_1 *)(&l_40), &pnx_callee_eax, out_edx);
                                t69 = (*out_ecx);
                                eax = t68;
                                ecx = t69;
                                ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                            E_100d4f2b:;
                                l_98.f_0 = self + 0x5fcu;
                                l_9c.f_0 = self + 0x63cu;
                                *out_eax = eax;
                                *out_ecx = ecx;
                                *out_edx = self + 0x5fcu;
                                t70 = vec3_add_inplace((struct o_10003890_v392 *)(self + 0x63cu), (struct o_10003890_v392 *)(self + 0x5fcu));
                                t71 = (*out_ecx);
                                t72 = (*out_edx);
                                eax = t70;
                                ecx = t71;
                                edx = t72;
                            E_100d4f38:;
                                loc_70 = l_70;
                                loc_78 = (uintptr_t)l_78;
                            }
                        }
                    E_100d4f3b:;
                        t73 = ((struct o_100d4bc0_1 *)self)->f_878;
                        if (((uint8_t)t73) == 2u)
                        {
                        E_100d4f48:;
                            d74 = (double)((struct o_100d4bc0_1 *)self)->f_7f0;
                            if (!(d74 < ((double)g_103295d8)))
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d74, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                            }
                            else
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d74, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                            E_100d4f5b:;
                                d75 = (double)l_2c;
                                if ((xi_fsw(d75, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
                                {
                                    eax = xi_fsw(d75, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                                }
                                else
                                {
                                E_100d4f6e:;
                                    l_90.f_0 = (uintptr_t)(&l_30);
                                    l_94.f_0 = self + 0x63cu;
                                    *out_eax = (uintptr_t)(&l_30);
                                    *out_edx = edx;
                                    t76 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(self + 0x63cu), (struct o_10026eb0_1 *)(&l_30), &pnx_callee_eax, out_edx);
                                    t77 = (*out_edx);
                                    eax = t76;
                                    edx = t77;
                                    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                                E_100d4f81:;
                                    l_98.f_0 = self + 0x5fcu;
                                    l_9c.f_0 = self + 0x63cu;
                                    *out_eax = eax;
                                    *out_ecx = self + 0x5fcu;
                                    t78 = vec3_add_inplace((struct o_10003890_v392 *)(self + 0x63cu), (struct o_10003890_v392 *)(self + 0x5fcu));
                                    t79 = (*out_ecx);
                                    eax = t78;
                                    ecx = t79;
                                E_100d4f8e:;
                                    loc_70 = l_70;
                                    loc_78 = (uintptr_t)l_78;
                                }
                            }
                        E_100d4f91:;
                            d80 = (double)((struct o_100d4bc0_1 *)self)->f_7f4;
                            if (d80 < ((double)g_103295d8))
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d80, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                            E_100d4fa4:;
                                d81 = (double)l_1c;
                                if ((xi_fsw(d81, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
                                {
                                    eax = xi_fsw(d81, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                                E_100d4fb7:;
                                    l_90.f_0 = (uintptr_t)(&l_20);
                                    l_94.f_0 = self + 0x63cu;
                                    *out_ecx = ecx;
                                    *out_edx = (uintptr_t)(&l_20);
                                    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(self + 0x63cu), (struct o_10026eb0_1 *)(&l_20), &pnx_callee_eax, out_edx);
                                    t82 = (*out_ecx);
                                    t83 = (*out_edx);
                                    ecx = t82;
                                    edx = t83;
                                    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                                E_100d4fca:;
                                    l_98.f_0 = self + 0x5fcu;
                                    l_9c.f_0 = self + 0x63cu;
                                    vec3_add_inplace((struct o_10003890_v392 *)(self + 0x63cu), (struct o_10003890_v392 *)(self + 0x5fcu));
                                E_100d4fd7:;
                                    loc_70 = l_70;
                                    loc_78 = (uintptr_t)l_78;
                                }
                            }
                        }
                    E_100d4fda:;
                        if (((uint32_t)((struct o_100d4bc0_1 *)self)->f_840 & 0x300000u) == 0u)
                        {
                            eax = ((struct o_100d4bc0_1 *)self)->f_840;
                        E_100d5005:;
                            if (((uint8_t)ebx) != 0u)
                            {
                            E_100d500d:;
                                d85 = (double)((struct o_100d4bc0_1 *)self)->f_824;
                                d86 = (double)g_10329a08;
                                ((struct o_100d4bc0_1 *)self)->f_8b6 = (uint8_t)0u;
                                l_79 = (uint8_t)1u;
                                if (d85 < d86)
                                {
                                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d85, d86, (*pnx_top), 0u, (uint32_t)in_fswx));
                                }
                                else
                                {
                                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d85, d86, (*pnx_top), 0u, (uint32_t)in_fswx));
                                E_100d502c:;
                                    l_79 = (uint8_t)0u;
                                }
                            E_100d5031:;
                                *out_eax = eax;
                                t87 = XI_CALL_AT(-140, (uintptr_t)((struct o_100d4bc0_v1173 *)((struct o_100d4bc0_1 *)self)->f_0)->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                                t88 = (*out_ecx);
                                eax = t87;
                                ecx = t88;
                            E_100d503b:;
                                t89 = ((((uint32_t)eax * 0x100u) + 0x3000u) | ((uint32_t)((int8_t)(((-(l_79 != 0u)) & 0x47u) + 0x30u)))) | 0x30300000u;
                                l_64.f_0 = t89;
                                eax = t89;
                                ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((-(l_79 != 0u)) & 0x47u) + 0x30u));
                                edx = (uint32_t)((int8_t)(((-(l_79 != 0u)) & 0x47u) + 0x30u));
                                ebx = (uintptr_t)l_78;
                                loc_64 = t89;
                            L_100d5061:;
                            E_100d5061:;
                                if (((struct o_100d4bc0_1 *)self)->f_7fc == 0)
                                {
                                    goto L_100d5077;
                                }
                                edi = ((struct o_100d4bc0_1 *)self)->f_7fc;
                            E_100d506b:;
                                t90 = ((struct o_100d4bc0_1 *)self)->f_7f8;
                                if (t90 == ebp)
                                {
                                    goto L_100d5145;
                                }
                            L_100d5077:;
                            E_100d5077:;
                                l_90.f_0 = ebp;
                                l_94.f_0 = 0x3du;
                                l_98.f_0 = (uintptr_t)(&l_68);
                                *out_edx = edx;
                                t91 = ((struct o_100013c0_t3 *)ebx)->f_0;
                                {
                                    pnx_callee_eax = (uintptr_t)(&l_68);
                                    t92 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)t91, (uintptr_t *)(&l_68), 0x3du, ebp, &pnx_callee_eax, out_edx), pnx_callee_eax);
                                }
                                t93 = (*out_ecx);
                                t94 = (*out_edx);
                                eax = t92;
                                ecx = t93;
                                edx = t94;
                            E_100d5086:;
                                if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                                {
                                    edi = ((struct o_100013c0_t3 *)eax)->f_0;
                                    loc_64 = l_64.f_0;
                                    goto L_100d5149;
                                }
                            E_100d5090:;
                                if (ebp == *(uint32_t *)&l_74)
                                {
                                    goto L_100d50b3;
                                }
                                eax = *(uint32_t *)&l_74;
                            E_100d5098:;
                                l_90.f_0 = eax;
                                l_94.f_0 = 0x3du;
                                l_98.f_0 = (uintptr_t)(&l_5c);
                                *out_edx = eax;
                                t95 = ((struct o_100013c0_t3 *)ebx)->f_0;
                                {
                                    pnx_callee_eax = (uintptr_t)(&l_5c);
                                    t96 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)t95, (uintptr_t *)(&l_5c), 0x3du, eax, &pnx_callee_eax, out_edx), pnx_callee_eax);
                                }
                                t97 = (*out_ecx);
                                t98 = (*out_edx);
                                eax = t96;
                                ecx = t97;
                                edx = t98;
                            E_100d50a9:;
                                if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                                {
                                    edi = ((struct o_100013c0_t3 *)eax)->f_0;
                                    loc_64 = l_64.f_0;
                                    goto L_100d5149;
                                }
                            L_100d50b3:;
                            E_100d50b3:;
                                l_90.f_0 = (uintptr_t)(&l_58);
                                *out_eax = (uintptr_t)(&l_58);
                                t99 = XI_CALL_AT(-140, (uintptr_t)((struct o_100d4bc0_v1173 *)((struct o_100d4bc0_1 *)self)->f_0)->f_1e0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_58));
                                eax = t99;
                            E_100d50c2:;
                                t100 = l_70;
                                l_90.f_0 = t100;
                                l_94.f_0 = 1u;
                                l_98.f_0 = (uintptr_t)(((unsigned char *)&l_58 + 4));
                                *out_eax = (uintptr_t)((struct o_10005a40_v6732 **)eax);
                                *out_edx = (uintptr_t)(((unsigned char *)&l_58 + 4));
                                t101 = (XI_AT(-156) SqsSePlay((void *)(*((struct o_10005a40_v6732 **)eax))->f_0, (struct x_XiDateTime *)(((unsigned char *)&l_58 + 4)), 1u, t100, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
                                t102 = (*out_edx);
                                eax = t101;
                                edx = t102;
                                edi = t100;
                            E_100d50d7:;
                                if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
                                {
                                    eax = ((struct o_100013c0_t3 *)eax)->f_0;
                                    goto L_100d512b;
                                }
                                eax = ((struct o_100013c0_t3 *)eax)->f_0;
                            E_100d50df:;
                                t103 = ((struct o_100013c0_t3 *)eax)->f_0;
                                if (t103 == 0u)
                                {
                                    goto L_100d512b;
                                }
                            E_100d50e3:;
                                if (eax == ebx)
                                {
                                    goto L_100d5110;
                                }
                            E_100d50e7:;
                                ((struct o_100d4bc0_1 *)self)->f_800 = eax;
                                ((struct o_100d4bc0_1 *)self)->f_7fc = 0u;
                                ((struct o_100d4bc0_1 *)self)->f_804 = edi;
                                ((struct o_100d4bc0_1 *)self)->f_810 = 0u;
                                l_78 = (struct o_10005a40_v6732 *)eax;
                                ((struct o_100d4bc0_1 *)self)->f_80c = 0u;
                                ecx = 0u;
                                ebx = eax;
                                loc_64 = l_64.f_0;
                                goto L_100d5061;
                            }
                        }
                        else
                        {
                            eax = ((struct o_100d4bc0_1 *)self)->f_840;
                        E_100d4fe7:;
                            t84 = (((((uint32_t)eax & 0xfff00000u) - 1u) ^ (uint32_t)eax) & 0x300000u) ^ (uint32_t)eax;
                            ((struct o_100d4bc0_1 *)self)->f_840 = t84;
                        }
                    }
                }
            }
        L_100d53bc:;
        E_100d53bc:;
            t151 = *(uint32_t *)&l_4c;
            t152 = *(uint32_t *)&l_3c;
            t153 = *(uint32_t *)&l_2c;
            *(uint32_t *)&((struct o_100d4bc0_1 *)self)->f_7e8 = (uint32_t)t151;
            t154 = *(uint32_t *)&l_1c;
            t155 = l_88.f_0;
            t156 = l_8c.f_0;
            *(uint32_t *)&((struct o_100d4bc0_1 *)self)->f_7ec = (uint32_t)t152;
            *(uint32_t *)&((struct o_100d4bc0_1 *)self)->f_7f0 = (uint32_t)t153;
            *(uint32_t *)&((struct o_100d4bc0_1 *)self)->f_7f4 = (uint32_t)t154;
            ebx = l_84;
            ebp = t155;
            edi = t156;
            loc_80 = l_80.f_0;
        }
    }
L_100d53e7:;
E_100d53e7:;
    *out_ebx = ebx;
    *out_esi = loc_80;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_100d4cfd:;
E_100d4cfd:;
    if (((uint8_t)eax) == 3u)
    {
        goto L_100d4d08;
    }
E_100d4d01:;
L_100d4d03:;
E_100d4d03:;
    t32 = ((XI_AT(-132) XiSkeletonActor_ExitWater(0u, (struct o_100d6550_1 *)self, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_pf, in_sf, in_zf, (*out_edi), (struct o_100d6550_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    eax = t32;
    goto L_100d4d08;
L_100d5110:;
E_100d5110:;
    l_70 = ebp;
    l_90.f_0 = (uintptr_t)(&l_70);
    l_94.f_0 = (uintptr_t)(&g_1035fb58);
    l_6c = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_70);
    *out_edx = edx;
    ErrorReport_NoOpVarargsA();
    t104 = 0u;
    t105 = (*out_edx);
    eax = t104;
    edx = t105;
E_100d5128:;
L_100d512b:;
E_100d512b:;
    l_90.f_0 = 0x746f6f66u;
    l_94.f_0 = 0x3du;
    l_98.f_0 = (uintptr_t)(&l_70);
    *out_eax = eax;
    *out_ecx = g_1047d128;
    *out_edx = edx;
    t106 = g_1047d128;
    t107 = YmResourceFile_YmResourceFile_AddTexture(0u, (struct o_10004ed0_0 *)(&l_70), 0x3du, 0x746f6f66u, (*out_eax), (*out_ecx));
    t108 = (*out_ecx);
    t109 = (*out_edx);
    eax = t107;
    ecx = t108;
    edx = t109;
E_100d5143:;
    ebp = 0x746f6f66u;
    edi = ((struct o_100013c0_t3 *)eax)->f_0;
    loc_64 = l_64.f_0;
L_100d5145:;
E_100d5145:;
    if (edi == 0)
    {
        goto L_100d51ab;
    }
L_100d5149:;
E_100d5149:;
    if (((struct o_100013c0_t3 *)edi)->f_0 != 0u)
    {
        ebx = ((struct o_100013c0_t3 *)edi)->f_0;
    E_100d514f:;
        if (g_104638f5 != 0u)
        {
        E_100d5158:;
            if ((*(uint32_t *)&((struct o_100d4bc0_1 *)self)->f_70) == 0u)
            {
                eax = *(uint32_t *)&((struct o_100d4bc0_1 *)self)->f_70;
                goto L_100d516d;
            }
            eax = *(uint32_t *)&((struct o_100d4bc0_1 *)self)->f_70;
        E_100d515f:;
            if ((((struct o_1005e710_0 *)eax)->f_128 >> 8u) & 1u)
            {
                goto L_100d519f;
            }
            edx = ((struct o_1005e710_0 *)eax)->f_128 >> 8u;
        L_100d516d:;
        E_100d516d:;
            if (l_79 == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | l_79;
            E_100d517d:;
                x0 = (double)g_1032a34c;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | l_79;
            E_100d5175:;
                x0 = (double)g_1033139c;
            }
        E_100d5183:;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x0);
            t110 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t111 = (uint32_t)(*out_edx);
            eax = t110;
            edx = t111;
        E_100d5188:;
            l_90.f_0 = eax;
            l_94.f_0 = 0u;
            l_98.f_0 = 0u;
            l_9c.f_0 = 0u;
            l_a0.f_0 = 0u;
            l_a4.f_0 = self + 0x5fcu;
            (XI_AT(-168) YmSepRes_PlayHere(((void *)ebx), 0u, eax, self + 0x5fcu, 0u, 0u, (*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
            loc_64 = l_64.f_0;
        }
    L_100d519f:;
    E_100d519f:;
        ((struct o_100d4bc0_1 *)self)->f_7fc = edi;
        ((struct o_100d4bc0_1 *)self)->f_7f8 = ebp;
        loc_64 = l_64.f_0;
    }
L_100d51ab:;
E_100d51ab:;
    if (g_10456a70 != 0u)
    {
        eax = g_10456a70;
    E_100d51b8:;
        t112 = ((struct o_100d4bc0_1 *)self)->f_878;
        if (((uint8_t)t112) != 3u)
        {
        E_100d51c5:;
            *out_eax = eax;
            *out_edx = ((struct o_100d4bc0_1 *)self)->f_0;
            t113 = ((struct o_100d4bc0_1 *)self)->f_0;
            t114 = XI_CALL_AT(-140, (uintptr_t)((struct o_100d4bc0_v1173 *)t113)->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t115 = (*out_edx);
            eax = t114;
            edx = t115;
        E_100d51cf:;
            if (((int32_t)eax) >= 3)
            {
            E_100d51d8:;
                if (((int32_t)eax) <= 4)
                {
                    goto L_100d51e6;
                }
            E_100d51dd:;
                if (eax != 8u)
                {
                    goto L_100d531c;
                }
            L_100d51e6:;
            E_100d51e6:;
                if (((struct o_100d4bc0_1 *)self)->f_818 == 0)
                {
                E_100d51f0:;
                    l_90.f_0 = 0x6b726d66u;
                    l_94.f_0 = 5u;
                    l_98.f_0 = (uintptr_t)(&l_5c);
                    *out_eax = ((struct o_100d4bc0_1 *)self)->f_0;
                    *out_edx = edx;
                    t116 = ((struct o_100d4bc0_1 *)self)->f_0;
                    t117 = XI_CALL_AT(-140, (uintptr_t)((struct o_100d4bc0_v1173 *)t116)->f_1ec, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&l_5c), (uintptr_t)5u, (uintptr_t)0x6b726d66u);
                    t118 = (*out_edx);
                    eax = t117;
                    edx = t118;
                E_100d5206:;
                    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
                    {
                        goto L_100d5211;
                    }
                    eax = ((struct o_100013c0_t3 *)eax)->f_0;
                E_100d520c:;
                    t119 = ((struct o_100013c0_t3 *)eax)->f_0;
                    if (t119 != 0u)
                    {
                        goto L_100d523d;
                    }
                L_100d5211:;
                E_100d5211:;
                    l_90.f_0 = 0x6b726d66u;
                    l_94.f_0 = 5u;
                    l_98.f_0 = (uintptr_t)(&l_70);
                    t120 = *((struct o_100108b0_v467 *)g_1047d128)->f_40008;
                    *out_eax = t120;
                    *out_edx = g_1047d128;
                    t121 = g_1047d128;
                    t122 = (XI_AT(-156) SqsSePlay((void *)t120, (struct x_XiDateTime *)(&l_70), 5u, 0x6b726d66u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
                    t123 = (*out_edx);
                    eax = t122;
                    edx = t123;
                E_100d5232:;
                    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
                    {
                        goto L_100d5243;
                    }
                    eax = ((struct o_100013c0_t3 *)eax)->f_0;
                E_100d5238:;
                    t124 = ((struct o_100013c0_t3 *)eax)->f_0;
                    if (t124 == 0u)
                    {
                        goto L_100d5243;
                    }
                L_100d523d:;
                E_100d523d:;
                    ((struct o_100d4bc0_1 *)self)->f_818 = eax;
                }
            L_100d5243:;
            E_100d5243:;
                if (((struct o_100d4bc0_1 *)self)->f_818 != 0)
                {
                    eax = ((struct o_100d4bc0_1 *)self)->f_818;
                E_100d5251:;
                    t125 = ((struct o_100013c0_t3 *)eax)->f_0;
                    if (t125 != 0u)
                    {
                    E_100d525a:;
                        *out_edx = ((struct o_100d4bc0_1 *)self)->f_0;
                        t126 = ((struct o_100d4bc0_1 *)self)->f_0;
                        XI_CALL_AT(-140, (uintptr_t)((struct o_100d4bc0_v1173 *)t126)->f_98, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                        t127 = (*out_edx);
                        d128 = xi_fpop(pnx_st, pnx_top);
                        edx = t127;
                        x0 = d128;
                    E_100d5264:;
                        l_68 = (float)((float)((double)((float)x0)));
                        *out_eax = ((struct o_100d4bc0_1 *)self)->f_0;
                        *out_edx = edx;
                        t129 = ((struct o_100d4bc0_1 *)self)->f_0;
                        t130 = XI_CALL_AT(-140, (uintptr_t)((struct o_100d4bc0_v1173 *)t129)->f_9c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                        t131 = (*out_edx);
                        d132 = xi_fpop(pnx_st, pnx_top);
                        eax = t130;
                        edx = t131;
                        x0 = d132;
                    E_100d5272:;
                        d133 = (double)l_68;
                        if (!(x0 < d133))
                        {
                        E_100d5289:;
                            *out_edx = edx;
                            XI_CALL_AT(-140, (uintptr_t)((struct o_100d4bc0_v1173 *)((struct o_100d4bc0_1 *)self)->f_0)->f_9c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                            t137 = (*out_edx);
                            d138 = xi_fpop(pnx_st, pnx_top);
                            edx = t137;
                            x0 = d138;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d133, (*pnx_top), 0u, (uint32_t)in_fswx));
                        E_100d527f:;
                            *out_edx = ((struct o_100d4bc0_1 *)self)->f_0;
                            t134 = ((struct o_100d4bc0_1 *)self)->f_0;
                            XI_CALL_AT(-140, (uintptr_t)((struct o_100d4bc0_v1173 *)t134)->f_98, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                            t135 = (*out_edx);
                            d136 = xi_fpop(pnx_st, pnx_top);
                            edx = t135;
                            x0 = d136;
                        E_100d5287:;
                        }
                    E_100d5291:;
                        if (((struct o_100d4bc0_1 *)self)->f_818 == 0)
                        {
                            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - ((double)g_1032961c)) + ((double)g_1032961c));
                        E_100d52ab:;
                            eax = 0u;
                        }
                        else
                        {
                            eax = ((struct o_100d4bc0_1 *)self)->f_818;
                            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - ((double)g_1032961c)) + ((double)g_1032961c));
                        E_100d52a7:;
                            eax = ((struct o_100013c0_t3 *)eax)->f_0;
                        }
                    E_100d52ad:;
                        ((struct o_100d4bc0_v1636 *)eax)->f_84 = (float)((float)x0);
                        if (((struct o_100d4bc0_1 *)self)->f_818 == 0)
                        {
                        E_100d52c1:;
                            eax = 0u;
                        }
                        else
                        {
                            eax = ((struct o_100d4bc0_1 *)self)->f_818;
                        E_100d52bd:;
                            eax = ((struct o_100013c0_t3 *)eax)->f_0;
                        }
                    E_100d52c3:;
                        ((struct o_100d4bc0_v1638 *)eax)->f_88 = (float)((float)x0);
                        if (((struct o_100d4bc0_1 *)self)->f_818 == 0)
                        {
                        E_100d52d7:;
                            eax = 0u;
                        }
                        else
                        {
                            eax = ((struct o_100d4bc0_1 *)self)->f_818;
                        E_100d52d3:;
                            eax = ((struct o_100013c0_t3 *)eax)->f_0;
                        }
                    E_100d52d9:;
                        ((struct o_10082c80_v177 *)eax)->f_8c = (float)((float)x0);
                        if (((struct o_100d4bc0_1 *)self)->f_818 == 0)
                        {
                        E_100d52ed:;
                            eax = 0u;
                        }
                        else
                        {
                            eax = ((struct o_100d4bc0_1 *)self)->f_818;
                        E_100d52e9:;
                            eax = ((struct o_100013c0_t3 *)eax)->f_0;
                        }
                    E_100d52ef:;
                        l_90.f_0 = self;
                        *out_eax = (uintptr_t)((struct o_10041af0_v6 *)eax);
                        *out_edx = edx;
                        t139 = (XI_AT(-148) CMoAttachments_SetCaster((uintptr_t)(&((struct o_10041af0_v6 *)eax)->a_0[12]), (struct o_1003b7b0_1 *)self, (*out_edx), &pnx_callee_eax, out_edx));
                        t140 = (*out_edx);
                        edx = t140;
                        edi = (uintptr_t)(&((struct o_10041af0_v6 *)eax)->a_0[12]);
                        eax = t139;
                    E_100d52fa:;
                        l_90.f_0 = 0u;
                        *out_edx = edx;
                        (XI_AT(-148) CMoAttachments_SetTarget(edi, 0, (*out_edx), &pnx_callee_eax, out_edx));
                        t141 = (*out_edx);
                        edx = t141;
                    E_100d5303:;
                        if (((struct o_100d4bc0_1 *)self)->f_818 == 0)
                        {
                        E_100d5311:;
                            eax = 0u;
                        }
                        else
                        {
                            eax = ((struct o_100d4bc0_1 *)self)->f_818;
                        E_100d530d:;
                            eax = ((struct o_100013c0_t3 *)eax)->f_0;
                        }
                    E_100d5313:;
                        l_90.f_0 = 0u;
                        *out_edx = edx;
                        (XI_AT(-148) ElemGenerate_11YmGeneraterFP6YmElem_native(0u, (struct o_1004e8d0_1 *)((struct o_100d4bc0_v1661 *)eax), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        t142 = (*out_edx);
                        edx = t142;
                    }
                }
            }
        L_100d531c:;
        E_100d531c:;
            if (((struct o_100d4bc0_1 *)self)->f_80c == l_64.f_0)
            {
                eax = ((struct o_100d4bc0_1 *)self)->f_810;
            }
            else
            {
                eax = ((struct o_100d4bc0_1 *)self)->f_810;
                edi = l_64.f_0;
            E_100d5330:;
                l_90.f_0 = edi;
                l_94.f_0 = 5u;
                l_98.f_0 = (uintptr_t)(((unsigned char *)&l_58 + 4));
                *out_edx = (uintptr_t)(((unsigned char *)&l_58 + 4));
                {
                    pnx_callee_eax = eax;
                    t143 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)l_78->f_0, (uintptr_t *)(((unsigned char *)&l_58 + 4)), 5u, edi, &pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t144 = (*out_edx);
                eax = t143;
                edx = t144;
            E_100d5343:;
                t145 = ((struct o_100013c0_t3 *)eax)->f_0;
                ((struct o_100d4bc0_1 *)self)->f_810 = t145;
                ((struct o_100d4bc0_1 *)self)->f_80c = edi;
                eax = t145;
            }
        E_100d5351:;
            if (g_10456a70 != 0u)
            {
            E_100d535d:;
                if (eax != 0)
                {
                E_100d5361:;
                    t146 = ((struct o_100013c0_t3 *)eax)->f_0;
                    if (t146 != 0u)
                    {
                    E_100d5365:;
                        l_90.f_0 = (uintptr_t)((struct o_10001520_v178 *)eax);
                        *out_ebp = ebp;
                        ((XI_AT(-148) XiSkeletonActor_WalkEffect(0u, (struct o_100d63f0_1 *)self, (struct o_100013c0_t3 *)((struct o_10001520_v178 *)eax), in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (*out_ebp), (struct o_100d63f0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        t147 = (*out_edx);
                        edx = t147;
                    }
                }
            E_100d536d:;
                t148 = g_10456a70;
                if (t148 != 0u)
                {
                E_100d5375:;
                    if (((struct o_100d4bc0_1 *)self)->f_814 != 0)
                    {
                        eax = ((struct o_100d4bc0_1 *)self)->f_814;
                    E_100d537f:;
                        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                        {
                            ecx = ((struct o_100013c0_t3 *)eax)->f_0;
                        E_100d5385:;
                            if (eax != 0)
                            {
                            E_100d5389:;
                                if (ecx != 0)
                                {
                                    edi = ecx;
                                E_100d538f:;
                                    ((struct o_10057fb0_v29060 *)edi)->f_cc = 0u;
                                    *out_ebp = ebp;
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    t149 = ((XI_AT(-144) YmGenerater_create_elem_task(0u, (struct o_100531d0_1 *)((struct o_100536c0_v173 *)ecx), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (struct o_100531d0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                    t150 = (*out_edx);
                                    eax = t149;
                                    edx = t150;
                                E_100d539a:;
                                    l_90.f_0 = 0u;
                                    ((struct o_100d4bc0_v1750 *)edi)->f_d0 = 0x461c4000u;
                                    ((struct o_100d4bc0_v1750 *)edi)->f_c8 = 0u;
                                    (XI_AT(-148) Idle_11YmGeneraterFP6YmElem_native(0u, (struct o_100496f0_1 *)((struct o_100d4bc0_v1750 *)edi), in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100496f0_1 *)(*out_esi), l_90.f_0, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                                E_100d53b2:;
                                    ((struct o_1000aea0_v231 *)edi)->f_c8 = 0x461c4400u;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    goto L_100d53bc;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_1c
#undef l_20
#undef l_2c
#undef l_30
#undef l_3c
#undef l_40
#undef l_4c
#undef l_50
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_79
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4

/* the judge's shim includes this file and calls it with 32-bit words */
#define PlayFootSteps_15XiSkeletonActorFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a16) PlayFootSteps_15XiSkeletonActorFv_native(((a0) == 0x100d4bceu ? 1u : (a0) == 0x100d4bd6u ? 2u : (a0) == 0x100d4be1u ? 3u : (a0) == 0x100d4beeu ? 4u : (a0) == 0x100d4bf3u ? 5u : (a0) == 0x100d4c01u ? 6u : (a0) == 0x100d4c0cu ? 7u : (a0) == 0x100d4c1bu ? 8u : (a0) == 0x100d4c2fu ? 9u : (a0) == 0x100d4c39u ? 10u : (a0) == 0x100d4c4fu ? 11u : (a0) == 0x100d4c60u ? 12u : (a0) == 0x100d4c71u ? 13u : (a0) == 0x100d4c82u ? 14u : (a0) == 0x100d4c93u ? 15u : (a0) == 0x100d4c9du ? 16u : (a0) == 0x100d4caau ? 17u : (a0) == 0x100d4cb8u ? 18u : (a0) == 0x100d4cc0u ? 19u : (a0) == 0x100d4ccbu ? 20u : (a0) == 0x100d4ccfu ? 21u : (a0) == 0x100d4cd9u ? 22u : (a0) == 0x100d4cf4u ? 23u : (a0) == 0x100d4cfbu ? 24u : (a0) == 0x100d4cfdu ? 25u : (a0) == 0x100d4d01u ? 26u : (a0) == 0x100d4d03u ? 27u : (a0) == 0x100d4d08u ? 28u : (a0) == 0x100d4d1fu ? 29u : (a0) == 0x100d4d2cu ? 30u : (a0) == 0x100d4d34u ? 31u : (a0) == 0x100d4d43u ? 32u : (a0) == 0x100d4d48u ? 33u : (a0) == 0x100d4d4du ? 34u : (a0) == 0x100d4d50u ? 35u : (a0) == 0x100d4d60u ? 36u : (a0) == 0x100d4d8fu ? 37u : (a0) == 0x100d4d99u ? 38u : (a0) == 0x100d4d9eu ? 39u : (a0) == 0x100d4daau ? 40u : (a0) == 0x100d4dc0u ? 41u : (a0) == 0x100d4dc7u ? 42u : (a0) == 0x100d4dceu ? 43u : (a0) == 0x100d4dd5u ? 44u : (a0) == 0x100d4ddcu ? 45u : (a0) == 0x100d4de3u ? 46u : (a0) == 0x100d4dedu ? 47u : (a0) == 0x100d4df6u ? 48u : (a0) == 0x100d4e0cu ? 49u : (a0) == 0x100d4e1cu ? 50u : (a0) == 0x100d4e29u ? 51u : (a0) == 0x100d4e37u ? 52u : (a0) == 0x100d4e3bu ? 53u : (a0) == 0x100d4e59u ? 54u : (a0) == 0x100d4e61u ? 55u : (a0) == 0x100d4e6bu ? 56u : (a0) == 0x100d4e74u ? 57u : (a0) == 0x100d4e84u ? 58u : (a0) == 0x100d4e8cu ? 59u : (a0) == 0x100d4e99u ? 60u : (a0) == 0x100d4ea7u ? 61u : (a0) == 0x100d4ebcu ? 62u : (a0) == 0x100d4ecfu ? 63u : (a0) == 0x100d4ee2u ? 64u : (a0) == 0x100d4eefu ? 65u : (a0) == 0x100d4ef2u ? 66u : (a0) == 0x100d4f05u ? 67u : (a0) == 0x100d4f18u ? 68u : (a0) == 0x100d4f2bu ? 69u : (a0) == 0x100d4f38u ? 70u : (a0) == 0x100d4f3bu ? 71u : (a0) == 0x100d4f48u ? 72u : (a0) == 0x100d4f5bu ? 73u : (a0) == 0x100d4f6eu ? 74u : (a0) == 0x100d4f81u ? 75u : (a0) == 0x100d4f8eu ? 76u : (a0) == 0x100d4f91u ? 77u : (a0) == 0x100d4fa4u ? 78u : (a0) == 0x100d4fb7u ? 79u : (a0) == 0x100d4fcau ? 80u : (a0) == 0x100d4fd7u ? 81u : (a0) == 0x100d4fdau ? 82u : (a0) == 0x100d4fe7u ? 83u : (a0) == 0x100d5005u ? 84u : (a0) == 0x100d500du ? 85u : (a0) == 0x100d502cu ? 86u : (a0) == 0x100d5031u ? 87u : (a0) == 0x100d503bu ? 88u : (a0) == 0x100d5061u ? 89u : (a0) == 0x100d506bu ? 90u : (a0) == 0x100d5077u ? 91u : (a0) == 0x100d5086u ? 92u : (a0) == 0x100d5090u ? 93u : (a0) == 0x100d5098u ? 94u : (a0) == 0x100d50a9u ? 95u : (a0) == 0x100d50b3u ? 96u : (a0) == 0x100d50c2u ? 97u : (a0) == 0x100d50d7u ? 98u : (a0) == 0x100d50dfu ? 99u : (a0) == 0x100d50e3u ? 100u : (a0) == 0x100d50e7u ? 101u : (a0) == 0x100d5110u ? 102u : (a0) == 0x100d5128u ? 103u : (a0) == 0x100d512bu ? 104u : (a0) == 0x100d5143u ? 105u : (a0) == 0x100d5145u ? 106u : (a0) == 0x100d5149u ? 107u : (a0) == 0x100d514fu ? 108u : (a0) == 0x100d5158u ? 109u : (a0) == 0x100d515fu ? 110u : (a0) == 0x100d516du ? 111u : (a0) == 0x100d5175u ? 112u : (a0) == 0x100d517du ? 113u : (a0) == 0x100d5183u ? 114u : (a0) == 0x100d5188u ? 115u : (a0) == 0x100d519fu ? 116u : (a0) == 0x100d51abu ? 117u : (a0) == 0x100d51b8u ? 118u : (a0) == 0x100d51c5u ? 119u : (a0) == 0x100d51cfu ? 120u : (a0) == 0x100d51d8u ? 121u : (a0) == 0x100d51ddu ? 122u : (a0) == 0x100d51e6u ? 123u : (a0) == 0x100d51f0u ? 124u : (a0) == 0x100d5206u ? 125u : (a0) == 0x100d520cu ? 126u : (a0) == 0x100d5211u ? 127u : (a0) == 0x100d5232u ? 128u : (a0) == 0x100d5238u ? 129u : (a0) == 0x100d523du ? 130u : (a0) == 0x100d5243u ? 131u : (a0) == 0x100d5251u ? 132u : (a0) == 0x100d525au ? 133u : (a0) == 0x100d5264u ? 134u : (a0) == 0x100d5272u ? 135u : (a0) == 0x100d527fu ? 136u : (a0) == 0x100d5287u ? 137u : (a0) == 0x100d5289u ? 138u : (a0) == 0x100d5291u ? 139u : (a0) == 0x100d52a7u ? 140u : (a0) == 0x100d52abu ? 141u : (a0) == 0x100d52adu ? 142u : (a0) == 0x100d52bdu ? 143u : (a0) == 0x100d52c1u ? 144u : (a0) == 0x100d52c3u ? 145u : (a0) == 0x100d52d3u ? 146u : (a0) == 0x100d52d7u ? 147u : (a0) == 0x100d52d9u ? 148u : (a0) == 0x100d52e9u ? 149u : (a0) == 0x100d52edu ? 150u : (a0) == 0x100d52efu ? 151u : (a0) == 0x100d52fau ? 152u : (a0) == 0x100d5303u ? 153u : (a0) == 0x100d530du ? 154u : (a0) == 0x100d5311u ? 155u : (a0) == 0x100d5313u ? 156u : (a0) == 0x100d531cu ? 157u : (a0) == 0x100d5330u ? 158u : (a0) == 0x100d5343u ? 159u : (a0) == 0x100d5351u ? 160u : (a0) == 0x100d535du ? 161u : (a0) == 0x100d5361u ? 162u : (a0) == 0x100d5365u ? 163u : (a0) == 0x100d536du ? 164u : (a0) == 0x100d5375u ? 165u : (a0) == 0x100d537fu ? 166u : (a0) == 0x100d5385u ? 167u : (a0) == 0x100d5389u ? 168u : (a0) == 0x100d538fu ? 169u : (a0) == 0x100d539au ? 170u : (a0) == 0x100d53b2u ? 171u : (a0) == 0x100d53bcu ? 172u : (a0) == 0x100d53e7u ? 173u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
