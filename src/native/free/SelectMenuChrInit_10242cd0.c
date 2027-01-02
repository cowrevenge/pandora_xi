/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10242cd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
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
#include "Mem_AllocFromArea_10028fd0.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiZone_Open_1018b3a0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "fn_10026e90_10026e90.h"
#include "glow_tasks_walk_100749b0.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_scale_to_100272e0.h"

uint32_t SelectMenuChrInit(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_170 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(float *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-328)))
#define l_13c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(uintptr_t *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(float *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-304)))
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_n21910 *)(uintptr_t)(xi_my + (-288)))
#define l_110 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-272)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_n23287 *)(uintptr_t)(xi_my + (-256)))
#define l_e8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-224)))
#define l_d8 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-216)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-200)))
#define l_b8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-184)))
#define l_a8 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-168)))
#define l_68 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-104)))
#define l_28 (*(struct o_10014390_v650 *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_10005a40_v6732 l_170;
    struct o_10005a40_v6732 l_16c;
    float l_168;
    struct o_10005a40_v6732 l_164;
    struct o_10005a40_v6146 l_160;
    struct o_10005a40_v6732 l_15c;
    struct o_10005a40_v6732 l_158;
    struct o_10005a40_v6732 l_154;
    struct o_10005a40_v6146 l_150;
    struct o_10005a40_v6146 l_14c;
    struct o_10003890_v392 l_148;
    struct o_10005a40_v6653 l_13c;
    uintptr_t l_138;
    float l_134;
    struct o_10003890_v392 l_130;
    struct o_100013c0_t3 l_124;
    struct o_n21910 l_120;
    struct o_10003890_v392 l_110;
    struct o_100013c0_t3 l_104;
    struct o_n23287 l_100;
    struct o_10005a40_v6653 l_e8;
    struct o_10005a40_v6653 l_e4;
    struct o_10005a40_v6653 l_e0;
    struct o_10014390_v669 l_d8;
    struct o_100013c0_t3 l_cc;
    struct o_10003890_v392 l_c8;
    struct x_YmMcb l_b8;
    struct o_10003890_v407 l_a8;
    struct o_10003890_v407 l_68;
    struct o_10014390_v650 l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_100;
    uintptr_t loc_138;
    uintptr_t loc_160;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10014390_v682 *t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    struct o_10014390_v682 *t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uint32_t t12;
    struct o_10014390_v530 *t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    struct o_10014390_v530 *t128;
    uintptr_t t129;
    uint32_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uint32_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uintptr_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uint32_t t16;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t *t4;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t6;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t *t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    struct o_10010d20_v747 *t76;
    uintptr_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    struct o_10014390_v682 *t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    struct o_10014390_v682 *t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_158.f_0;
            in_esi = l_154.f_0;
            in_ebp = l_150.f_0;
            in_ebx = l_14c.f_0;
            *out_ebp = l_150.f_0;
            *out_ebx = l_14c.f_0;
            *out_edi = l_158.f_0;
            *out_esi = l_154.f_0;
            goto E_10242cfb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_158.f_0;
            in_esi = l_154.f_0;
            in_ebp = l_150.f_0;
            in_ebx = l_14c.f_0;
            *out_ebp = l_150.f_0;
            *out_ebx = l_14c.f_0;
            *out_edi = l_158.f_0;
            *out_esi = l_154.f_0;
            goto E_10242d14;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_160 = l_160.f_0;
            goto E_10242d2b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_160 = l_160.f_0;
            goto E_10242e4b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_160 = l_160.f_0;
            goto E_10242e5a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_138 = l_138;
            goto E_10242e99;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10242eaa;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10242eb3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10242eb5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_160 = l_160.f_0;
            goto E_10242f58;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_160 = l_160.f_0;
            goto E_10242f60;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102430ff;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024310b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243133;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024313d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_100 = l_100.f_0_4;
            goto E_1024315d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_100 = l_100.f_0_4;
            goto E_1024316e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_160 = l_160.f_0;
            goto E_102431b4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102431db;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024321b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243227;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243237;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243243;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243255;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243261;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243271;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024327d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024328f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024329b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102432ab;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102432b7;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102432f7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243303;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243313;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024331f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243331;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024333d;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024334d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243359;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1024336b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243377;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243387;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10243393;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_160 = l_160.f_0;
            goto E_102433cc;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_160 = l_160.f_0;
            goto E_102433d9;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_138 = l_138;
            goto E_102433f9;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_160 = l_160.f_0;
            goto E_102435a9;
        default:
            break;
    }
    ((struct o_10669090 *)&g_10668c78.a_0[0].p_418)->f_0_1 = (uint8_t)((uint8_t)arg1);
    l_14c.f_0 = in_ebx;
    l_150.f_0 = in_ebp;
    l_154.f_0 = in_esi;
    l_158.f_0 = in_edi;
    l_15c.f_0 = 0x2e8u;
    *out_eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-352) XiZone_Open(0u, ((void *)(*out_ecx)), 0x2e8u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((struct o_10669090 *)&g_10668c78.a_0[0].p_418)->f_0_1 == 0u)
    {
        ecx = t2;
        edx = t3;
    E_10242d14:;
        l_15c.f_0 = (uintptr_t)(&l_138);
        *out_eax = (uintptr_t)(&l_138);
        *out_edx = edx;
        t7 = ((uintptr_t *)(XI_AT(-352) XiDateTime_GetCurrentDateTime(((void *)ecx), (struct o_10004ed0_0 *)(&l_138))));
        t8 = (*out_edx);
        l_160.f_0 = 0u;
        *out_edx = t8;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (Time_SetNormalized((uintptr_t)(&l_15c), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t10 = (*out_edx);
        l_160.f_0 = *t7;
        eax = t9;
        edx = t10;
        esi = (uintptr_t)t7;
        loc_160 = *t7;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((struct o_10669090 *)&g_10668c78.a_0[0].p_418)->f_0_1;
        edx = t3;
    E_10242cfb:;
        l_15c.f_0 = (uintptr_t)(&l_138);
        *out_eax = eax;
        *out_edx = edx;
        t4 = ((uintptr_t *)(XI_AT(-352) XiDateTime_GetCurrentDateTime((void *)(&l_138), (struct o_10004ed0_0 *)(&l_138))));
        t5 = (*out_edx);
        l_160.f_0 = 0u;
        {
            pnx_callee_eax = (*out_eax);
            t6 = (Time_SetNormalized((uintptr_t)(&l_15c), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        l_160.f_0 = *t4;
        eax = t6;
        edx = *t4;
        esi = (uintptr_t)t4;
        loc_160 = *t4;
    }
E_10242d2b:;
    l_164.f_0 = 0x796e7573u;
    *out_ebx = 0u;
    *out_esi = esi;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-360) XiArea_SetWeather(0u, (struct o_101874f0_1 *)g_1065cb04, (struct o_1001a660_10 *)(uintptr_t)0x796e7573u, loc_160, (uintptr_t)(&l_138), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_101874f0_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *(&l_d8.a_4[1]) = g_103887b0;
    l_d8.f_0 = g_103887a8;
    *(uint32_t *)&(*((float *)&l_d8.a_4[0])) = *(uint32_t *)&g_103887ac;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_110.f_4)->f_0 = *(uint32_t *)&g_103887bc;
    l_cc.f_0 = g_103887b4;
    *(uint32_t *)&l_110.f_0 = *(uint32_t *)&g_103887b8;
    *(uint32_t *)&l_e8.f_0 = *(uint32_t *)&g_103887c8;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_110.f_8)->f_0 = *(uint32_t *)&g_103887c0;
    l_104.f_0 = g_103887c4;
    *(uint32_t *)&l_e4.f_0 = *(uint32_t *)&g_103887cc;
    t11 = *(uint32_t *)&g_103887d0;
    t12 = *(uint32_t *)&g_103887bc;
    t13 = *(uint32_t *)&g_103887b8;
    t14 = *(uint32_t *)&g_103887c8;
    t15 = *(uint32_t *)&g_103887c0;
    t16 = *(uint32_t *)&g_103887cc;
    d17 = (double)g_103887c8;
    d18 = (double)g_103887d4;
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b48 = (float)((float)d17);
    *(uint32_t *)&l_e0.f_0 = t11;
    l_15c.f_0 = 0xbf800000u;
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b4c = (float)((float)cow_bits2f(t16));
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b50 = (float)((float)cow_bits2f(t11));
    t19 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    ((struct o_10164b80_v91 *)t19)->f_b54 = (float)((float)d18);
    t20 = (*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + 0xb48u;
    l_160.f_0 = t20;
    l_164.f_0 = t20;
    (vec3_scale_to((struct o_10003890_v392 *)t20, (struct o_10003890_v392 *)t20, xi_as_f32(0xbf800000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    l_15c.f_0 = (uintptr_t)(&l_134);
    l_160.f_0 = 0x42c80000u;
    t21 = *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b50;
    d22 = xi_fr(pnx_fcw, ((double)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b4c) - ((double)g_1032961c));
    l_164.f_0 = t21;
    *(uint32_t *)&l_168 = (uint32_t)t21;
    l_168 = (float)((float)((double)((float)d22)));
    t23 = *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b48;
    l_16c.f_0 = t23;
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    *out_edx = t23;
    t24 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    t25 = (XI_AT(-368) VCalibrate2_fn_10181290((void *)g_10631f24, 0x42c80000u, &l_134, t23, t21, xi_as_f32(cow_f2bits((double)((float)d22))), pnx_st, pnx_top, pnx_fcw, out_ecx));
    t26 = (uint32_t)(*out_edx);
    if (((uint8_t)t25) == 0u)
    {
        eax = t25;
        edx = t26;
    }
    else
    {
        edx = t26;
    E_10242e4b:;
        t27 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
        d28 = (double)l_134;
        ((struct o_10164b80_v91 *)t27)->f_b4c = (float)((float)d28);
        eax = t27;
    }
E_10242e5a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (MathVector_ReturnThis((uintptr_t)(&l_68), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = matrix44_set_identity(&l_68);
    t32 = (*out_edx);
    l_15c.f_0 = 0x3ec90fdau;
    *out_edx = t32;
    (XI_AT(-352) matrix44_rotate_y((void *)(&l_68), xi_as_f32(0x3ec90fdau), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t33 = (uint32_t)(*out_edx);
    edi = (uintptr_t)(&g_10480af0);
    eax = 0u;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_138 = 0u;
    edx = t33;
    ebp = 0u;
    esi = 0u;
    loc_138 = 0u;
L_10242e99:;
E_10242e99:;
    l_15c.f_0 = 0x2acu;
    *out_eax = eax;
    *out_edx = edx;
    t34 = (uint32_t)(XI_AT(-352) Mem_AllocDefault(0x2acu, (*out_edx), out_ecx, out_edx));
    t35 = (*out_edx);
    if (t34 == 0u)
    {
        edx = t35;
    E_10242eb3:;
        eax = 0u;
    }
    else
    {
        eax = t34;
        edx = t35;
    E_10242eaa:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_esi = (*out_esi);
            t36 = ((XI_AT(-348) XiActor_CXiActor_Construct(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    }
E_10242eb5:;
    g_10480af0.a_0[(int32_t)((uint32_t)ebp)] = (uintptr_t)((struct o_10099ae0_v231 *)eax);
    l_15c.f_0 = (uintptr_t)(&l_110);
    (XI_AT(-352) KzObject_fn_10028140((void *)(&l_68), (uintptr_t)(&l_110), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t38 = (*out_ecx);
    l_15c.f_0 = 0xbf800000u;
    l_160.f_0 = (uintptr_t)(&l_110);
    l_164.f_0 = (uintptr_t)(&l_c8);
    (vec3_scale_to(&l_c8, &l_110, xi_as_f32(0xbf800000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    d39 = xi_fr(pnx_fcw, atan2((double)((struct o_10005a40_v6653 *)&l_c8.f_8)->f_0, (double)l_c8.f_0));
    l_15c.f_0 = (uintptr_t)(&l_134);
    l_160.f_0 = 0x42c80000u;
    *((float *)&l_d8.a_4[0]) = (float)((float)((double)((float)(-d39))));
    d40 = xi_fr(pnx_fcw, ((double)l_110.f_0) - ((double)l_e8.f_0));
    l_120.f_0 = (float)((float)((double)((float)d40)));
    d41 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_110.f_4)->f_0) - ((double)l_e4.f_0));
    *((float *)&l_120.a_4[0]) = (float)((float)((double)((float)d41)));
    d42 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_110.f_8)->f_0) - ((double)l_e0.f_0));
    *((float *)&l_120.a_4[1]) = (float)((float)((double)((float)d42)));
    d43 = xi_fr(pnx_fcw, ((double)((float)d41)) - ((double)g_1032961c));
    l_164.f_0 = (uint32_t)cow_f2bits((double)((float)d42));
    *(uint32_t *)&l_168 = (uint32_t)(uintptr_t)(&l_134);
    l_168 = (float)((float)((double)((float)d43)));
    l_16c.f_0 = (uint32_t)cow_f2bits((double)((float)d40));
    *out_eax = cow_f2bits((double)((float)d40));
    t44 = (XI_AT(-368) VCalibrate2_fn_10181290((void *)g_10631f24, 0x42c80000u, &l_134, cow_f2bits((double)((float)d40)), cow_f2bits((double)((float)d42)), xi_as_f32(cow_f2bits((double)((float)d43))), pnx_st, pnx_top, pnx_fcw, out_ecx));
    if (((uint8_t)t44) != 0u)
    {
    E_10242f58:;
        t45 = *(uint32_t *)&l_134;
        *(uint32_t *)&(*((float *)&l_120.a_4[0])) = (uint32_t)t45;
    }
E_10242f60:;
    l_15c.f_0 = (uintptr_t)(&l_120);
    t46 = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xb0, 0x160) + ((int32_t)((uint32_t)esi))));
    l_160.f_0 = t46;
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    *out_edx = (uintptr_t)(&l_120);
    t47 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    t48 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)t46, (struct o_10026eb0_1 *)(&l_120), &pnx_callee_eax, out_edx);
    t49 = (*out_edx);
    *out_edx = t49;
    {
        pnx_callee_eax = (*out_eax);
        t50 = (MathVector_ReturnThis((uintptr_t)(&l_a8), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t51 = (*out_edx);
    t52 = matrix44_set_identity(&l_a8);
    t53 = *(uint32_t *)&(*((float *)&l_d8.a_4[0]));
    l_15c.f_0 = t53;
    (XI_AT(-352) matrix44_rotate_y((void *)(&l_a8), xi_as_f32((uint32_t)t53), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_130.f_4)->f_0 = *(uint32_t *)&g_103887dc;
    *(uint32_t *)&l_130.f_0 = *(uint32_t *)&g_103887d8;
    l_15c.f_0 = (uintptr_t)(&l_130);
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_130.f_8)->f_0 = *(uint32_t *)&g_103887e0;
    l_124.f_0 = g_103887e4;
    t54 = *(uint32_t *)&g_103887dc;
    t55 = *(uint32_t *)&g_103887d8;
    t56 = *(uint32_t *)&g_103887e0;
    (XI_AT(-352) KzObject_fn_10028140((void *)(&l_a8), (uintptr_t)(&l_130), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t57 = (*out_ecx);
    l_15c.f_0 = 0x3eb33333u;
    l_160.f_0 = (uintptr_t)(&l_130);
    l_164.f_0 = (uintptr_t)(&l_130);
    (vec3_scale_to(&l_130, &l_130, xi_as_f32(0x3eb33333u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    *(uint32_t *)&l_168 = 0xbf800000u;
    d58 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xb0, 0x160) + ((int32_t)((uint32_t)esi)))))) - ((double)l_130.f_0));
    l_16c.f_0 = (uintptr_t)(&l_148);
    l_170.f_0 = (uintptr_t)(&l_148);
    *(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xc0, 0x170) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = (float)((float)d58);
    d59 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xb4, 0x164) + ((int32_t)((uint32_t)esi)))))) - ((double)((struct o_10005a40_v6653 *)&l_130.f_4)->f_0));
    *(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xc4, 0x178) + ((int32_t)((uint32_t)esi)))) = (float)((float)d59);
    d60 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xb8, 0x168) + ((int32_t)((uint32_t)esi)))))) - ((double)((struct o_10005a40_v6653 *)&l_130.f_8)->f_0));
    *(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xc8, 0x17c) + ((int32_t)((uint32_t)esi)))) = (float)((float)d60);
    d61 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xb0, 0x160) + ((int32_t)((uint32_t)esi)))))) - ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xc0, 0x170) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))))));
    l_148.f_0 = (float)((float)((double)((float)d61)));
    d62 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xb4, 0x164) + ((int32_t)((uint32_t)esi)))))) - ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xc4, 0x178) + ((int32_t)((uint32_t)esi)))))));
    ((struct o_10005a40_v6653 *)&l_148.f_4)->f_0 = (float)((float)((double)((float)d62)));
    d63 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xb8, 0x168) + ((int32_t)((uint32_t)esi)))))) - ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xc8, 0x17c) + ((int32_t)((uint32_t)esi)))))));
    ((struct o_10005a40_v6653 *)&l_148.f_8)->f_0 = (float)((float)((double)((float)d63)));
    (vec3_scale_to(&l_148, &l_148, xi_as_f32(0xbf800000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    d64 = xi_fr(pnx_fcw, ((double)l_148.f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xc0, 0x170) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))))));
    l_148.f_0 = (float)((float)((double)((float)d64)));
    d65 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_148.f_4)->f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xc4, 0x178) + ((int32_t)((uint32_t)esi)))))));
    ((struct o_10005a40_v6653 *)&l_148.f_4)->f_0 = (float)((float)((double)((float)d65)));
    d66 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_148.f_8)->f_0) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xc8, 0x17c) + ((int32_t)((uint32_t)esi)))))));
    ((struct o_10005a40_v6653 *)&l_148.f_8)->f_0 = (float)((float)((double)((float)d66)));
    *(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xd0, 0x184) + ((int32_t)((uint32_t)esi)))) = (float)((float)d64);
    t67 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    *(float *)&(*(uint8_t *)((unsigned char *)t67 + XI_BY(0xd4, 0x188) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = (float)((float)((double)((float)d65)));
    *(float *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xd8, 0x190) + ((int32_t)((uint32_t)esi)))) = (float)((float)((double)((float)d66)));
    t68 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    d69 = (double)l_13c.f_0;
    *(float *)&(*(uint8_t *)((unsigned char *)t68 + XI_BY(0xdc, 0x194) + ((int32_t)((uint32_t)esi)))) = (float)((float)d69);
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x68, 0xd0) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)))) != 0u)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
        edx = t68;
    E_1024310b:;
        l_100.f_0_4 = 0u;
        ((struct o_100013c0_t3 *)&l_100.a_0_2[2])->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_100.a_0_2[4])->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_100.a_0_2[6])->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_100.a_0_2[8])->f_0 = 0u;
        *(&l_100.a_0_2[10]) = (uint16_t)0u;
        eax = ((uint32_t)ecx + (uint32_t)esi) + 0x44u;
        edi = ((uintptr_t)(&l_b8) - ((uint32_t)ecx + (uint32_t)esi) + 0x44u);
    L_10243133:;
    E_10243133:;
        t70 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
        *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t70);
        if (((uint8_t)t70) != 0u)
        {
            eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
            edx = ((uint32_t)edx & 0xffffff00u) | t70;
            goto L_10243133;
        }
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        edx = ((uint32_t)edx & 0xffffff00u) | t70;
    E_1024313d:;
        t71 = *(uint16_t *)(ecx + esi + 116);
        *(&l_100.a_0_2[9]) = (uint16_t)((uint16_t)t71);
        *(&l_100.a_0_2[10]) = (uint16_t)(*(uint16_t *)(ecx + esi + 136));
        eax = 0u;
        ecx = ((uint32_t)ecx + (uint32_t)esi) + 0x9cu;
        edx = ((uint32_t)edx & 0xffff0000u) | t71;
        loc_100 = 0u;
    L_1024315d:;
    E_1024315d:;
        t72 = ((struct o_1002ce20_v823 *)ecx)->f_0_2;
        l_100.a_0_2[(int32_t)((uint32_t)eax)] = (uint16_t)((uint16_t)t72);
        if (((int32_t)((uint32_t)eax + 1u)) < 8)
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ecx) + 2));
            edx = ((uint32_t)edx & 0xffff0000u) | t72;
            goto L_1024315d;
        }
        edx = ((uint32_t)edx & 0xffff0000u) | t72;
    E_1024316e:;
        *((uint8_t *)((unsigned char *)&l_100.a_0_2 + 1)) = (uint8_t)0u;
        l_15c.f_0 = (uintptr_t)(&l_100);
        l_160.f_0 = (uintptr_t)(&l_b8);
        *out_edi = edi;
        *out_eax = (uintptr_t)(&l_100);
        *out_edx = edx;
        t73 = CopyPair_CopyFrom((struct o_100abc20_0 *)(&l_28), (uintptr_t)(&l_b8), (struct o_100abc20_2 *)(&l_100), (*out_edi), out_ecx, out_edx);
        t74 = (uintptr_t)((struct o_10014390_v650 *)(*out_ecx));
        t75 = (uint32_t)(*out_edx);
        l_15c.f_0 = 0u;
        l_160.f_0 = 4u;
        l_164.f_0 = 0xcb8u;
        *out_edx = t75;
        t76 = ((struct o_10010d20_v747 *)(XI_AT(-360) Mem_AllocFromArea((void *)((struct o_10014390_v650 *)(*out_ecx)), 0xcb8u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
        t77 = (*out_edx);
        t78 = (uint32_t)YmTask_fn_100748f0(t76, t77, out_edx);
        t79 = (uint32_t)(*out_edx);
        g_1047d13c = (uint8_t)1u;
        if (t76 == 0)
        {
            eax = t78;
            edx = t79;
        E_102435a9:;
            edi = 0u;
        }
        else
        {
            edi = (uintptr_t)t76;
        E_102431b4:;
            l_15c.f_0 = ebp;
            l_160.f_0 = (uintptr_t)(&l_28);
            l_164.f_0 = (uintptr_t)(&l_d8);
            *(uint32_t *)&l_168 = (uint32_t)(uintptr_t)(&l_120);
            *out_ebx = 0u;
            *out_eax = (uintptr_t)(&l_d8);
            *out_edx = (uintptr_t)(&l_28);
            {
                pnx_callee_eax = (*out_eax);
                t80 = ((XI_AT(-364) CXiDancerActor_Construct((struct o_100ab700_0 *)edi, (uintptr_t)(&l_120), (struct o_10054f80_0 *)(&l_d8), &l_28, ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t81 = (*out_edx);
            if (t80 == 0)
            {
                eax = t80;
                edx = t81;
                edi = t80;
            }
            else
            {
                eax = t80;
                edi = t80;
            E_102431db:;
                *out_eax = eax;
                *out_edx = (uintptr_t)((struct o_10014390_v680 *)edi)->f_0;
                t82 = ((struct o_10014390_v680 *)edi)->f_0;
                t83 = XI_CALL_AT(-344, (uintptr_t)t82->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v680 *)edi), (uintptr_t)0u, 0u);
                t84 = (*out_ecx);
                t85 = (*out_edx);
                l_15c.f_0 = t83;
                l_160.f_0 = (uintptr_t)(&((struct o_10014390_v680 *)edi)->p_34);
                *out_eax = (uintptr_t)(&((struct o_10014390_v680 *)edi)->p_34);
                t86 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10014390_v680 *)edi)->p_34), (struct o_10026e90_1 *)t83, out_edx);
                *out_edx = (uintptr_t)((struct o_10014390_v680 *)edi)->f_0;
                t87 = ((struct o_10014390_v680 *)edi)->f_0;
                t88 = XI_CALL_AT(-344, (uintptr_t)t87->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v680 *)edi), (uintptr_t)0u, 0u);
                t89 = (*out_ecx);
                t90 = (*out_edx);
                l_15c.f_0 = t88;
                l_160.f_0 = (uintptr_t)(&((struct o_10014390_v680 *)edi)->f_44);
                *out_edx = t90;
                t91 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10014390_v680 *)edi)->f_44), (struct o_10026e90_1 *)t88, out_edx);
                t92 = (*out_edx);
                d93 = (double)((struct o_10014390_v680 *)edi)->f_44;
                if ((xi_fsw(d93, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d93, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    edx = t92;
                    ebp = (uintptr_t)(&((struct o_10014390_v680 *)edi)->f_44);
                }
                else
                {
                    eax = xi_fsw(d93, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    edx = t92;
                    ebp = (uintptr_t)(&((struct o_10014390_v680 *)edi)->f_44);
                E_1024321b:;
                    d94 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebp)->f_0) - ((double)g_10331818));
                    ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d94);
                }
            E_10243227:;
                if (!(((double)((struct o_10005a40_v6653 *)ebp)->f_0) < ((double)g_10337e20)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_10243237:;
                    d95 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebp)->f_0) + ((double)g_10331818));
                    ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d95);
                }
            E_10243243:;
                d96 = (double)((struct o_10014390_v724 *)edi)->f_48;
                if ((xi_fsw(d96, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d96, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d96, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_10243255:;
                    d97 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)edi)->f_48) - ((double)g_10331818));
                    ((struct o_10014390_v724 *)edi)->f_48 = (float)((float)d97);
                }
            E_10243261:;
                d98 = (double)((struct o_10014390_v724 *)edi)->f_48;
                if (!(d98 < ((double)g_10337e20)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d98, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d98, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_10243271:;
                    d99 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)edi)->f_48) + ((double)g_10331818));
                    ((struct o_10014390_v724 *)edi)->f_48 = (float)((float)d99);
                }
            E_1024327d:;
                d100 = (double)((struct o_10014390_v737 *)edi)->f_4c;
                if ((xi_fsw(d100, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d100, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d100, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_1024328f:;
                    d101 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)edi)->f_4c) - ((double)g_10331818));
                    ((struct o_10014390_v737 *)edi)->f_4c = (float)((float)d101);
                }
            E_1024329b:;
                d102 = (double)((struct o_10014390_v737 *)edi)->f_4c;
                if (d102 < ((double)g_10337e20))
                {
                E_102432ab:;
                    d103 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)edi)->f_4c) + ((double)g_10331818));
                    ((struct o_10014390_v737 *)edi)->f_4c = (float)((float)d103);
                }
            E_102432b7:;
                *out_eax = (uintptr_t)((struct o_10242cd0_v599 *)edi)->f_0;
                *out_edx = edx;
                t104 = ((struct o_10242cd0_v599 *)edi)->f_0;
                t105 = XI_CALL_AT(-344, (uintptr_t)t104->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10242cd0_v599 *)edi), (uintptr_t)0u, 0u);
                t106 = (*out_edx);
                l_15c.f_0 = t105;
                l_160.f_0 = (uintptr_t)(&((struct o_10242cd0_v599 *)edi)->p_c4);
                t107 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10242cd0_v599 *)edi)->p_c4), (struct o_10026e90_1 *)t105, out_edx);
                *out_edx = (uintptr_t)((struct o_10242cd0_v599 *)edi)->f_0;
                t108 = ((struct o_10242cd0_v599 *)edi)->f_0;
                t109 = XI_CALL_AT(-344, (uintptr_t)t108->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10242cd0_v599 *)edi), (uintptr_t)0u, 0u);
                t110 = (*out_ecx);
                t111 = (*out_edx);
                l_15c.f_0 = t109;
                l_160.f_0 = (uintptr_t)((struct o_10005a40_v6653 *)ebp);
                *out_edx = t111;
                t112 = fn_10026e90((struct o_10026e90_0 *)((struct o_10005a40_v6653 *)ebp), (struct o_10026e90_1 *)t109, out_edx);
                t113 = (*out_edx);
                if ((xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    edx = t113;
                }
                else
                {
                    eax = xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    edx = t113;
                E_102432f7:;
                    d114 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebp)->f_0) - ((double)g_10331818));
                    ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d114);
                }
            E_10243303:;
                if (!(((double)((struct o_10005a40_v6653 *)ebp)->f_0) < ((double)g_10337e20)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ebp)->f_0, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_10243313:;
                    d115 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ebp)->f_0) + ((double)g_10331818));
                    ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d115);
                }
            E_1024331f:;
                d116 = (double)((struct o_10014390_v724 *)edi)->f_48;
                if ((xi_fsw(d116, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d116, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d116, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_10243331:;
                    d117 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)edi)->f_48) - ((double)g_10331818));
                    ((struct o_10014390_v724 *)edi)->f_48 = (float)((float)d117);
                }
            E_1024333d:;
                d118 = (double)((struct o_10014390_v724 *)edi)->f_48;
                if (!(d118 < ((double)g_10337e20)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d118, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d118, (double)g_10337e20, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_1024334d:;
                    d119 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)edi)->f_48) + ((double)g_10331818));
                    ((struct o_10014390_v724 *)edi)->f_48 = (float)((float)d119);
                }
            E_10243359:;
                d120 = (double)((struct o_10014390_v737 *)edi)->f_4c;
                if ((xi_fsw(d120, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d120, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d120, (double)g_10337e24, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                E_1024336b:;
                    d121 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)edi)->f_4c) - ((double)g_10331818));
                    ((struct o_10014390_v737 *)edi)->f_4c = (float)((float)d121);
                }
            E_10243377:;
                d122 = (double)((struct o_10014390_v737 *)edi)->f_4c;
                if (d122 < ((double)g_10337e20))
                {
                E_10243387:;
                    d123 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)edi)->f_4c) + ((double)g_10331818));
                    ((struct o_10014390_v737 *)edi)->f_4c = (float)((float)d123);
                }
            E_10243393:;
                *out_eax = (uintptr_t)((struct o_10242cd0_v664 *)edi)->f_0;
                *out_edx = edx;
                t124 = ((struct o_10242cd0_v664 *)edi)->f_0;
                t125 = XI_CALL_AT(-344, (uintptr_t)(*(uint32_t *)((unsigned char *)t124 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10242cd0_v664 *)edi), (uintptr_t)0u, 0u);
                t126 = (*out_edx);
                l_15c.f_0 = t125;
                t127 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)((struct o_10242cd0_v664 *)edi), t125, out_edx);
                *out_edx = (uintptr_t)((struct o_10242cd0_v664 *)edi)->f_0;
                t128 = ((struct o_10242cd0_v664 *)edi)->f_0;
                t129 = XI_CALL_AT(-344, (uintptr_t)(*(uint32_t *)((unsigned char *)t128 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10242cd0_v664 *)edi), (uintptr_t)0u, 0u);
                t130 = (*out_ecx);
                t131 = (*out_edx);
                l_15c.f_0 = t129;
                l_160.f_0 = (uintptr_t)(&((struct o_10242cd0_v664 *)edi)->p_5c4);
                *out_eax = (uintptr_t)(&((struct o_10242cd0_v664 *)edi)->p_5c4);
                *out_edx = t131;
                t132 = fn_10026e90((struct o_10026e90_0 *)(&((struct o_10242cd0_v664 *)edi)->p_5c4), (struct o_10026e90_1 *)t129, out_edx);
                t133 = (*out_edx);
                l_15c.f_0 = 4u;
                *out_edx = t133;
                {
                    pnx_callee_eax = (*out_eax);
                    t134 = ((XI_AT(-352) glow_tasks_walk((uintptr_t)((struct o_10242cd0_v664 *)edi), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t135 = (*out_edx);
                eax = t134;
                edx = t135;
                ebp = l_138;
            }
        }
    E_102433cc:;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0xac, 0x158) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) = (uint32_t)edi;
    }
    else
    {
        eax = t67;
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
        edx = t68;
    E_102430ff:;
        *(uint32_t *)(ecx + esi + 172) = 0u;
    }
E_102433d9:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_a8);
    *out_edx = edx;
    MathVector_Nop();
    t136 = 0u;
    t137 = (*out_ecx);
    t138 = (*out_edx);
    l_138 = (uint32_t)((uint32_t)ebp + 1u);
    if (((int32_t)((uint32_t)ebp + 1u)) < 16)
    {
        eax = t136;
        ecx = t137;
        edx = t138;
        esi = (uint32_t)esi + 0xb0u;
        loc_138 = (uint32_t)ebp + 1u;
        ebp = (uint32_t)ebp + 1u;
        goto L_10242e99;
    }
E_102433f9:;
    t139 = *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->a_b0_176[0].f_0;
    *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b58 = t139;
    t140 = *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->a_b0_176[0].f_4;
    *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b5c = t140;
    t141 = *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->a_b0_176[0].f_8;
    *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b60 = t141;
    t142 = ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->a_b0_176[0].f_c;
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b64 = t142;
    t143 = *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_d0_4;
    *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b68 = t143;
    t144 = *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_d4_4;
    *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b6c = (uint32_t)t144;
    t145 = *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_d8_4;
    *(uint32_t *)&((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b70 = t145;
    t146 = ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_dc_4;
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b74 = t146;
    *(uint32_t *)&l_148.f_0 = *(uint32_t *)&g_103887e8;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_148.f_4)->f_0 = *(uint32_t *)&g_103887ec;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_148.f_8)->f_0 = *(uint32_t *)&g_103887f0;
    *(uint32_t *)&l_13c.f_0 = *(uint32_t *)&g_103887f4;
    t147 = *(uint32_t *)&g_103887f4;
    t148 = *(uint32_t *)&g_103887e8;
    t149 = *(uint32_t *)&g_103887ec;
    t150 = *(uint32_t *)&g_103887f0;
    d151 = xi_fr(pnx_fcw, ((double)g_103887e8) + ((double)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b58));
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b58 = (float)((float)d151);
    d152 = xi_fr(pnx_fcw, cow_bits2f(t149) + ((double)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b5c));
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b5c = (float)((float)d152);
    d153 = xi_fr(pnx_fcw, cow_bits2f(t150) + ((double)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b60));
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b60 = (float)((float)d153);
    d154 = xi_fr(pnx_fcw, cow_bits2f(t148) + ((double)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b68));
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b68 = (float)((float)d154);
    d155 = xi_fr(pnx_fcw, cow_bits2f(t149) + ((double)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b6c));
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b6c = (float)((float)d155);
    d156 = xi_fr(pnx_fcw, cow_bits2f(t150) + ((double)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b70));
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b70 = (float)((float)d156);
    t157 = (*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + 0xb58u;
    l_15c.f_0 = t157;
    (XI_AT(-352) Camera_SetTargetIfMoved((struct o_1001e780_0 *)((struct o_10001520_v99 *)g_104568fc)->f_50, t157, (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t158 = (*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + 0xb68u;
    l_15c.f_0 = t158;
    {
        pnx_callee_eax = (*out_eax);
        (Camera_SetPosition((uintptr_t)((struct o_10001520_v99 *)g_104568fc)->f_50, t158, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b38 = 0u;
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b3c = 0x3ff00000u;
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_b40 = 0u;
    t159 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    ((struct o_10164b80_v91 *)t159)->f_b44 = 0x3ff00000u;
    MathVector_Nop();
    *out_ebx = l_14c.f_0;
    *out_esi = l_154.f_0;
    *out_edi = l_158.f_0;
    *out_ebp = l_150.f_0;
    return 0u;
}

#undef l_100
#undef l_104
#undef l_110
#undef l_120
#undef l_124
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_28
#undef l_68
#undef l_a8
#undef l_b8
#undef l_c8
#undef l_cc
#undef l_d8
#undef l_e0
#undef l_e4
#undef l_e8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SelectMenuChrInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a14) SelectMenuChrInit(((a0) == 0x10242cfbu ? 1u : (a0) == 0x10242d14u ? 2u : (a0) == 0x10242d2bu ? 3u : (a0) == 0x10242e4bu ? 4u : (a0) == 0x10242e5au ? 5u : (a0) == 0x10242e99u ? 6u : (a0) == 0x10242eaau ? 7u : (a0) == 0x10242eb3u ? 8u : (a0) == 0x10242eb5u ? 9u : (a0) == 0x10242f58u ? 10u : (a0) == 0x10242f60u ? 11u : (a0) == 0x102430ffu ? 12u : (a0) == 0x1024310bu ? 13u : (a0) == 0x10243133u ? 14u : (a0) == 0x1024313du ? 15u : (a0) == 0x1024315du ? 16u : (a0) == 0x1024316eu ? 17u : (a0) == 0x102431b4u ? 18u : (a0) == 0x102431dbu ? 19u : (a0) == 0x1024321bu ? 20u : (a0) == 0x10243227u ? 21u : (a0) == 0x10243237u ? 22u : (a0) == 0x10243243u ? 23u : (a0) == 0x10243255u ? 24u : (a0) == 0x10243261u ? 25u : (a0) == 0x10243271u ? 26u : (a0) == 0x1024327du ? 27u : (a0) == 0x1024328fu ? 28u : (a0) == 0x1024329bu ? 29u : (a0) == 0x102432abu ? 30u : (a0) == 0x102432b7u ? 31u : (a0) == 0x102432f7u ? 32u : (a0) == 0x10243303u ? 33u : (a0) == 0x10243313u ? 34u : (a0) == 0x1024331fu ? 35u : (a0) == 0x10243331u ? 36u : (a0) == 0x1024333du ? 37u : (a0) == 0x1024334du ? 38u : (a0) == 0x10243359u ? 39u : (a0) == 0x1024336bu ? 40u : (a0) == 0x10243377u ? 41u : (a0) == 0x10243387u ? 42u : (a0) == 0x10243393u ? 43u : (a0) == 0x102433ccu ? 44u : (a0) == 0x102433d9u ? 45u : (a0) == 0x102433f9u ? 46u : (a0) == 0x102435a9u ? 47u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
