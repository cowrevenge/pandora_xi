/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10185ca0 */
#define XI_TYPED
#include "VCalibrate2_fn_10185ca0_10185ca0.h"
#include "CTsZoneMap_DrawProjectedShadow_read_members_helper_10167940.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "ZoneMap_SetOverlayProjection_10177420.h"
#include "dbg_draw_1016c060.h"
#include "scenery_set_depth_bias_10177400.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void VCalibrate2_fn_10185ca0(uint32_t pnx_entry, uintptr_t self, struct o_10003890_v392 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_158 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(float *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100dc0e0_v17 **)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10174ec0_v189 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_158;
    struct o_10005a40_v6732 l_154;
    struct o_10005a40_v6732 l_150;
    struct o_10005a40_v6732 l_14c;
    struct o_10005a40_v6732 l_148;
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6653 l_118;
    struct o_10005a40_v6653 l_114;
    struct o_10005a40_v6653 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_10005a40_v6653 l_108;
    struct o_10005a40_v6653 l_104;
    struct o_10005a40_v6653 l_100;
    struct o_100013c0_t3 l_fc;
    struct o_10005a40_v6653 l_f8;
    struct o_10005a40_v6653 l_f4;
    struct o_10005a40_v6653 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_10005a40_v6653 l_e8;
    struct o_10005a40_v6653 l_e4;
    struct o_10005a40_v6653 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_10005a40_v6146 l_d8;
    struct o_10005a40_v6146 l_d4;
    struct o_10005a40_v6146 l_d0;
    struct o_10005a40_v6146 l_cc;
    float l_c8;
    struct o_10005a40_v6146 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_10005a40_v6146 l_bc;
    struct o_10005a40_v6146 l_b8;
    struct o_10005a40_v6146 l_b4;
    struct o_10005a40_v6146 l_b0;
    struct o_10005a40_v6146 l_ac;
    struct o_10005a40_v6146 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_100dc0e0_v17 *l_a0;
    struct o_10005a40_v6146 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6653 l_8c;
    struct o_10005a40_v6653 l_88;
    struct o_10005a40_v6653 l_84;
    struct o_10174ec0_v189 l_80;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double d1;
    double d100;
    double d101;
    double d102;
    double d103;
    double d104;
    double d105;
    double d106;
    double d107;
    double d108;
    double d109;
    double d110;
    double d111;
    double d112;
    double d116;
    double d119;
    double d2;
    double d3;
    double d31;
    double d33;
    double d34;
    double d4;
    double d43;
    double d44;
    double d48;
    double d6;
    double d60;
    double d61;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d89;
    double d90;
    double d91;
    double d92;
    double d93;
    double d94;
    double d95;
    double d97;
    double d98;
    double d99;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_118;
    double loc_118_f;
    uintptr_t loc_12c;
    uintptr_t loc_98;
    uintptr_t loc_9c;
    uintptr_t loc_a0;
    uintptr_t loc_a4;
    uintptr_t loc_a8;
    uintptr_t loc_ac;
    uintptr_t loc_b0;
    uintptr_t loc_b4;
    uintptr_t loc_b8;
    uintptr_t loc_bc;
    uint32_t loc_c0;
    uintptr_t loc_c4;
    uint32_t loc_c8;
    uintptr_t loc_cc;
    uintptr_t loc_d0;
    uintptr_t loc_d4;
    uintptr_t loc_d8;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t113;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t117;
    uint32_t t118;
    uintptr_t t12;
    uintptr_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uint32_t t129;
    uintptr_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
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
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t32;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t49;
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
    uint32_t t59;
    uint32_t t62;
    uintptr_t t7;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t t96;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            in_ebp = l_120.f_0;
            in_ebx = l_11c.f_0;
            *out_ebp = l_120.f_0;
            *out_ebx = l_11c.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_10185cc7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            in_ebp = l_120.f_0;
            in_ebx = l_11c.f_0;
            *out_ebp = l_120.f_0;
            *out_ebx = l_11c.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_10185ce2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_128.f_0;
            in_esi = l_124.f_0;
            in_ebp = l_120.f_0;
            in_ebx = l_11c.f_0;
            *out_ebp = l_120.f_0;
            *out_ebx = l_11c.f_0;
            *out_edi = l_128.f_0;
            *out_esi = l_124.f_0;
            goto E_10185cf6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185d38;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185d4e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185d64;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185d7a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185d90;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185da6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185dbc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185ddd;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185de7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_10185e03;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_10185e0a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185e0c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_10185e17;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185e1a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185e32;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185e49;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185e65;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10185e7b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_118 = *(uint32_t *)&l_118.f_0;
            goto E_10185fe2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_1018607c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_1018611b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_101861ba;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_101861c8;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_98 = l_98.f_0;
            goto E_101861d9;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_101861f6;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10186209;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_10186212;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_10186218;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10186224;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10186228;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_1018622f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            goto E_10186235;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10186241;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10186245;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b0 = l_b0.f_0;
            goto E_1018624c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10186250;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10186258;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b0 = l_b0.f_0;
            goto E_1018625a;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b0 = l_b0.f_0;
            goto E_1018625f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10186265;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10186271;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10186275;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_10186287;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_1018629e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_101862b4;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_101862c9;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_101862d5;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_101862dd;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_101862e4;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_10186303;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_1018630e;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_10186322;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_1018632d;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_10186339;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_10186344;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_1018634f;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10186372;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_cc = l_cc.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_1018638a;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_cc = l_cc.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_1018638e;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_cc = l_cc.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_101863a9;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_cc = l_cc.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101863c3;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_118 = *(uint32_t *)&l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_cc = l_cc.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101863d2;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_cc = l_cc.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_101863ee;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_cc = l_cc.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_101863fb;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_cc = l_cc.f_0;
            loc_c4 = l_c4.f_0;
            goto E_10186415;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_1018643a;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_10186446;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_101864c0;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_1018652b;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10186592;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1018660c;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10186675;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101866da;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10186759;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101867c3;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_10186829;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10186836;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10186848;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018685e;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018686b;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10186872;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1018687a;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_cc = l_cc.f_0;
            goto E_10186887;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_cc = l_cc.f_0;
            goto E_1018688b;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_cc = l_cc.f_0;
            goto E_1018688e;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_cc = l_cc.f_0;
            goto E_10186897;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c4 = l_c4.f_0;
            goto E_101869f7;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            goto E_101869fc;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_10186a1b;
        case 93:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_10186a24;
        case 94:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_10186a28;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_10186a3c;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_10186a5c;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_10186a63;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_10186a71;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_10186a83;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            goto E_10186a97;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            loc_118_f = l_118.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8 = *(uint32_t *)&l_c8;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a0 = (uintptr_t)l_a0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            goto E_10186aa8;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10186ac1;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10186ad6;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10186aec;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10186b02;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10186b18;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10186b2e;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10186b3c;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10186b58;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_12c = l_12c.f_0;
            goto E_10186b61;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10186b6c;
        default:
            break;
    }
    d1 = (double)arg_0x10;
    l_11c.f_0 = in_ebx;
    l_120.f_0 = in_ebp;
    l_124.f_0 = in_esi;
    l_128.f_0 = in_edi;
    l_90.f_0 = self;
    if (d1 == ((double)g_103295d8))
    {
    E_10185ce2:;
        *(uint32_t *)&g_103773e0 = 0x3f800000u;
        *(uint32_t *)&g_103773d8 = 0x3f800000u;
    }
    else
    {
    E_10185cc7:;
        d2 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0x10));
        g_103773e0 = (float)((float)d2);
        g_103773d8 = (float)((float)d2);
    }
E_10185cf6:;
    l_12c.f_0 = 0u;
    l_130.f_0 = 0x89u;
    d3 = (double)((float)(-((double)arg1->f_0)));
    l_8c.f_0 = (float)((float)d3);
    d4 = (double)((float)(-((double)arg1->f_4)));
    l_88.f_0 = (float)((float)d4);
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t5;
    d6 = (double)((float)(-((double)arg1->f_8)));
    l_84.f_0 = (float)((float)d6);
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)0x89u, (uintptr_t)0u);
E_10185d38:;
    l_12c.f_0 = 1u;
    l_130.f_0 = 0x1bu;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t7;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0x1bu, (uintptr_t)1u);
E_10185d4e:;
    l_12c.f_0 = 1u;
    l_130.f_0 = 0x13u;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t8;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0x13u, (uintptr_t)1u);
E_10185d64:;
    l_12c.f_0 = 4u;
    l_130.f_0 = 0x14u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t9;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)0x14u, (uintptr_t)4u);
E_10185d7a:;
    l_12c.f_0 = 0u;
    l_130.f_0 = 0xfu;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t10;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0xfu, (uintptr_t)0u);
E_10185d90:;
    l_12c.f_0 = 0u;
    l_130.f_0 = 0x1cu;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t11;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)0x1cu, (uintptr_t)0u);
E_10185da6:;
    l_12c.f_0 = 3u;
    l_130.f_0 = 0x16u;
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t12;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)0x16u, (uintptr_t)3u);
E_10185dbc:;
    l_12c.f_0 = 0u;
    l_130.f_0 = 0xeu;
    l_a4.f_0 = 0u;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t13;
    *out_eax = t13;
    *out_edx = g_1045666c;
    t14 = ((struct o_10003890_t3 *)t13)->f_0;
    t15 = g_1045666c;
    t16 = XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)t14)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)0xeu, (uintptr_t)0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_10185ddd:;
    if (((struct o_10185ca0_1 *)self)->f_39598 == 0u)
    {
    E_10185e0c:;
        l_12c.f_0 = g_10631c88;
        scenery_set_depth_bias(g_10631c88, out_ecx, out_edx);
    E_10185e17:;
    }
    else
    {
    E_10185de7:;
        l_12c.f_0 = (uintptr_t)(&l_40);
        l_130.f_0 = 3u;
        t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_134.f_0 = t19;
        *out_eax = t19;
        *out_edx = (uintptr_t)(&l_40);
        t20 = XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_98, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)3u, (uintptr_t)(&l_40));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    E_10185e03:;
        {
            l_128.f_0 = l_128.f_0;
            l_124.f_0 = l_124.f_0;
            l_120.f_0 = l_120.f_0;
            l_11c.f_0 = l_11c.f_0;
            *(uint32_t *)&l_118.f_0 = *(uint32_t *)&l_118.f_0;
            *(uint32_t *)&l_114.f_0 = *(uint32_t *)&l_114.f_0;
            *(uint32_t *)&l_110.f_0 = *(uint32_t *)&l_110.f_0;
            l_10c.f_0 = l_10c.f_0;
            *(uint32_t *)&l_108.f_0 = *(uint32_t *)&l_108.f_0;
            *(uint32_t *)&l_104.f_0 = *(uint32_t *)&l_104.f_0;
            *(uint32_t *)&l_100.f_0 = *(uint32_t *)&l_100.f_0;
            l_fc.f_0 = l_fc.f_0;
            *(uint32_t *)&l_f8.f_0 = *(uint32_t *)&l_f8.f_0;
            *(uint32_t *)&l_f4.f_0 = *(uint32_t *)&l_f4.f_0;
            *(uint32_t *)&l_f0.f_0 = *(uint32_t *)&l_f0.f_0;
            l_ec.f_0 = l_ec.f_0;
            *(uint32_t *)&l_e8.f_0 = *(uint32_t *)&l_e8.f_0;
            *(uint32_t *)&l_e4.f_0 = *(uint32_t *)&l_e4.f_0;
            *(uint32_t *)&l_e0.f_0 = *(uint32_t *)&l_e0.f_0;
            l_dc.f_0 = l_dc.f_0;
            l_d8.f_0 = l_d8.f_0;
            l_d4.f_0 = l_d4.f_0;
            l_d0.f_0 = l_d0.f_0;
            l_cc.f_0 = l_cc.f_0;
            *(uint32_t *)&l_c8 = *(uint32_t *)&l_c8;
            l_c4.f_0 = l_c4.f_0;
            l_c0.f_0 = l_c0.f_0;
            (XI_AT(-300) ZoneMap_SetOverlayProjection((struct o_10177420_0 *)self, (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx));
        }
    E_10185e0a:;
    }
E_10185e1a:;
    l_12c.f_0 = 2u;
    l_130.f_0 = 0x11u;
    l_134.f_0 = 0u;
    t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_138.f_0 = t22;
    *out_edx = ((struct o_10003890_t3 *)t22)->f_0;
    t23 = ((struct o_10003890_t3 *)t22)->f_0;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)t23)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 4u, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    t24 = (*out_edx);
    edx = t24;
E_10185e32:;
    l_12c.f_0 = 2u;
    l_130.f_0 = 0x10u;
    l_134.f_0 = 0u;
    t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_138.f_0 = t25;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
E_10185e49:;
    l_12c.f_0 = arg3;
    l_130.f_0 = 0u;
    t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t26;
    *out_edx = arg3;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)arg3);
    t27 = (uint32_t)(*out_edx);
    edx = t27;
E_10185e65:;
    l_12c.f_0 = 0x142u;
    t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t28;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t28, (uintptr_t)0x142u);
E_10185e7b:;
    t29 = *(uint32_t *)&l_8c.f_0;
    *(uint32_t *)&l_e8.f_0 = t29;
    t30 = *(uint32_t *)&l_88.f_0;
    d31 = xi_fr(pnx_fcw, atan2(-((double)((struct o_100a23a0_6 *)arg2)->f_0), (double)((struct o_100a23a0_6 *)arg2)->f_8));
    *(uint32_t *)&l_e4.f_0 = t30;
    t32 = *(uint32_t *)&l_84.f_0;
    *(uint32_t *)&l_e0.f_0 = t32;
    l_12c.f_0 = (uintptr_t)(&l_118);
    l_130.f_0 = (uintptr_t)(&l_80);
    l_134.f_0 = (uintptr_t)(&l_80);
    l_80.f_0 = 0x3f800000u;
    *(&l_80.a_4[0]) = 0u;
    *(&l_80.a_4[1]) = 0u;
    *(&l_80.a_4[2]) = 0u;
    *(&l_80.a_4[3]) = 0u;
    *(&l_80.a_4[4]) = 0x3f800000u;
    *(&l_80.a_4[5]) = 0u;
    *(&l_80.a_4[6]) = 0u;
    *(&l_80.a_4[7]) = 0u;
    *(&l_80.a_4[8]) = 0u;
    *(&l_80.a_4[9]) = 0x3f800000u;
    *(&l_80.a_4[10]) = 0u;
    *(&l_80.a_4[11]) = 0u;
    *(&l_80.a_4[12]) = 0u;
    *(&l_80.a_4[13]) = 0u;
    *(&l_80.a_4[14]) = 0x3f800000u;
    *(uint32_t *)&l_118.f_0 = 0x3f800000u;
    *(uint32_t *)&l_114.f_0 = 0u;
    *(uint32_t *)&l_110.f_0 = 0u;
    l_10c.f_0 = 0u;
    *(uint32_t *)&l_108.f_0 = 0u;
    *(uint32_t *)&l_104.f_0 = 0x3f800000u;
    *(uint32_t *)&l_100.f_0 = 0u;
    l_fc.f_0 = 0u;
    *(uint32_t *)&l_f8.f_0 = 0u;
    *(uint32_t *)&l_f4.f_0 = 0u;
    *(uint32_t *)&l_f0.f_0 = 0x3f800000u;
    l_ec.f_0 = 0u;
    l_dc.f_0 = 0x3f800000u;
    l_c8 = (float)((float)((double)((float)d31)));
    dbg_draw((struct o_1016c060_0 *)(&l_80), (uintptr_t)(&l_118), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_80), pnx_st, pnx_top, pnx_fcw);
E_10185fe2:;
    d33 = xi_fr(pnx_fcw, cos((double)l_c8));
    l_118.f_0 = (float)((float)((double)((float)d33)));
    d34 = xi_fr(pnx_fcw, sin((double)l_c8));
    l_138.f_0 = (uintptr_t)(&l_118);
    l_13c.f_0 = (uintptr_t)(&l_80);
    l_140.f_0 = (uintptr_t)(&l_80);
    *(uint32_t *)&l_114.f_0 = 0u;
    l_10c.f_0 = 0u;
    *(uint32_t *)&l_108.f_0 = 0u;
    *(uint32_t *)&l_104.f_0 = 0x3f800000u;
    *(uint32_t *)&l_100.f_0 = 0u;
    l_fc.f_0 = 0u;
    *(uint32_t *)&l_f4.f_0 = 0u;
    l_ec.f_0 = 0u;
    *(uint32_t *)&l_e8.f_0 = 0u;
    *(uint32_t *)&l_e4.f_0 = 0u;
    *(uint32_t *)&l_e0.f_0 = 0u;
    l_dc.f_0 = 0x3f800000u;
    l_110.f_0 = (float)((float)((double)((float)(-d34))));
    l_f8.f_0 = (float)((float)((double)((float)d34)));
    l_f0.f_0 = (float)((float)((double)((float)d33)));
    dbg_draw((struct o_1016c060_0 *)(&l_80), (uintptr_t)(&l_118), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_80), pnx_st, pnx_top, pnx_fcw);
E_1018607c:;
    *(uint32_t *)&l_118.f_0 = *(uint32_t *)&g_103773d8;
    *(uint32_t *)&l_104.f_0 = *(uint32_t *)&g_103773dc;
    *(uint32_t *)&l_f0.f_0 = *(uint32_t *)&g_103773e0;
    l_144.f_0 = (uintptr_t)(&l_118);
    l_148.f_0 = (uintptr_t)(&l_80);
    l_14c.f_0 = (uintptr_t)(&l_80);
    *(uint32_t *)&l_114.f_0 = 0u;
    *(uint32_t *)&l_110.f_0 = 0u;
    l_10c.f_0 = 0u;
    *(uint32_t *)&l_108.f_0 = 0u;
    *(uint32_t *)&l_100.f_0 = 0u;
    l_fc.f_0 = 0u;
    *(uint32_t *)&l_f8.f_0 = 0u;
    *(uint32_t *)&l_f4.f_0 = 0u;
    l_ec.f_0 = 0u;
    *(uint32_t *)&l_e8.f_0 = 0u;
    *(uint32_t *)&l_e4.f_0 = 0u;
    *(uint32_t *)&l_e0.f_0 = 0u;
    l_dc.f_0 = 0x3f800000u;
    dbg_draw((struct o_1016c060_0 *)(&l_80), (uintptr_t)(&l_118), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_80), pnx_st, pnx_top, pnx_fcw);
E_1018611b:;
    *(uint32_t *)&l_e8.f_0 = *(uint32_t *)&g_103773cc;
    *(uint32_t *)&l_e4.f_0 = *(uint32_t *)&g_103773d0;
    *(uint32_t *)&l_e0.f_0 = *(uint32_t *)&g_103773d4;
    l_150.f_0 = (uintptr_t)(&l_118);
    l_154.f_0 = (uintptr_t)(&l_80);
    l_158.f_0 = (uintptr_t)(&l_80);
    *(uint32_t *)&l_118.f_0 = 0x3f800000u;
    *(uint32_t *)&l_114.f_0 = 0u;
    *(uint32_t *)&l_110.f_0 = 0u;
    l_10c.f_0 = 0u;
    *(uint32_t *)&l_108.f_0 = 0u;
    *(uint32_t *)&l_104.f_0 = 0x3f800000u;
    *(uint32_t *)&l_100.f_0 = 0u;
    l_fc.f_0 = 0u;
    *(uint32_t *)&l_f8.f_0 = 0u;
    *(uint32_t *)&l_f4.f_0 = 0u;
    *(uint32_t *)&l_f0.f_0 = 0x3f800000u;
    l_ec.f_0 = 0u;
    l_dc.f_0 = 0x3f800000u;
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = (uintptr_t)(&l_118);
    t35 = *(uint32_t *)&g_103773cc;
    t36 = *(uint32_t *)&g_103773d0;
    t37 = *(uint32_t *)&g_103773d4;
    t38 = dbg_draw((struct o_1016c060_0 *)(&l_80), (uintptr_t)(&l_118), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_80), pnx_st, pnx_top, pnx_fcw);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_101861ba:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t40 = (CTsZoneMap_DrawProjectedShadow_read_members_helper(self + 0x178u, &pnx_callee_eax), pnx_callee_eax);
    }
    t41 = (*out_ecx);
    eax = t40;
    ecx = t41;
E_101861c8:;
    l_98.f_0 = eax;
    if (eax == 0)
    {
        ebp = self;
    }
    else
    {
        ebx = eax;
        loc_98 = eax;
    E_101861d9:;
        t42 = ((struct o_10185ca0_1 *)self)->a_14[22].f_8_4;
        d43 = xi_fr(pnx_fcw, ((double)((struct o_10046070_v340 *)ebx)->f_38) + ((double)arg1->f_0));
        l_94.f_0 = t42;
        *out_ecx = ecx;
        *out_edx = t42;
        d44 = xi_fr(pnx_fcw, d43 * ((double)g_10329ce4));
        xi_fpush(pnx_st, pnx_top, d44);
        t45 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t46 = (*out_ecx);
        t47 = (uint32_t)(*out_edx);
        eax = t45;
        ecx = t46;
        edx = t47;
    E_101861f6:;
        d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10184fe0_v821 *)ebx)->f_3c) + ((double)arg1->f_8)) * ((double)g_10329ce4));
        xi_fpush(pnx_st, pnx_top, d48);
        t49 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        edi = eax;
        eax = t49;
    E_10186209:;
        if (((int32_t)((uint32_t)edi - 1u)) >= 0)
        {
            ecx = (uint32_t)edi - 1u;
        E_10186218:;
            t50 = ((struct o_100224d0_v1165 *)ebx)->f_40 - 1u;
            l_b0.f_0 = t50;
            if (((int32_t)ecx) > ((int32_t)(((struct o_100224d0_v1165 *)ebx)->f_40 - 1u)))
            {
                loc_b0 = t50;
            }
            else
            {
            E_10186224:;
                l_b0.f_0 = ecx;
                loc_b0 = ecx;
            }
        }
        else
        {
        E_10186212:;
            l_b0.f_0 = 0u;
            loc_b0 = 0u;
        }
    E_10186228:;
        if (((int32_t)((uint32_t)edi + 1u)) >= 0)
        {
            ecx = (uint32_t)edi + 1u;
        E_10186235:;
            t51 = ((struct o_100224d0_v1165 *)ebx)->f_40 - 1u;
            l_b8.f_0 = t51;
            if (((int32_t)ecx) > ((int32_t)(((struct o_100224d0_v1165 *)ebx)->f_40 - 1u)))
            {
                loc_b8 = t51;
            }
            else
            {
            E_10186241:;
                l_b8.f_0 = ecx;
                loc_b8 = ecx;
            }
        }
        else
        {
        E_1018622f:;
            l_b8.f_0 = 0u;
            loc_b8 = 0u;
        }
    E_10186245:;
        if (((int32_t)((uint32_t)eax - 1u)) >= 0)
        {
            ecx = (uint32_t)eax - 1u;
        E_10186250:;
            if (((int32_t)ecx) > ((int32_t)(((struct o_100224d0_v1167 *)ebx)->f_44 - 1u)))
            {
                edx = ((struct o_100224d0_v1167 *)ebx)->f_44 - 1u;
            E_10186258:;
                ecx = edx;
            }
        }
        else
        {
        E_1018624c:;
            ecx = 0u;
        }
    E_1018625a:;
        if (((int32_t)((uint32_t)eax + 1u)) >= 0)
        {
            eax = (uint32_t)eax + 1u;
        E_10186265:;
            t52 = ((struct o_100224d0_v1167 *)ebx)->f_44 - 1u;
            l_bc.f_0 = t52;
            if (((int32_t)eax) > ((int32_t)(((struct o_100224d0_v1167 *)ebx)->f_44 - 1u)))
            {
                loc_bc = t52;
            }
            else
            {
            E_10186271:;
                l_bc.f_0 = eax;
                loc_bc = eax;
            }
        }
        else
        {
        E_1018625f:;
            l_bc.f_0 = 0u;
            loc_bc = 0u;
        }
    E_10186275:;
        l_ac.f_0 = ecx;
        if (((int32_t)ecx) > ((int32_t)loc_bc))
        {
            ebp = self;
            goto L_10186aa8;
        }
        edx = ecx;
        ebp = self;
        loc_ac = ecx;
        loc_118_f = (double)l_118.f_0;
    L_10186287:;
    E_10186287:;
        l_a8.f_0 = loc_b0;
        if (((int32_t)loc_b0) > ((int32_t)loc_b8))
        {
            goto L_10186a97;
        }
        ecx = loc_b0;
        loc_a8 = loc_b0;
    L_1018629e:;
    E_1018629e:;
        if (((struct o_10182700_v458 *)ebx)->f_58[((int32_t)((uint32_t)ecx) + (int32_t)(((struct o_10182700_v458 *)ebx)->f_40 * (uint32_t)edx))] == 0u)
        {
            goto L_10186a83;
        }
        eax = ((struct o_10182700_v458 *)ebx)->f_58[((int32_t)((uint32_t)ecx) + (int32_t)(((struct o_10182700_v458 *)ebx)->f_40 * (uint32_t)edx))];
    L_101862b4:;
    E_101862b4:;
        l_b4.f_0 = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
        if (((((struct o_1014ca20_0 *)eax)->f_0 >> 8u) & 0x20u) == 0u)
        {
            edx = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            loc_b4 = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            eax = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
        E_101862d5:;
            if (((int32_t)eax) > 0)
            {
            E_101862dd:;
                l_9c.f_0 = eax;
                loc_9c = eax;
            L_101862e4:;
            E_101862e4:;
                t54 = ((struct o_10184fe0_v880 *)edx)->f_4;
                l_a0 = (struct o_100dc0e0_v17 *)t54;
                if (l_94.f_0 != ((struct o_10184fe0_v880 *)edx)->f_0->f_bc)
                {
                    ebp = (uintptr_t)((struct o_10184fe0_v880 *)edx)->f_0;
                    edx = l_94.f_0;
                    esi = t54;
                    loc_a0 = t54;
                E_10186303:;
                    if (((struct o_10057fb0_v31784 *)esi)->f_e == 0u)
                    {
                    E_1018630e:;
                        if (l_a4.f_0 == ((struct o_100827a0_0 *)ebp)->f_a4 & 1u)
                        {
                            eax = ((struct o_100827a0_0 *)ebp)->f_a4 & 1u;
                        }
                        else
                        {
                            eax = ((struct o_100827a0_0 *)ebp)->f_a4 & 1u;
                        E_10186322:;
                            l_a4.f_0 = eax;
                            if (eax == 0)
                            {
                                loc_a4 = eax;
                            E_10186339:;
                                l_12c.f_0 = 3u;
                                eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                edx = g_1045666c;
                                loc_12c = 3u;
                            }
                            else
                            {
                                loc_a4 = eax;
                            E_1018632d:;
                                l_12c.f_0 = 2u;
                                eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                loc_12c = 2u;
                            }
                        E_10186344:;
                            l_130.f_0 = 0x16u;
                            l_134.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
                            *out_eax = (uintptr_t)((struct o_1000aea0_v231 **)eax);
                            *out_edx = edx;
                            t55 = XI_CALL_AT(-296, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x16u, (uintptr_t)loc_12c);
                            t56 = (*out_edx);
                            eax = t55;
                            edx = t56;
                            loc_b0 = l_b0.f_0;
                            loc_b8 = l_b8.f_0;
                            loc_bc = l_bc.f_0;
                            loc_ac = l_ac.f_0;
                            loc_a8 = l_a8.f_0;
                            loc_b4 = l_b4.f_0;
                            loc_9c = l_9c.f_0;
                            loc_a0 = (uintptr_t)l_a0;
                            loc_118_f = (double)l_118.f_0;
                        }
                    E_1018634f:;
                        l_12c.f_0 = ebp;
                        l_130.f_0 = 0x100u;
                        *(uint32_t *)&l_c8 = 0u;
                        t57 = ((struct o_1010b790_v114 *)esi)->f_0;
                        t58 = ((struct o_1010b790_v114 *)esi)->f_8;
                        KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, ebp, out_ecx, out_edx);
                        ebx = t57;
                        edi = t58;
                    E_10186372:;
                        l_cc.f_0 = 4u;
                        t59 = (uint32_t)(ebp - (uintptr_t)(&l_118));
                        l_c0.f_0 = t59;
                        eax = (uintptr_t)(&l_118);
                        ebp = t59;
                        loc_cc = 4u;
                        loc_c0 = t59;
                        loc_118_f = (double)l_118.f_0;
                    L_1018638e:;
                    E_1018638e:;
                        l_d8.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)ebp);
                        l_d4.f_0 = (uintptr_t)(&l_80);
                        l_c4.f_0 = 4u;
                        loc_d8 = (uint32_t)eax + (uint32_t)ebp;
                        ebp = eax;
                        loc_d4 = (uintptr_t)(&l_80);
                        loc_c4 = 4u;
                    L_101863a9:;
                    E_101863a9:;
                        d60 = (double)g_103295d8;
                        ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
                        eax = loc_d4;
                        ecx = loc_d8;
                        edx = 4u;
                        x0 = d60;
                    L_101863c3:;
                    E_101863c3:;
                        if (edx != 1u)
                        {
                            edx = (uint32_t)edx - 1u;
                            x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
                            eax = (uintptr_t)(&((struct o_1016c060_v17 *)eax)->p_10);
                            ecx = (uintptr_t)(&((struct o_1003d220_v269 *)ecx)->p_4);
                            goto L_101863c3;
                        }
                        loc_118 = *(uint32_t *)&l_118.f_0;
                        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
                    E_101863d2:;
                        ((struct o_1003d220_v269 *)ebp)->f_0 = (float)((float)x0);
                        l_d4.f_0 = (uint32_t)((uint32_t)loc_d4 + 4u);
                        l_c4.f_0 = (uint32_t)((uint32_t)loc_c4 - 1u);
                        if (loc_c4 != 1u)
                        {
                            ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
                            loc_d4 = (uint32_t)loc_d4 + 4u;
                            loc_c4 = (uint32_t)loc_c4 - 1u;
                            goto L_101863a9;
                        }
                        ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
                    E_101863ee:;
                        l_cc.f_0 = (uint32_t)((uint32_t)loc_cc - 1u);
                        if (loc_cc != 1u)
                        {
                            eax = ebp;
                            loc_cc = (uint32_t)loc_cc - 1u;
                            loc_118_f = (double)l_118.f_0;
                            goto L_1018638a;
                        }
                        eax = ebp;
                        loc_118_f = (double)l_118.f_0;
                    E_101863fb:;
                        l_c0.f_0 = 0u;
                        if (((int16_t)l_a0->f_c) <= 0)
                        {
                            loc_b0 = l_b0.f_0;
                            loc_b8 = l_b8.f_0;
                            loc_bc = l_bc.f_0;
                            loc_ac = l_ac.f_0;
                            loc_a8 = l_a8.f_0;
                            loc_b4 = l_b4.f_0;
                            loc_9c = l_9c.f_0;
                        }
                        else
                        {
                        E_10186415:;
                            l_d8.f_0 = (uintptr_t)(&g_106390cc);
                            l_d0.f_0 = (uintptr_t)(&g_106390c8);
                            l_d4.f_0 = (uintptr_t)(&g_106390b4);
                            l_c4.f_0 = (uintptr_t)(&g_106390b0);
                            ecx = (uintptr_t)(&g_106390b0);
                            edx = (uintptr_t)(&g_106390b4);
                            ebp = (uintptr_t)(&g_106390c8);
                            esi = (uintptr_t)(&g_10639088);
                            loc_c8 = 0u;
                            loc_c0 = 0u;
                            loc_d8 = (uintptr_t)(&g_106390cc);
                            loc_d4 = (uintptr_t)(&g_106390b4);
                            loc_c4 = (uintptr_t)(&g_106390b0);
                            loc_d0 = (uintptr_t)(&g_106390c8);
                        L_10186446:;
                        E_10186446:;
                            d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((*((uint16_t *)edi)) & 0x7fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((*((uint16_t *)edi)) & 0x7fffu)) * 12))))) + xi_fr(pnx_fcw, loc_118_f * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((*((uint16_t *)edi)) & 0x7fffu)) * 12)))));
                            t62 = *((uint16_t *)edi);
                            d63 = xi_fr(pnx_fcw, d61 + ((double)l_e8.f_0));
                            ((struct o_10023700_v616 *)esi)->f_10 = (float)((float)d63);
                            d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)(t62 & 0x7fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)(t62 & 0x7fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t62 & 0x7fffu)) * 12)))));
                            d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f0.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)(t62 & 0x7fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_100.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)(t62 & 0x7fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_110.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t62 & 0x7fffu)) * 12)))));
                            d66 = xi_fr(pnx_fcw, d65 + ((double)l_e0.f_0));
                            d67 = xi_fr(pnx_fcw, d64 + ((double)l_e4.f_0));
                            ((struct o_10023700_v616 *)esi)->f_14 = (float)((float)d66);
                            if (!(d67 < ((double)g_103295d8)))
                            {
                                eax = ((uint32_t)((uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t62 & 0x7fffu)) * 12)) & 0xffff0000u)) | (*((uint16_t *)edi));
                            E_1018652b:;
                                d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_118_f * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12))))) + ((double)l_e8.f_0));
                                ((struct o_10023700_v616 *)esi)->f_10 = (float)((float)d73);
                                d74 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12)))));
                                d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_110.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_f0.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_100.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12)))));
                                d76 = xi_fr(pnx_fcw, d75 + ((double)l_e0.f_0));
                                d77 = xi_fr(pnx_fcw, d74 + ((double)l_e4.f_0));
                                ((struct o_10023700_v616 *)esi)->f_14 = (float)((float)d76);
                                eax = (uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12));
                                x0 = d77;
                            }
                            else
                            {
                                eax = ((uint32_t)((uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t62 & 0x7fffu)) * 12)) & 0xffff0000u)) | (*((uint16_t *)edi));
                            E_101864c0:;
                                d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12))))) + xi_fr(pnx_fcw, loc_118_f * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12))))) + ((double)l_e8.f_0));
                                ((struct o_10023700_v616 *)esi)->f_10 = (float)((float)d68);
                                d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12)))));
                                d70 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f0.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_100.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_110.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12)))));
                                d71 = xi_fr(pnx_fcw, d70 + ((double)l_e0.f_0));
                                d72 = xi_fr(pnx_fcw, d69 + ((double)l_e4.f_0));
                                ((struct o_10023700_v616 *)esi)->f_14 = (float)((float)d71);
                                eax = (uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x7fffu)) * 12));
                                x0 = -d72;
                            }
                        E_10186592:;
                            d78 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)(((struct o_10023bd0_v525 *)edi)->f_2 & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)(((struct o_10023bd0_v525 *)edi)->f_2 & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, loc_118_f * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(((struct o_10023bd0_v525 *)edi)->f_2 & 0x3fffu)) * 12)))));
                            t79 = ((struct o_10023bd0_v525 *)edi)->f_2;
                            d80 = xi_fr(pnx_fcw, d78 + ((double)l_e8.f_0));
                            ((struct o_10005a40_v6653 *)ecx)->f_0 = (float)((float)d80);
                            d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)(t79 & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)(t79 & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t79 & 0x3fffu)) * 12)))));
                            d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f0.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)(t79 & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_100.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)(t79 & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_110.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t79 & 0x3fffu)) * 12)))));
                            d83 = xi_fr(pnx_fcw, d82 + ((double)l_e0.f_0));
                            d84 = xi_fr(pnx_fcw, d81 + ((double)l_e4.f_0));
                            ((struct o_10005a40_v6653 *)edx)->f_0 = (float)((float)d83);
                            if (!(d84 < ((double)g_103295d8)))
                            {
                                eax = ((uint32_t)((uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t79 & 0x3fffu)) * 12)) & 0xffff0000u)) | ((struct o_10023bd0_v525 *)edi)->f_2;
                            E_10186675:;
                                d90 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, loc_118_f * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + ((double)l_e8.f_0));
                                ((struct o_10005a40_v6653 *)ecx)->f_0 = (float)((float)d90);
                                d91 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))));
                                d92 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f0.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_100.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_110.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))));
                                d93 = xi_fr(pnx_fcw, d92 + ((double)l_e0.f_0));
                                d94 = xi_fr(pnx_fcw, d91 + ((double)l_e4.f_0));
                                ((struct o_10005a40_v6653 *)edx)->f_0 = (float)((float)d93);
                                eax = (uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12));
                                x1 = d94;
                            }
                            else
                            {
                                eax = ((uint32_t)((uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t79 & 0x3fffu)) * 12)) & 0xffff0000u)) | ((struct o_10023bd0_v525 *)edi)->f_2;
                            E_1018660c:;
                                d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_118_f * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + ((double)l_e8.f_0));
                                ((struct o_10005a40_v6653 *)ecx)->f_0 = (float)((float)d85);
                                d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))));
                                d87 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_110.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_f0.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_100.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))));
                                d88 = xi_fr(pnx_fcw, d87 + ((double)l_e0.f_0));
                                d89 = xi_fr(pnx_fcw, d86 + ((double)l_e4.f_0));
                                ((struct o_10005a40_v6653 *)edx)->f_0 = (float)((float)d88);
                                eax = (uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12));
                                x1 = -d89;
                            }
                        E_101866da:;
                            d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)(((struct o_1004e8d0_v10344 *)edi)->f_4 & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)(((struct o_1004e8d0_v10344 *)edi)->f_4 & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, loc_118_f * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(((struct o_1004e8d0_v10344 *)edi)->f_4 & 0x3fffu)) * 12)))));
                            t96 = ((struct o_1004e8d0_v10344 *)edi)->f_4;
                            d97 = xi_fr(pnx_fcw, d95 + ((double)l_e8.f_0));
                            ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d97);
                            d98 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)(t96 & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)(t96 & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t96 & 0x3fffu)) * 12)))));
                            d99 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f0.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)(t96 & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_100.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)(t96 & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_110.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t96 & 0x3fffu)) * 12)))));
                            d100 = xi_fr(pnx_fcw, d99 + ((double)l_e0.f_0));
                            d101 = xi_fr(pnx_fcw, d98 + ((double)l_e4.f_0));
                            ((struct o_10005a40_v6653 *)loc_d8)->f_0 = (float)((float)d100);
                            if (!(d101 < ((double)g_103295d8)))
                            {
                                eax = ((uint32_t)((uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t96 & 0x3fffu)) * 12)) & 0xffff0000u)) | ((struct o_1004e8d0_v10344 *)edi)->f_4;
                                ecx = (uintptr_t)((struct o_10005a40_v6653 *)loc_d8);
                            E_101867c3:;
                                d107 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, loc_118_f * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + ((double)l_e8.f_0));
                                ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d107);
                                d108 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))));
                                d109 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f0.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_100.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_110.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))));
                                d110 = xi_fr(pnx_fcw, d109 + ((double)l_e0.f_0));
                                d111 = xi_fr(pnx_fcw, d108 + ((double)l_e4.f_0));
                                ((struct o_10005a40_v6653 *)ecx)->f_0 = (float)((float)d110);
                                eax = (uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12));
                                x2 = d111;
                            }
                            else
                            {
                                eax = ((uint32_t)((uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(t96 & 0x3fffu)) * 12)) & 0xffff0000u)) | ((struct o_1004e8d0_v10344 *)edi)->f_4;
                                ecx = (uintptr_t)((struct o_10005a40_v6653 *)loc_d8);
                            E_10186759:;
                                d102 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_118_f * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + ((double)l_e8.f_0));
                                ((struct o_10005a40_v6653 *)ebp)->f_0 = (float)((float)d102);
                                d103 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))));
                                d104 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_110.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_f0.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_100.f_0) * ((double)(*(float *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12)))));
                                d105 = xi_fr(pnx_fcw, d104 + ((double)l_e0.f_0));
                                d106 = xi_fr(pnx_fcw, d103 + ((double)l_e4.f_0));
                                ((struct o_10005a40_v6653 *)ecx)->f_0 = (float)((float)d105);
                                edx = ((uint32_t)eax & 0x3fffu) * 3u;
                                eax = (uintptr_t)(((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)((uint32_t)eax & 0x3fffu)) * 12));
                                x2 = -d106;
                            }
                        E_10186829:;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            d112 = xi_fr(pnx_fcw, x0 * ((double)g_1032b08c));
                            xi_fpush(pnx_st, pnx_top, d112);
                            t113 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                            t114 = (*out_ecx);
                            t115 = (uint32_t)(*out_edx);
                            eax = t113;
                            ecx = t114;
                            edx = t115;
                            x0 = x2;
                        E_10186836:;
                            *out_edx = edx;
                            d116 = xi_fr(pnx_fcw, x1 * ((double)g_1032b08c));
                            xi_fpush(pnx_st, pnx_top, d116);
                            t117 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                            t118 = (uint32_t)(*out_edx);
                            edx = t118;
                            ebp = 0x40u - (uint32_t)eax;
                            eax = t117;
                        E_10186848:;
                            d119 = xi_fr(pnx_fcw, x0 * ((double)g_1032b08c));
                            l_cc.f_0 = (uint32_t)(0x40u - (uint32_t)eax);
                            xi_fpush(pnx_st, pnx_top, d119);
                            t120 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                            eax = t120;
                        E_1018685e:;
                            if (((int32_t)ebp) >= 0)
                            {
                                ecx = 0x40u - (uint32_t)eax;
                                eax = 0u;
                            }
                            else
                            {
                                ecx = 0x40u - (uint32_t)eax;
                            E_1018686b:;
                                eax = 1u;
                                ebp = 0u;
                            }
                        E_10186872:;
                            if (((int32_t)l_cc.f_0) >= 0)
                            {
                                edx = l_cc.f_0;
                            }
                            else
                            {
                            E_1018687a:;
                                l_cc.f_0 = 0u;
                                eax = (uint32_t)eax + 1u;
                                edx = 0u;
                            }
                        E_10186887:;
                            if (((int32_t)ecx) < 0)
                            {
                            E_1018688b:;
                                eax = (uint32_t)eax + 1u;
                                ecx = 0u;
                            }
                        E_1018688e:;
                            if (((int32_t)eax) > 2)
                            {
                                loc_d4 = l_d4.f_0;
                                loc_d0 = l_d0.f_0;
                                loc_d8 = l_d8.f_0;
                                loc_c4 = l_c4.f_0;
                                loc_c8 = *(uint32_t *)&l_c8;
                                goto L_101869fc;
                            }
                        E_10186897:;
                            t121 = *(uint32_t *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)) * 12);
                            ((struct o_10184fe0_v1190 *)esi)->f_0 = t121;
                            t122 = *(uint32_t *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)) * 12);
                            ((struct o_10184fe0_v1190 *)esi)->f_4 = t122;
                            t123 = *(uint32_t *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)) * 12);
                            ((struct o_10184fe0_v1190 *)esi)->f_8 = t123;
                            t124 = (((((uint32_t)ebp | 0xffff8000u) << 8u) | (uint32_t)ebp) << 8u) | (uint32_t)ebp;
                            t125 = l_c4.f_0;
                            ((struct o_10184fe0_v1190 *)esi)->f_c = t124;
                            t126 = (uint32_t)l_d4.f_0 + 0x18u;
                            l_d4.f_0 = t126;
                            t127 = (uint32_t)l_d0.f_0 + 0x18u;
                            l_d0.f_0 = t127;
                            t128 = (uint32_t)l_d8.f_0 + 0x18u;
                            l_d8.f_0 = t128;
                            t129 = *(uint32_t *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)) * 12);
                            ((struct o_10184fe0_v1190 *)esi)->f_18 = t129;
                            t130 = *(uint32_t *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)) * 12);
                            ((struct o_10184fe0_v1190 *)esi)->f_1c = t130;
                            t131 = *(uint32_t *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)) * 12);
                            ((struct o_10184fe0_v1190 *)esi)->f_20 = t131;
                            t132 = (((((uint32_t)edx | 0xffff8000u) << 8u) | (uint32_t)edx) << 8u) | (uint32_t)edx;
                            ((struct o_10184fe0_v1190 *)esi)->f_24 = t132;
                            l_d0.f_0 = (uint32_t)((uint32_t)t127 + 0x18u);
                            l_d8.f_0 = (uint32_t)((uint32_t)t128 + 0x18u);
                            t133 = *(uint32_t *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + ((int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)) * 12);
                            ((struct o_10184fe0_v1190 *)esi)->f_30 = t133;
                            t134 = *(uint32_t *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 4 + ((int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)) * 12);
                            ((struct o_10184fe0_v1190 *)esi)->f_34 = t134;
                            t135 = *(uint32_t *)((unsigned char *)((struct o_10185ca0_v975 *)ebx) + 8 + ((int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)) * 12);
                            ((struct o_10184fe0_v1190 *)esi)->f_38 = t135;
                            t136 = (((((uint32_t)ecx | 0xffff8000u) << 8u) | (uint32_t)ecx) << 8u) | (uint32_t)ecx;
                            ((struct o_10184fe0_v1190 *)esi)->f_3c = t136;
                            l_c4.f_0 = (uint32_t)((uint32_t)t125 + 0x48u);
                            l_d0.f_0 = (uint32_t)((uint32_t)t127 + 0x30u);
                            l_d4.f_0 = (uint32_t)((uint32_t)t126 + 0x30u);
                            l_d8.f_0 = (uint32_t)((uint32_t)t128 + 0x30u);
                            if (((int32_t)(*(uint32_t *)&l_c8)) > 1500)
                            {
                                eax = *(uint32_t *)&l_c8;
                                edx = (uint32_t)t126 + 0x30u;
                                goto L_10186a24;
                            }
                            eax = *(uint32_t *)&l_c8;
                            esi = (uintptr_t)(&((struct o_10184fe0_v1190 *)esi)->p_48);
                            loc_d4 = (uint32_t)t126 + 0x30u;
                            loc_d0 = (uint32_t)t127 + 0x30u;
                            loc_d8 = (uint32_t)t128 + 0x30u;
                            loc_c4 = (uint32_t)t125 + 0x48u;
                        E_101869f7:;
                            *(uint32_t *)&l_c8 = (uint32_t)((uint32_t)eax + 1u);
                            loc_c8 = (uint32_t)eax + 1u;
                        L_101869fc:;
                        E_101869fc:;
                            t137 = l_c0.f_0 + 1u;
                            t138 = l_c0.f_0;
                            l_c0.f_0 = t137;
                            if (((int32_t)(t138 + 1u)) < ((int16_t)l_a0->f_c))
                            {
                                eax = t137;
                                edi = (uint32_t)edi + 8u;
                                loc_c0 = t137;
                                goto L_1018643a;
                            }
                            edx = (uint32_t)((int16_t)l_a0->f_c);
                        E_10186a1b:;
                            eax = loc_c8;
                        L_10186a24:;
                        E_10186a24:;
                            if (eax == 0)
                            {
                                loc_b0 = l_b0.f_0;
                                loc_b8 = l_b8.f_0;
                                loc_bc = l_bc.f_0;
                                loc_ac = l_ac.f_0;
                                loc_a8 = l_a8.f_0;
                                loc_b4 = l_b4.f_0;
                                loc_9c = l_9c.f_0;
                                loc_118_f = (double)l_118.f_0;
                            }
                            else
                            {
                            E_10186a28:;
                                l_12c.f_0 = 0x18u;
                                l_130.f_0 = (uintptr_t)(&g_10639088);
                                l_134.f_0 = eax;
                                l_138.f_0 = 4u;
                                *out_ebx = ebx;
                                (XI_AT(-316) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x18u, 4u, eax, (uintptr_t)(&g_10639088), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                                loc_b0 = l_b0.f_0;
                                loc_b8 = l_b8.f_0;
                                loc_bc = l_bc.f_0;
                                loc_ac = l_ac.f_0;
                                loc_a8 = l_a8.f_0;
                                loc_b4 = l_b4.f_0;
                                loc_9c = l_9c.f_0;
                                loc_118_f = (double)l_118.f_0;
                            }
                        }
                    }
                }
            E_10186a3c:;
                l_b4.f_0 = (uint32_t)((uint32_t)loc_b4 + 8u);
                l_9c.f_0 = (uint32_t)((uint32_t)loc_9c - 1u);
                if (loc_9c != 1u)
                {
                    edx = (uint32_t)loc_b4 + 8u;
                    loc_b4 = (uint32_t)loc_b4 + 8u;
                    loc_9c = (uint32_t)loc_9c - 1u;
                    goto L_101862e4;
                }
                loc_b4 = (uint32_t)loc_b4 + 8u;
            E_10186a5c:;
                ebx = l_98.f_0;
            }
        }
        else
        {
            edx = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            eax = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
        E_101862c9:;
            t53 = ((uint32_t)eax * 8u) + (uint32_t)edx;
            l_b4.f_0 = t53;
            loc_b4 = t53;
        }
    E_10186a63:;
        if (((struct o_100013c0_t3 *)loc_b4)->f_0 != 0u)
        {
            eax = ((struct o_100013c0_t3 *)loc_b4)->f_0;
            goto L_101862b4;
        }
    E_10186a71:;
        ecx = loc_a8;
        edx = loc_ac;
        ebp = l_90.f_0;
    L_10186a83:;
    E_10186a83:;
        l_a8.f_0 = (uint32_t)((uint32_t)ecx + 1u);
        if (((int32_t)((uint32_t)ecx + 1u)) <= ((int32_t)loc_b8))
        {
            loc_a8 = (uint32_t)ecx + 1u;
            ecx = (uint32_t)ecx + 1u;
            goto L_1018629e;
        }
    L_10186a97:;
    E_10186a97:;
        l_ac.f_0 = (uint32_t)((uint32_t)edx + 1u);
        if (((int32_t)((uint32_t)edx + 1u)) <= ((int32_t)loc_bc))
        {
            loc_ac = (uint32_t)edx + 1u;
            edx = (uint32_t)edx + 1u;
            goto L_10186287;
        }
    }
L_10186aa8:;
E_10186aa8:;
    l_12c.f_0 = 1u;
    l_130.f_0 = 0x89u;
    t139 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t139;
    *out_edx = ((struct o_10003890_t3 *)t139)->f_0;
    t140 = ((struct o_10003890_t3 *)t139)->f_0;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)t140)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t139, (uintptr_t)0x89u, (uintptr_t)1u);
    t141 = (*out_edx);
    edx = t141;
E_10186ac1:;
    l_12c.f_0 = 0u;
    l_130.f_0 = 0x1bu;
    t142 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t142;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t142)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t142)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t142, (uintptr_t)0x1bu, (uintptr_t)0u);
E_10186ad6:;
    l_12c.f_0 = 1u;
    l_130.f_0 = 0xfu;
    t143 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t143;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t143)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t143)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t143, (uintptr_t)0xfu, (uintptr_t)1u);
E_10186aec:;
    l_12c.f_0 = 0u;
    l_130.f_0 = 0x1cu;
    t144 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t144;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t144)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t144)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t144, (uintptr_t)0x1cu, (uintptr_t)0u);
E_10186b02:;
    l_12c.f_0 = 1u;
    l_130.f_0 = 0x16u;
    t145 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t145;
    XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t145)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t145)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t145, (uintptr_t)0x16u, (uintptr_t)1u);
E_10186b18:;
    l_12c.f_0 = 1u;
    l_130.f_0 = 0xeu;
    t146 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_134.f_0 = t146;
    *out_eax = t146;
    *out_edx = g_1045666c;
    t147 = ((struct o_10003890_t3 *)t146)->f_0;
    t148 = g_1045666c;
    t149 = XI_CALL_AT(-296, (uintptr_t)((struct o_10003b60_v170 *)t147)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t147, (uintptr_t)0u, 3u, (uintptr_t)t146, (uintptr_t)0xeu, (uintptr_t)1u);
    t150 = (*out_ecx);
    t151 = (*out_edx);
    eax = t149;
    ecx = t150;
    edx = t151;
E_10186b2e:;
    if (((struct o_10185ca0_v1362 *)ebp)->f_39598 == 0u)
    {
        ebx = l_11c.f_0;
        ebp = l_120.f_0;
        esi = l_124.f_0;
        edi = l_128.f_0;
        goto L_10186b61;
    }
    ebx = l_11c.f_0;
    ebp = l_120.f_0;
    esi = l_124.f_0;
    edi = l_128.f_0;
E_10186b3c:;
    l_11c.f_0 = (uintptr_t)(&l_40);
    l_120.f_0 = 3u;
    t152 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_124.f_0 = t152;
    XI_CALL_AT(-280, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t152, (uintptr_t)3u, (uintptr_t)(&l_40));
E_10186b58:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_1018638a:;
E_1018638a:;
    ebp = loc_c0;
    goto L_1018638e;
L_1018643a:;
E_1018643a:;
    ecx = loc_c4;
    edx = loc_d4;
    ebp = loc_d0;
    loc_118_f = (double)l_118.f_0;
    goto L_10186446;
L_10186b61:;
E_10186b61:;
    l_11c.f_0 = g_10621c00;
    scenery_set_depth_bias(g_10621c00, out_ecx, out_edx);
E_10186b6c:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef free_ftol_10311c6c
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_40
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
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10185ca0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a13) VCalibrate2_fn_10185ca0(((a0) == 0x10185cc7u ? 1u : (a0) == 0x10185ce2u ? 2u : (a0) == 0x10185cf6u ? 3u : (a0) == 0x10185d38u ? 4u : (a0) == 0x10185d4eu ? 5u : (a0) == 0x10185d64u ? 6u : (a0) == 0x10185d7au ? 7u : (a0) == 0x10185d90u ? 8u : (a0) == 0x10185da6u ? 9u : (a0) == 0x10185dbcu ? 10u : (a0) == 0x10185dddu ? 11u : (a0) == 0x10185de7u ? 12u : (a0) == 0x10185e03u ? 13u : (a0) == 0x10185e0au ? 14u : (a0) == 0x10185e0cu ? 15u : (a0) == 0x10185e17u ? 16u : (a0) == 0x10185e1au ? 17u : (a0) == 0x10185e32u ? 18u : (a0) == 0x10185e49u ? 19u : (a0) == 0x10185e65u ? 20u : (a0) == 0x10185e7bu ? 21u : (a0) == 0x10185fe2u ? 22u : (a0) == 0x1018607cu ? 23u : (a0) == 0x1018611bu ? 24u : (a0) == 0x101861bau ? 25u : (a0) == 0x101861c8u ? 26u : (a0) == 0x101861d9u ? 27u : (a0) == 0x101861f6u ? 28u : (a0) == 0x10186209u ? 29u : (a0) == 0x10186212u ? 30u : (a0) == 0x10186218u ? 31u : (a0) == 0x10186224u ? 32u : (a0) == 0x10186228u ? 33u : (a0) == 0x1018622fu ? 34u : (a0) == 0x10186235u ? 35u : (a0) == 0x10186241u ? 36u : (a0) == 0x10186245u ? 37u : (a0) == 0x1018624cu ? 38u : (a0) == 0x10186250u ? 39u : (a0) == 0x10186258u ? 40u : (a0) == 0x1018625au ? 41u : (a0) == 0x1018625fu ? 42u : (a0) == 0x10186265u ? 43u : (a0) == 0x10186271u ? 44u : (a0) == 0x10186275u ? 45u : (a0) == 0x10186287u ? 46u : (a0) == 0x1018629eu ? 47u : (a0) == 0x101862b4u ? 48u : (a0) == 0x101862c9u ? 49u : (a0) == 0x101862d5u ? 50u : (a0) == 0x101862ddu ? 51u : (a0) == 0x101862e4u ? 52u : (a0) == 0x10186303u ? 53u : (a0) == 0x1018630eu ? 54u : (a0) == 0x10186322u ? 55u : (a0) == 0x1018632du ? 56u : (a0) == 0x10186339u ? 57u : (a0) == 0x10186344u ? 58u : (a0) == 0x1018634fu ? 59u : (a0) == 0x10186372u ? 60u : (a0) == 0x1018638au ? 61u : (a0) == 0x1018638eu ? 62u : (a0) == 0x101863a9u ? 63u : (a0) == 0x101863c3u ? 64u : (a0) == 0x101863d2u ? 65u : (a0) == 0x101863eeu ? 66u : (a0) == 0x101863fbu ? 67u : (a0) == 0x10186415u ? 68u : (a0) == 0x1018643au ? 69u : (a0) == 0x10186446u ? 70u : (a0) == 0x101864c0u ? 71u : (a0) == 0x1018652bu ? 72u : (a0) == 0x10186592u ? 73u : (a0) == 0x1018660cu ? 74u : (a0) == 0x10186675u ? 75u : (a0) == 0x101866dau ? 76u : (a0) == 0x10186759u ? 77u : (a0) == 0x101867c3u ? 78u : (a0) == 0x10186829u ? 79u : (a0) == 0x10186836u ? 80u : (a0) == 0x10186848u ? 81u : (a0) == 0x1018685eu ? 82u : (a0) == 0x1018686bu ? 83u : (a0) == 0x10186872u ? 84u : (a0) == 0x1018687au ? 85u : (a0) == 0x10186887u ? 86u : (a0) == 0x1018688bu ? 87u : (a0) == 0x1018688eu ? 88u : (a0) == 0x10186897u ? 89u : (a0) == 0x101869f7u ? 90u : (a0) == 0x101869fcu ? 91u : (a0) == 0x10186a1bu ? 92u : (a0) == 0x10186a24u ? 93u : (a0) == 0x10186a28u ? 94u : (a0) == 0x10186a3cu ? 95u : (a0) == 0x10186a5cu ? 96u : (a0) == 0x10186a63u ? 97u : (a0) == 0x10186a71u ? 98u : (a0) == 0x10186a83u ? 99u : (a0) == 0x10186a97u ? 100u : (a0) == 0x10186aa8u ? 101u : (a0) == 0x10186ac1u ? 102u : (a0) == 0x10186ad6u ? 103u : (a0) == 0x10186aecu ? 104u : (a0) == 0x10186b02u ? 105u : (a0) == 0x10186b18u ? 106u : (a0) == 0x10186b2eu ? 107u : (a0) == 0x10186b3cu ? 108u : (a0) == 0x10186b58u ? 109u : (a0) == 0x10186b61u ? 110u : (a0) == 0x10186b6cu ? 111u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
