/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10184fe0 */
#define XI_TYPED
#include "VCalibrate2_fn_10184fe0_10184fe0.h"
#include "CTsZoneMap_DrawProjectedShadow_read_members_helper_10167940.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "ZoneMap_SetOverlayProjection_10177420.h"
#include "scenery_set_depth_bias_10177400.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void VCalibrate2_fn_10184fe0(uint32_t pnx_entry, struct o_10184fe0_1 *self, struct o_10003890_v392 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10184fe0_1 *machine_esi, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_148 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(uint32_t *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(uint32_t *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100dc0e0_v17 **)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(uint32_t *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_n23202 **)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10182700_v458 **)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_98 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10185ca0_v975 **)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_100013c0_t3 l_148;
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6146 l_128;
    struct o_10005a40_v6146 l_124;
    struct o_10005a40_v6146 l_120;
    struct o_10005a40_v6653 l_11c;
    struct o_10005a40_v6653 l_118;
    struct o_10005a40_v6653 l_114;
    struct o_100013c0_t3 l_110;
    struct o_10005a40_v6653 l_10c;
    struct o_10005a40_v6653 l_108;
    struct o_10005a40_v6653 l_104;
    struct o_100013c0_t3 l_100;
    struct o_10005a40_v6653 l_fc;
    struct o_10005a40_v6653 l_f8;
    struct o_10005a40_v6653 l_f4;
    struct o_100013c0_t3 l_f0;
    struct o_10005a40_v6653 l_ec;
    struct o_10005a40_v6653 l_e8;
    struct o_10005a40_v6653 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_10005a40_v6146 l_dc;
    uint32_t l_d8;
    uint32_t l_d4;
    struct o_10005a40_v6146 l_d0;
    struct o_100dc0e0_v17 *l_cc;
    struct o_10005a40_v6146 l_c8;
    uint32_t l_c4;
    struct o_10005a40_v6146 l_c0;
    struct o_10005a40_v6146 l_bc;
    struct o_10005a40_v6146 l_b8;
    struct o_10005a40_v6146 l_b4;
    struct o_10005a40_v6146 l_b0;
    struct o_n23202 *l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10182700_v458 *l_a4;
    struct o_10005a40_v6653 l_a0;
    struct o_10005a40_v6653 l_98;
    struct o_100013c0_t3 l_94;
    struct o_10185ca0_v975 *l_90;
    struct o_10005a40_v6653 l_8c;
    struct o_10005a40_v6653 l_88;
    struct o_10005a40_v6653 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    uint32_t l_44;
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
    double d113;
    double d116;
    double d2;
    double d3;
    double d30;
    double d32;
    double d33;
    double d34;
    double d38;
    double d4;
    double d40;
    double d44;
    double d5;
    double d56;
    double d57;
    double d58;
    double d60;
    double d61;
    double d62;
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
    double d77;
    double d78;
    double d79;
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
    double d94;
    double d95;
    double d96;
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
    uint32_t loc_11c;
    double loc_11c_f;
    uintptr_t loc_120;
    uintptr_t loc_124;
    uintptr_t loc_128;
    uintptr_t loc_12c;
    uintptr_t loc_130;
    uintptr_t loc_138;
    double loc_84_f;
    double loc_88_f;
    double loc_8c_f;
    uintptr_t loc_a4;
    uintptr_t loc_a8;
    uintptr_t loc_b0;
    uintptr_t loc_b4;
    uintptr_t loc_b8;
    uintptr_t loc_bc;
    uintptr_t loc_c0;
    uint32_t loc_c4;
    uintptr_t loc_c8;
    uintptr_t loc_cc;
    uintptr_t loc_d0;
    uint32_t loc_d4;
    uint32_t loc_d8;
    uintptr_t loc_dc;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uint32_t t112;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t117;
    uint32_t t118;
    uint32_t t119;
    uintptr_t t12;
    uint32_t t120;
    uint32_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uint32_t t125;
    uintptr_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uintptr_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t15;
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
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t31;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t39;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t76;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t t93;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_130.f_0;
            in_ebx = l_12c.f_0;
            *out_ebx = l_12c.f_0;
            *out_esi = l_130.f_0;
            goto E_10185005;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_130.f_0;
            in_ebx = l_12c.f_0;
            *out_ebx = l_12c.f_0;
            *out_esi = l_130.f_0;
            goto E_10185022;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_130.f_0;
            in_ebx = l_12c.f_0;
            *out_ebx = l_12c.f_0;
            *out_esi = l_130.f_0;
            goto E_10185038;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_130.f_0;
            in_ebx = l_12c.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84_f = l_84.f_0;
            *out_ebx = l_12c.f_0;
            *out_esi = l_130.f_0;
            goto E_10185070;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_130.f_0;
            in_ebx = l_12c.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84_f = l_84.f_0;
            *out_ebx = l_12c.f_0;
            *out_esi = l_130.f_0;
            goto E_10185077;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_130.f_0;
            in_ebx = l_12c.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84_f = l_84.f_0;
            *out_ebx = l_12c.f_0;
            *out_esi = l_130.f_0;
            goto E_1018507a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_1018508e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_101850a6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_101850bc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_101850d2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_101850e8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_101850fe;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185116;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_1018512e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185144;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185165;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_1018516f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1018518b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10185192;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185194;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1018519f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_101851a2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101851ba;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101852a4;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_a4 = (uintptr_t)l_a4;
            goto E_101852b3;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101852de;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101852f1;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101852fa;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10185300;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_1018530c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_10185310;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_10185317;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_1018531d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_b8 = l_b8.f_0;
            goto E_10185329;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_b8 = l_b8.f_0;
            goto E_1018532d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_b8 = l_b8.f_0;
            goto E_10185334;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_b8 = l_b8.f_0;
            goto E_10185338;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_b8 = l_b8.f_0;
            goto E_10185340;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_b8 = l_b8.f_0;
            goto E_10185342;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_b8 = l_b8.f_0;
            goto E_10185347;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_b8 = l_b8.f_0;
            goto E_1018534b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_b8 = l_b8.f_0;
            goto E_10185355;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_b8 = l_b8.f_0;
            goto E_10185357;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_c0 = l_c0.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1018536a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_1018536b;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10185382;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_101853a8;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_101853bd;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_101853c9;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_101853d1;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_101853d8;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_101853f8;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10185405;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10185419;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            goto E_10185424;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1018543a;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            goto E_1018543c;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10185451;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10185475;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_c4 = l_c4;
            goto E_10185498;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_c4 = l_c4;
            goto E_101854b7;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_c4 = l_c4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101854d1;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_11c = *(uint32_t *)&l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_c4 = l_c4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101854e0;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_c4 = l_c4;
            goto E_101854fc;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_c4 = l_c4;
            goto E_10185509;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            goto E_10185520;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            goto E_10185544;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            goto E_1018554c;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            goto E_10185590;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            goto E_1018560a;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            goto E_10185675;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101856dc;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1018575a;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101857bf;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_10185820;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_101858a2;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1018590b;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_10185970;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1018597d;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1018598f;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101859a5;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101859b2;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101859b9;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_101859c1;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_d8 = l_d8;
            goto E_101859ca;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_d8 = l_d8;
            goto E_101859ce;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_d8 = l_d8;
            goto E_101859d1;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_d8 = l_d8;
            goto E_101859da;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            goto E_10185b3f;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            goto E_10185b44;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            goto E_10185b60;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_c4 = l_c4;
            goto E_10185b68;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10185b7d;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10185b9d;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10185bab;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10185bc0;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_10185bdb;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_120 = l_120.f_0;
            loc_11c_f = l_11c.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8;
            loc_d4 = l_d4;
            loc_d0 = l_d0.f_0;
            loc_cc = (uintptr_t)l_cc;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a4 = (uintptr_t)l_a4;
            goto E_10185bdc;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185bf5;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185c0b;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185c21;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185c37;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185c4d;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185c5f;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185c7a;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_138 = l_138.f_0;
            goto E_10185c85;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10185c90;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84_f = l_84.f_0;
            goto E_10185c93;
        default:
            break;
    }
    d1 = (double)arg_0x8;
    l_12c.f_0 = in_ebx;
    l_130.f_0 = in_esi;
    l_ac = (struct o_n23202 *)self;
    if (d1 == ((double)g_103295d8))
    {
    E_10185022:;
        *(uint32_t *)&l_98.f_0 = 0x3f800000u;
        *(uint32_t *)&l_a0.f_0 = 0x3f800000u;
    }
    else
    {
    E_10185005:;
        d2 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0x8));
        l_98.f_0 = (float)((float)((double)((float)d2)));
        l_a0.f_0 = (float)((float)((double)((float)d2)));
    }
E_10185038:;
    d3 = (double)((float)(-((double)arg1->f_0)));
    l_8c.f_0 = (float)((float)d3);
    d4 = (double)((float)(-((double)arg1->f_4)));
    l_88.f_0 = (float)((float)d4);
    d5 = (double)((float)(-((double)arg1->f_8)));
    l_84.f_0 = (float)((float)d5);
    if (self->f_343e4 == 0)
    {
        ebp = in_ebp;
        edi = in_edi;
        loc_12c = in_ebx;
        loc_130 = in_esi;
        goto L_10185c93;
    }
    eax = self->f_343e4;
    loc_8c_f = d3;
    loc_88_f = d4;
    loc_84_f = d5;
E_10185070:;
    if (((struct o_100224d0_v1165 *)eax)->f_40 != 0u)
    {
        ecx = ((struct o_100224d0_v1165 *)eax)->f_40;
    }
    else
    {
    E_10185077:;
        ecx = ((struct o_100224d0_v1167 *)eax)->f_44;
    }
E_1018507a:;
    l_134.f_0 = ecx;
    l_138.f_0 = 0u;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_13c.f_0 = t6;
    *out_edx = ((struct o_10003890_t3 *)t6)->f_0;
    t7 = ((struct o_10003890_t3 *)t6)->f_0;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)t7)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)0u);
    t8 = (*out_edx);
    edx = t8;
E_1018508e:;
    l_138.f_0 = 0u;
    l_13c.f_0 = 0x89u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t9;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)0x89u, (uintptr_t)0u);
E_101850a6:;
    l_138.f_0 = 1u;
    l_13c.f_0 = 0x1bu;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t10;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0x1bu, (uintptr_t)1u);
E_101850bc:;
    l_138.f_0 = 1u;
    l_13c.f_0 = 0x13u;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t11;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)0x13u, (uintptr_t)1u);
E_101850d2:;
    l_138.f_0 = 4u;
    l_13c.f_0 = 0x14u;
    t12 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t12;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t12)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t12)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)0x14u, (uintptr_t)4u);
E_101850e8:;
    l_138.f_0 = 0u;
    l_13c.f_0 = 0x1cu;
    t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t13;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t13)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t13)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)0x1cu, (uintptr_t)0u);
E_101850fe:;
    l_138.f_0 = 1u;
    l_13c.f_0 = 0x11u;
    l_140.f_0 = 0u;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_144.f_0 = t14;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)1u);
E_10185116:;
    l_138.f_0 = 1u;
    l_13c.f_0 = 0x10u;
    l_140.f_0 = 0u;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_144.f_0 = t15;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t15, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
E_1018512e:;
    l_138.f_0 = 3u;
    l_13c.f_0 = 0x16u;
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t16;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)0x16u, (uintptr_t)3u);
E_10185144:;
    l_138.f_0 = 0u;
    l_13c.f_0 = 0xeu;
    l_ac = 0;
    t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t17;
    *out_eax = t17;
    *out_edx = g_1045666c;
    t18 = ((struct o_10003890_t3 *)t17)->f_0;
    t19 = g_1045666c;
    t20 = XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)t18)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)0xeu, (uintptr_t)0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10185165:;
    if (self->f_39598 == 0u)
    {
    E_10185194:;
        l_138.f_0 = g_10631c88;
        scenery_set_depth_bias(g_10631c88, out_ecx, out_edx);
    E_1018519f:;
    }
    else
    {
    E_1018516f:;
        l_138.f_0 = (uintptr_t)(&l_44);
        l_13c.f_0 = 3u;
        t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_140.f_0 = t23;
        *out_eax = t23;
        *out_edx = (uintptr_t)(&l_44);
        t24 = XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_98, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t23, (uintptr_t)3u, (uintptr_t)(&l_44));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    E_1018518b:;
        {
            l_134.f_0 = l_134.f_0;
            l_130.f_0 = l_130.f_0;
            l_12c.f_0 = l_12c.f_0;
            l_128.f_0 = l_128.f_0;
            l_124.f_0 = l_124.f_0;
            l_120.f_0 = l_120.f_0;
            *(uint32_t *)&l_11c.f_0 = *(uint32_t *)&l_11c.f_0;
            *(uint32_t *)&l_118.f_0 = *(uint32_t *)&l_118.f_0;
            *(uint32_t *)&l_114.f_0 = *(uint32_t *)&l_114.f_0;
            l_110.f_0 = l_110.f_0;
            *(uint32_t *)&l_10c.f_0 = *(uint32_t *)&l_10c.f_0;
            *(uint32_t *)&l_108.f_0 = *(uint32_t *)&l_108.f_0;
            *(uint32_t *)&l_104.f_0 = *(uint32_t *)&l_104.f_0;
            l_100.f_0 = l_100.f_0;
            *(uint32_t *)&l_fc.f_0 = *(uint32_t *)&l_fc.f_0;
            *(uint32_t *)&l_f8.f_0 = *(uint32_t *)&l_f8.f_0;
            *(uint32_t *)&l_f4.f_0 = *(uint32_t *)&l_f4.f_0;
            l_f0.f_0 = l_f0.f_0;
            *(uint32_t *)&l_ec.f_0 = *(uint32_t *)&l_ec.f_0;
            *(uint32_t *)&l_e8.f_0 = *(uint32_t *)&l_e8.f_0;
            *(uint32_t *)&l_e4.f_0 = *(uint32_t *)&l_e4.f_0;
            l_e0.f_0 = l_e0.f_0;
            l_dc.f_0 = l_dc.f_0;
            l_d8 = l_d8;
            l_d4 = l_d4;
            l_d0.f_0 = l_d0.f_0;
            l_cc = l_cc;
            (XI_AT(-312) ZoneMap_SetOverlayProjection((struct o_10177420_0 *)self, (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx));
        }
    E_10185192:;
    }
E_101851a2:;
    l_138.f_0 = in_edi;
    l_13c.f_0 = 0x142u;
    t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t26;
    *out_edx = ((struct o_10003890_t3 *)t26)->f_0;
    t27 = ((struct o_10003890_t3 *)t26)->f_0;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)t27)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)0x142u, (uintptr_t)in_edi);
    t28 = (*out_edx);
    edx = t28;
E_101851ba:;
    t29 = *(uint32_t *)&l_98.f_0;
    d30 = xi_fr(pnx_fcw, ((double)l_8c.f_0) * ((double)l_a0.f_0));
    l_58.f_0 = t29;
    t31 = *(uint32_t *)&l_a0.f_0;
    d32 = xi_fr(pnx_fcw, d30 + ((double)g_103773c0));
    l_80.f_0 = t31;
    l_74.f_0 = 0u;
    l_78.f_0 = 0u;
    l_7c.f_0 = 0u;
    l_6c.f_0 = 0x3f800000u;
    l_64.f_0 = 0u;
    l_50.f_0 = (float)((float)((double)((float)d32)));
    d33 = xi_fr(pnx_fcw, ((double)g_103773c4) + ((double)l_88.f_0));
    l_68.f_0 = 0u;
    l_70.f_0 = 0u;
    l_54.f_0 = 0u;
    l_5c.f_0 = 0u;
    l_60.f_0 = 0u;
    l_44 = 0x3f800000u;
    l_4c.f_0 = (float)((float)((double)((float)d33)));
    d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_84.f_0) * ((double)l_98.f_0)) + ((double)g_103773c8));
    l_48.f_0 = (float)((float)((double)((float)d34)));
    *out_eax = t31;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t35 = (CTsZoneMap_DrawProjectedShadow_read_members_helper((uintptr_t)(&self->a_14[22].f_4_4), &pnx_callee_eax), pnx_callee_eax);
    }
    t36 = (*out_ecx);
    eax = t35;
    ecx = t36;
E_101852a4:;
    l_a4 = (struct o_10182700_v458 *)eax;
    if (eax == 0)
    {
        ebp = in_ebp;
    }
    else
    {
        loc_a4 = eax;
    E_101852b3:;
        t37 = l_ac->f_17c;
        d38 = xi_fr(pnx_fcw, ((double)((struct o_10046070_v340 *)loc_a4)->f_38) + ((double)arg1->f_0));
        l_94.f_0 = t37;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)l_ac;
        t39 = (uintptr_t)l_ac;
        d40 = xi_fr(pnx_fcw, d38 * ((double)g_10329ce4));
        xi_fpush(pnx_st, pnx_top, d40);
        t41 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t42 = (*out_ecx);
        t43 = (uint32_t)(*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
        esi = (uintptr_t)((struct o_10046070_v340 *)loc_a4);
    E_101852de:;
        d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10184fe0_v821 *)esi)->f_3c) + ((double)arg1->f_8)) * ((double)g_10329ce4));
        xi_fpush(pnx_st, pnx_top, d44);
        t45 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        edi = eax;
        eax = t45;
    E_101852f1:;
        if (((int32_t)((uint32_t)edi - 1u)) >= 0)
        {
            ecx = (uint32_t)edi - 1u;
        E_10185300:;
            t46 = ((struct o_100224d0_v1165 *)esi)->f_40 - 1u;
            l_b8.f_0 = t46;
            if (((int32_t)ecx) > ((int32_t)(((struct o_100224d0_v1165 *)esi)->f_40 - 1u)))
            {
                loc_b8 = t46;
            }
            else
            {
            E_1018530c:;
                l_b8.f_0 = ecx;
                loc_b8 = ecx;
            }
        }
        else
        {
        E_101852fa:;
            l_b8.f_0 = 0u;
            loc_b8 = 0u;
        }
    E_10185310:;
        if (((int32_t)((uint32_t)edi + 1u)) >= 0)
        {
            ecx = (uint32_t)edi + 1u;
        E_1018531d:;
            t47 = ((struct o_100224d0_v1165 *)esi)->f_40 - 1u;
            l_c8.f_0 = t47;
            if (((int32_t)ecx) > ((int32_t)(((struct o_100224d0_v1165 *)esi)->f_40 - 1u)))
            {
                loc_c8 = t47;
            }
            else
            {
            E_10185329:;
                l_c8.f_0 = ecx;
                loc_c8 = ecx;
            }
        }
        else
        {
        E_10185317:;
            l_c8.f_0 = 0u;
            loc_c8 = 0u;
        }
    E_1018532d:;
        if (((int32_t)((uint32_t)eax - 1u)) >= 0)
        {
            ecx = (uint32_t)eax - 1u;
        E_10185338:;
            if (((int32_t)ecx) > ((int32_t)(((struct o_100224d0_v1167 *)esi)->f_44 - 1u)))
            {
                edx = ((struct o_100224d0_v1167 *)esi)->f_44 - 1u;
            E_10185340:;
                ecx = edx;
            }
        }
        else
        {
        E_10185334:;
            ecx = 0u;
        }
    E_10185342:;
        if (((int32_t)((uint32_t)eax + 1u)) >= 0)
        {
            eax = (uint32_t)eax + 1u;
        E_1018534b:;
            if (((int32_t)eax) > ((int32_t)(((struct o_100224d0_v1167 *)esi)->f_44 - 1u)))
            {
                edx = ((struct o_100224d0_v1167 *)esi)->f_44 - 1u;
            E_10185355:;
                eax = edx;
            }
        }
        else
        {
        E_10185347:;
            eax = 0u;
        }
    E_10185357:;
        l_c0.f_0 = eax;
        l_b4.f_0 = ecx;
        if (((int32_t)ecx) > ((int32_t)eax))
        {
            ebp = in_ebp;
        }
        else
        {
            loc_c0 = eax;
            loc_b4 = ecx;
        E_1018536a:;
            l_138.f_0 = in_ebp;
            loc_138 = in_ebp;
            loc_11c_f = (double)l_11c.f_0;
        L_1018536b:;
        E_1018536b:;
            l_bc.f_0 = loc_b8;
            if (((int32_t)loc_b8) > ((int32_t)loc_c8))
            {
                goto L_10185bc0;
            }
            loc_bc = loc_b8;
        L_10185382:;
        E_10185382:;
            if (l_a4->f_58[((int32_t)((uint32_t)loc_bc) + (int32_t)(l_a4->f_40 * (uint32_t)loc_b4))] == 0u)
            {
                goto L_10185bab;
            }
            eax = l_a4->f_58[((int32_t)((uint32_t)loc_bc) + (int32_t)(l_a4->f_40 * (uint32_t)loc_b4))];
        L_101853a8:;
        E_101853a8:;
            l_d0.f_0 = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            if (((((struct o_1014ca20_0 *)eax)->f_0 >> 8u) & 0x20u) == 0u)
            {
                loc_d0 = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
                eax = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
            E_101853c9:;
                if (((int32_t)eax) > 0)
                {
                E_101853d1:;
                    l_b0.f_0 = eax;
                    loc_b0 = eax;
                L_101853d8:;
                E_101853d8:;
                    t49 = ((struct o_10184fe0_v880 *)loc_d0)->f_4;
                    l_cc = (struct o_100dc0e0_v17 *)t49;
                    if (l_94.f_0 != ((struct o_10184fe0_v880 *)loc_d0)->f_0->f_bc)
                    {
                        ecx = t49;
                        edx = l_94.f_0;
                        ebp = (uintptr_t)((struct o_10184fe0_v880 *)loc_d0)->f_0;
                        loc_cc = t49;
                    E_101853f8:;
                        if (((struct o_10057fb0_v31784 *)ecx)->f_e == 0u)
                        {
                        E_10185405:;
                            if (l_a8.f_0 != ((struct o_100827a0_0 *)ebp)->f_a4 & 1u)
                            {
                                eax = ((struct o_100827a0_0 *)ebp)->f_a4 & 1u;
                            E_10185419:;
                                l_a8.f_0 = eax;
                                if (eax == 0)
                                {
                                    loc_a8 = eax;
                                E_1018543c:;
                                    l_13c.f_0 = 3u;
                                    l_140.f_0 = 0x16u;
                                    t51 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                    l_144.f_0 = t51;
                                    XI_CALL_AT(-312, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t51)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t51)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t51, (uintptr_t)0x16u, (uintptr_t)3u);
                                    loc_b8 = l_b8.f_0;
                                    loc_c8 = l_c8.f_0;
                                    loc_c0 = l_c0.f_0;
                                    loc_b4 = l_b4.f_0;
                                    loc_138 = l_138.f_0;
                                    loc_bc = l_bc.f_0;
                                    loc_d0 = l_d0.f_0;
                                    loc_b0 = l_b0.f_0;
                                    loc_cc = (uintptr_t)l_cc;
                                    loc_11c_f = (double)l_11c.f_0;
                                }
                                else
                                {
                                    loc_a8 = eax;
                                E_10185424:;
                                    l_13c.f_0 = 2u;
                                    l_140.f_0 = 0x16u;
                                    t50 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                    l_144.f_0 = t50;
                                    XI_CALL_AT(-312, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t50)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t50, (uintptr_t)0x16u, (uintptr_t)2u);
                                E_1018543a:;
                                    loc_b8 = l_b8.f_0;
                                    loc_c8 = l_c8.f_0;
                                    loc_c0 = l_c0.f_0;
                                    loc_b4 = l_b4.f_0;
                                    loc_138 = l_138.f_0;
                                    loc_bc = l_bc.f_0;
                                    loc_d0 = l_d0.f_0;
                                    loc_b0 = l_b0.f_0;
                                    loc_cc = (uintptr_t)l_cc;
                                    loc_11c_f = (double)l_11c.f_0;
                                }
                            }
                        E_10185451:;
                            l_13c.f_0 = ebp;
                            l_140.f_0 = 0x100u;
                            t52 = ((struct o_1000d950_0 *)loc_cc)->f_4;
                            l_90 = (struct o_10185ca0_v975 *)t52;
                            t53 = ((struct o_1000d950_0 *)loc_cc)->f_0;
                            t54 = ((struct o_1000d950_0 *)loc_cc)->f_8;
                            KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, ebp, out_ecx, out_edx);
                            ebx = t53;
                            edi = t54;
                        E_10185475:;
                            l_d4 = 0u;
                            t55 = (uint32_t)(ebp - (uintptr_t)(&l_11c));
                            l_c4 = t55;
                            l_d8 = 4u;
                            eax = (uintptr_t)(&l_11c);
                            loc_c4 = t55;
                            loc_d8 = 4u;
                            loc_11c_f = (double)l_11c.f_0;
                        L_10185498:;
                        E_10185498:;
                            l_128.f_0 = (uintptr_t)(&l_80);
                            l_124.f_0 = (uint32_t)((uint32_t)eax + loc_c4);
                            l_dc.f_0 = 4u;
                            ebp = eax;
                            loc_128 = (uintptr_t)(&l_80);
                            loc_124 = (uint32_t)eax + loc_c4;
                            loc_dc = 4u;
                        L_101854b7:;
                        E_101854b7:;
                            d56 = (double)g_103295d8;
                            ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
                            eax = loc_128;
                            ecx = loc_124;
                            edx = 4u;
                            x0 = d56;
                        L_101854d1:;
                        E_101854d1:;
                            if (edx != 1u)
                            {
                                edx = (uint32_t)edx - 1u;
                                x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
                                eax = (uintptr_t)(&((struct o_1016c060_v17 *)eax)->p_10);
                                ecx = (uintptr_t)(&((struct o_1003d220_v269 *)ecx)->p_4);
                                goto L_101854d1;
                            }
                            loc_11c = *(uint32_t *)&l_11c.f_0;
                            x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
                        E_101854e0:;
                            ((struct o_1003d220_v269 *)ebp)->f_0 = (float)((float)x0);
                            l_128.f_0 = (uint32_t)((uint32_t)loc_128 + 4u);
                            l_dc.f_0 = (uint32_t)((uint32_t)loc_dc - 1u);
                            if (loc_dc != 1u)
                            {
                                ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
                                loc_128 = (uint32_t)loc_128 + 4u;
                                loc_dc = (uint32_t)loc_dc - 1u;
                                goto L_101854b7;
                            }
                            ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
                        E_101854fc:;
                            l_d8 = (uint32_t)(loc_d8 - 1u);
                            if (loc_d8 != 1u)
                            {
                                eax = ebp;
                                loc_d8 = loc_d8 - 1u;
                                loc_11c_f = (double)l_11c.f_0;
                                goto L_10185498;
                            }
                            eax = ebp;
                            loc_11c_f = (double)l_11c.f_0;
                        E_10185509:;
                            l_c4 = 0u;
                            if (((int16_t)l_cc->f_c) <= 0)
                            {
                                loc_b8 = l_b8.f_0;
                                loc_c8 = l_c8.f_0;
                                loc_c0 = l_c0.f_0;
                                loc_b4 = l_b4.f_0;
                                loc_138 = l_138.f_0;
                                loc_bc = l_bc.f_0;
                                loc_d0 = l_d0.f_0;
                                loc_b0 = l_b0.f_0;
                            }
                            else
                            {
                            E_10185520:;
                                l_124.f_0 = (uintptr_t)(&g_106390cc);
                                l_120.f_0 = (uintptr_t)(&g_106390c8);
                                l_128.f_0 = (uintptr_t)(&g_106390b4);
                                l_dc.f_0 = (uintptr_t)(&g_106390b0);
                                ecx = (uintptr_t)(&g_106390b0);
                                edx = (uintptr_t)(&g_106390b4);
                                esi = (uintptr_t)(&g_10639088);
                                loc_d4 = 0u;
                                loc_c4 = 0u;
                                loc_128 = (uintptr_t)(&g_106390b4);
                                loc_124 = (uintptr_t)(&g_106390cc);
                                loc_dc = (uintptr_t)(&g_106390b0);
                                loc_120 = (uintptr_t)(&g_106390c8);
                            L_1018554c:;
                            E_1018554c:;
                                d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)(*(float *)((unsigned char *)l_90 + 8 + ((int32_t)(((struct o_10010d10_0 *)edi)->f_6 & 0x7fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)(*(float *)((unsigned char *)l_90 + 4 + ((int32_t)(((struct o_10010d10_0 *)edi)->f_6 & 0x7fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)(*(float *)((unsigned char *)l_90 + ((int32_t)(((struct o_10010d10_0 *)edi)->f_6 & 0x7fffu)) * 12)))));
                                if ((xi_fsw(d57, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
                                {
                                    goto L_10185b44;
                                }
                                eax = xi_fsw(d57, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                            E_10185590:;
                                d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_11c_f * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((*((uint16_t *)edi)) & 0x7fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_fc.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((*((uint16_t *)edi)) & 0x7fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_10c.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((*((uint16_t *)edi)) & 0x7fffu)].f_4)));
                                t59 = *((uint16_t *)edi);
                                d60 = xi_fr(pnx_fcw, d58 + ((double)l_ec.f_0));
                                ((struct o_10023700_v616 *)esi)->f_10 = (float)((float)d60);
                                d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t59 & 0x7fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t59 & 0x7fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t59 & 0x7fffu)].f_4)));
                                d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t59 & 0x7fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t59 & 0x7fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t59 & 0x7fffu)].f_4)));
                                d63 = xi_fr(pnx_fcw, d62 + ((double)l_e4.f_0));
                                d64 = xi_fr(pnx_fcw, d61 + ((double)l_e8.f_0));
                                ((struct o_10023700_v616 *)esi)->f_14 = (float)((float)d63);
                                if (!(d64 < ((double)g_103295d8)))
                                {
                                    eax = ((uint32_t)((uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t59 & 0x7fffu)]) & 0xffff0000u)) | (*((uint16_t *)edi));
                                E_10185675:;
                                    d70 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_11c_f * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_fc.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_10c.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_4))) + ((double)l_ec.f_0));
                                    ((struct o_10023700_v616 *)esi)->f_10 = (float)((float)d70);
                                    d71 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_4)));
                                    d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_4)));
                                    d73 = xi_fr(pnx_fcw, d72 + ((double)l_e4.f_0));
                                    d74 = xi_fr(pnx_fcw, d71 + ((double)l_e8.f_0));
                                    ((struct o_10023700_v616 *)esi)->f_14 = (float)((float)d73);
                                    eax = (uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)]);
                                    x0 = d74;
                                }
                                else
                                {
                                    eax = ((uint32_t)((uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t59 & 0x7fffu)]) & 0xffff0000u)) | (*((uint16_t *)edi));
                                E_1018560a:;
                                    d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_fc.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_10c.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_4))) + xi_fr(pnx_fcw, loc_11c_f * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_0))) + ((double)l_ec.f_0));
                                    ((struct o_10023700_v616 *)esi)->f_10 = (float)((float)d65);
                                    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_4))) + xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_0)));
                                    d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_4))) + xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)].f_0)));
                                    d68 = xi_fr(pnx_fcw, d67 + ((double)l_e4.f_0));
                                    d69 = xi_fr(pnx_fcw, d66 + ((double)l_e8.f_0));
                                    ((struct o_10023700_v616 *)esi)->f_14 = (float)((float)d68);
                                    eax = (uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x7fffu)]);
                                    x0 = -d69;
                                }
                            E_101856dc:;
                                d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_fc.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_10023bd0_v525 *)edi)->f_2 & 0x3fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_10c.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_10023bd0_v525 *)edi)->f_2 & 0x3fffu)].f_4))) + xi_fr(pnx_fcw, loc_11c_f * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_10023bd0_v525 *)edi)->f_2 & 0x3fffu)].f_0)));
                                t76 = ((struct o_10023bd0_v525 *)edi)->f_2;
                                d77 = xi_fr(pnx_fcw, d75 + ((double)l_ec.f_0));
                                ((struct o_10005a40_v6653 *)ecx)->f_0 = (float)((float)d77);
                                d78 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t76 & 0x3fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t76 & 0x3fffu)].f_4))) + xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t76 & 0x3fffu)].f_0)));
                                d79 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t76 & 0x3fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t76 & 0x3fffu)].f_4))) + xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t76 & 0x3fffu)].f_0)));
                                d80 = xi_fr(pnx_fcw, d79 + ((double)l_e4.f_0));
                                d81 = xi_fr(pnx_fcw, d78 + ((double)l_e8.f_0));
                                ((struct o_10005a40_v6653 *)edx)->f_0 = (float)((float)d80);
                                if (!(d81 < ((double)g_103295d8)))
                                {
                                    eax = ((uint32_t)((uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t76 & 0x3fffu)]) & 0xffff0000u)) | ((struct o_10023bd0_v525 *)edi)->f_2;
                                    x1 = loc_11c_f;
                                E_101857bf:;
                                    d87 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_fc.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_10c.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4))) + ((double)l_ec.f_0));
                                    ((struct o_10005a40_v6653 *)ecx)->f_0 = (float)((float)d87);
                                    d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4)));
                                    d89 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4)));
                                    d90 = xi_fr(pnx_fcw, d89 + ((double)l_e4.f_0));
                                    d91 = xi_fr(pnx_fcw, d88 + ((double)l_e8.f_0));
                                    ((struct o_10005a40_v6653 *)edx)->f_0 = (float)((float)d90);
                                    eax = (uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)]);
                                    x1 = d91;
                                }
                                else
                                {
                                    eax = ((uint32_t)((uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t76 & 0x3fffu)]) & 0xffff0000u)) | ((struct o_10023bd0_v525 *)edi)->f_2;
                                    x1 = loc_11c_f;
                                E_1018575a:;
                                    d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_fc.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_10c.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4))) + ((double)l_ec.f_0));
                                    ((struct o_10005a40_v6653 *)ecx)->f_0 = (float)((float)d82);
                                    d83 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4)));
                                    d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4)));
                                    d85 = xi_fr(pnx_fcw, d84 + ((double)l_e4.f_0));
                                    d86 = xi_fr(pnx_fcw, d83 + ((double)l_e8.f_0));
                                    ((struct o_10005a40_v6653 *)edx)->f_0 = (float)((float)d85);
                                    eax = (uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)]);
                                    x1 = -d86;
                                }
                            E_10185820:;
                                d92 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_11c_f * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_1004e8d0_v10344 *)edi)->f_4 & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_fc.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_1004e8d0_v10344 *)edi)->f_4 & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_10c.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_1004e8d0_v10344 *)edi)->f_4 & 0x3fffu)].f_4)));
                                t93 = ((struct o_1004e8d0_v10344 *)edi)->f_4;
                                d94 = xi_fr(pnx_fcw, d92 + ((double)l_ec.f_0));
                                ((struct o_10005a40_v6653 *)loc_120)->f_0 = (float)((float)d94);
                                d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t93 & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t93 & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t93 & 0x3fffu)].f_4)));
                                d96 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t93 & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t93 & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t93 & 0x3fffu)].f_4)));
                                d97 = xi_fr(pnx_fcw, d96 + ((double)l_e4.f_0));
                                d98 = xi_fr(pnx_fcw, d95 + ((double)l_e8.f_0));
                                ((struct o_10005a40_v6653 *)loc_124)->f_0 = (float)((float)d97);
                                if (!(d98 < ((double)g_103295d8)))
                                {
                                    eax = ((uint32_t)((uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t93 & 0x3fffu)]) & 0xffff0000u)) | ((struct o_1004e8d0_v10344 *)edi)->f_4;
                                    ecx = (uintptr_t)((struct o_10005a40_v6653 *)loc_120);
                                    edx = (uintptr_t)((struct o_10005a40_v6653 *)loc_124);
                                E_1018590b:;
                                    d104 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_11c_f * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_fc.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_10c.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4))) + ((double)l_ec.f_0));
                                    ((struct o_10005a40_v6653 *)ecx)->f_0 = (float)((float)d104);
                                    d105 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4)));
                                    d106 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4)));
                                    d107 = xi_fr(pnx_fcw, d106 + ((double)l_e4.f_0));
                                    d108 = xi_fr(pnx_fcw, d105 + ((double)l_e8.f_0));
                                    ((struct o_10005a40_v6653 *)edx)->f_0 = (float)((float)d107);
                                    eax = (uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)]);
                                    x2 = d108;
                                }
                                else
                                {
                                    eax = ((uint32_t)((uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t93 & 0x3fffu)]) & 0xffff0000u)) | ((struct o_1004e8d0_v10344 *)edi)->f_4;
                                    ecx = (uintptr_t)((struct o_10005a40_v6653 *)loc_120);
                                    edx = (uintptr_t)((struct o_10005a40_v6653 *)loc_124);
                                E_101858a2:;
                                    d99 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_fc.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_10c.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4))) + xi_fr(pnx_fcw, loc_11c_f * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0))) + ((double)l_ec.f_0));
                                    ((struct o_10005a40_v6653 *)ecx)->f_0 = (float)((float)d99);
                                    d100 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_108.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4))) + xi_fr(pnx_fcw, ((double)l_118.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0)));
                                    d101 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_f4.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_104.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_4))) + xi_fr(pnx_fcw, ((double)l_114.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)].f_0)));
                                    d102 = xi_fr(pnx_fcw, d101 + ((double)l_e4.f_0));
                                    d103 = xi_fr(pnx_fcw, d100 + ((double)l_e8.f_0));
                                    ((struct o_10005a40_v6653 *)edx)->f_0 = (float)((float)d102);
                                    eax = (uintptr_t)(&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)((uint32_t)eax & 0x3fffu)]);
                                    x2 = -d103;
                                }
                            E_10185970:;
                                *out_ecx = ecx;
                                *out_edx = edx;
                                d109 = xi_fr(pnx_fcw, x0 * ((double)g_10336798));
                                xi_fpush(pnx_st, pnx_top, d109);
                                t110 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                                t111 = (*out_ecx);
                                t112 = (uint32_t)(*out_edx);
                                eax = t110;
                                ecx = t111;
                                edx = t112;
                                x0 = x2;
                            E_1018597d:;
                                *out_edx = edx;
                                d113 = xi_fr(pnx_fcw, x1 * ((double)g_10336798));
                                xi_fpush(pnx_st, pnx_top, d113);
                                t114 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                                t115 = (uint32_t)(*out_edx);
                                edx = t115;
                                ebp = 0x60u - (uint32_t)eax;
                                eax = t114;
                            E_1018598f:;
                                d116 = xi_fr(pnx_fcw, x0 * ((double)g_10336798));
                                l_d8 = (uint32_t)(0x60u - (uint32_t)eax);
                                xi_fpush(pnx_st, pnx_top, d116);
                                t117 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                                eax = t117;
                            E_101859a5:;
                                if (((int32_t)ebp) >= 0)
                                {
                                    ecx = 0x60u - (uint32_t)eax;
                                    eax = 0u;
                                }
                                else
                                {
                                    ecx = 0x60u - (uint32_t)eax;
                                E_101859b2:;
                                    eax = 1u;
                                    ebp = 0u;
                                }
                            E_101859b9:;
                                if (((int32_t)l_d8) >= 0)
                                {
                                    loc_d8 = l_d8;
                                }
                                else
                                {
                                E_101859c1:;
                                    l_d8 = 0u;
                                    eax = (uint32_t)eax + 1u;
                                    loc_d8 = 0u;
                                }
                            E_101859ca:;
                                if (((int32_t)ecx) < 0)
                                {
                                E_101859ce:;
                                    eax = (uint32_t)eax + 1u;
                                    ecx = 0u;
                                }
                            E_101859d1:;
                                if (((int32_t)eax) > 2)
                                {
                                    loc_d4 = l_d4;
                                    loc_c4 = l_c4;
                                    loc_128 = l_128.f_0;
                                    loc_124 = l_124.f_0;
                                    loc_dc = l_dc.f_0;
                                    loc_11c_f = (double)l_11c.f_0;
                                    loc_120 = l_120.f_0;
                                    goto L_10185b44;
                                }
                            E_101859da:;
                                t118 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)].f_0;
                                ((struct o_10184fe0_v1190 *)esi)->f_0 = t118;
                                t119 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)].f_4;
                                ((struct o_10184fe0_v1190 *)esi)->f_4 = t119;
                                t120 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)].f_8;
                                ((struct o_10184fe0_v1190 *)esi)->f_8 = t120;
                                t121 = (((((uint32_t)ebp | 0xffff8000u) << 8u) | (uint32_t)ebp) << 8u) | (uint32_t)ebp;
                                t122 = l_128.f_0;
                                ((struct o_10184fe0_v1190 *)esi)->f_c = t121;
                                l_128.f_0 = (uint32_t)((uint32_t)t122 + 0x18u);
                                t123 = (uint32_t)l_120.f_0 + 0x18u;
                                l_120.f_0 = t123;
                                t124 = (uint32_t)l_124.f_0 + 0x18u;
                                l_124.f_0 = t124;
                                t125 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)].f_0;
                                t126 = l_dc.f_0;
                                ((struct o_10184fe0_v1190 *)esi)->f_18 = t125;
                                t127 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)].f_4;
                                ((struct o_10184fe0_v1190 *)esi)->f_1c = t127;
                                t128 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)].f_8;
                                ((struct o_10184fe0_v1190 *)esi)->f_20 = t128;
                                t129 = ((((loc_d8 | 0xffff8000u) << 8u) | loc_d8) << 8u) | loc_d8;
                                ((struct o_10184fe0_v1190 *)esi)->f_24 = t129;
                                l_120.f_0 = (uint32_t)((uint32_t)t123 + 0x18u);
                                l_124.f_0 = (uint32_t)((uint32_t)t124 + 0x18u);
                                t130 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)].f_0;
                                ((struct o_10184fe0_v1190 *)esi)->f_30 = t130;
                                t131 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)].f_4;
                                ((struct o_10184fe0_v1190 *)esi)->f_34 = t131;
                                t132 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)].f_8;
                                ((struct o_10184fe0_v1190 *)esi)->f_38 = t132;
                                t133 = (((((uint32_t)ecx | 0xffff8000u) << 8u) | (uint32_t)ecx) << 8u) | (uint32_t)ecx;
                                ((struct o_10184fe0_v1190 *)esi)->f_3c = t133;
                                l_dc.f_0 = (uint32_t)((uint32_t)t126 + 0x48u);
                                l_128.f_0 = (uint32_t)((uint32_t)t122 + 0x48u);
                                l_120.f_0 = (uint32_t)((uint32_t)t123 + 0x30u);
                                l_124.f_0 = (uint32_t)((uint32_t)t124 + 0x30u);
                                if (l_d4 > 0x5dcu)
                                {
                                    edx = (uint32_t)t123 + 0x30u;
                                    loc_d4 = l_d4;
                                    loc_11c_f = (double)l_11c.f_0;
                                    goto L_10185b60;
                                }
                                eax = l_d4;
                                esi = (uintptr_t)(&((struct o_10184fe0_v1190 *)esi)->p_48);
                                loc_128 = (uint32_t)t122 + 0x48u;
                                loc_120 = (uint32_t)t123 + 0x30u;
                                loc_124 = (uint32_t)t124 + 0x30u;
                                loc_dc = (uint32_t)t126 + 0x48u;
                            E_10185b3f:;
                                l_d4 = (uint32_t)((uint32_t)eax + 1u);
                                loc_d4 = (uint32_t)eax + 1u;
                                loc_c4 = l_c4;
                                loc_11c_f = (double)l_11c.f_0;
                            L_10185b44:;
                            E_10185b44:;
                                l_c4 = (uint32_t)(loc_c4 + 1u);
                                if (((int32_t)(loc_c4 + 1u)) < ((int16_t)l_cc->f_c))
                                {
                                    eax = loc_c4 + 1u;
                                    edi = (uint32_t)edi + 8u;
                                    loc_c4 = loc_c4 + 1u;
                                    goto L_10185544;
                                }
                                edx = (uint32_t)((int16_t)l_cc->f_c);
                            L_10185b60:;
                            E_10185b60:;
                                if (loc_d4 == 0u)
                                {
                                    loc_b8 = l_b8.f_0;
                                    loc_c8 = l_c8.f_0;
                                    loc_c0 = l_c0.f_0;
                                    loc_b4 = l_b4.f_0;
                                    loc_138 = l_138.f_0;
                                    loc_bc = l_bc.f_0;
                                    loc_d0 = l_d0.f_0;
                                    loc_b0 = l_b0.f_0;
                                }
                                else
                                {
                                    eax = loc_d4;
                                E_10185b68:;
                                    l_13c.f_0 = 0x18u;
                                    l_140.f_0 = (uintptr_t)(&g_10639088);
                                    l_144.f_0 = eax;
                                    l_148.f_0 = 4u;
                                    *out_ebx = ebx;
                                    (XI_AT(-332) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x18u, 4u, eax, (uintptr_t)(&g_10639088), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                                    loc_b8 = l_b8.f_0;
                                    loc_c8 = l_c8.f_0;
                                    loc_c0 = l_c0.f_0;
                                    loc_b4 = l_b4.f_0;
                                    loc_138 = l_138.f_0;
                                    loc_bc = l_bc.f_0;
                                    loc_d0 = l_d0.f_0;
                                    loc_b0 = l_b0.f_0;
                                    loc_11c_f = (double)l_11c.f_0;
                                }
                            }
                        }
                    }
                E_10185b7d:;
                    l_d0.f_0 = (uint32_t)((uint32_t)loc_d0 + 8u);
                    l_b0.f_0 = (uint32_t)((uint32_t)loc_b0 - 1u);
                    if (loc_b0 != 1u)
                    {
                        loc_d0 = (uint32_t)loc_d0 + 8u;
                        loc_b0 = (uint32_t)loc_b0 - 1u;
                        goto L_101853d8;
                    }
                    loc_d0 = (uint32_t)loc_d0 + 8u;
                }
            }
            else
            {
                edx = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
                eax = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
            E_101853bd:;
                t48 = ((uint32_t)eax * 8u) + (uint32_t)edx;
                l_d0.f_0 = t48;
                loc_d0 = t48;
            }
        E_10185b9d:;
            if (((struct o_100013c0_t3 *)loc_d0)->f_0 != 0u)
            {
                eax = ((struct o_100013c0_t3 *)loc_d0)->f_0;
                goto L_101853a8;
            }
        L_10185bab:;
        E_10185bab:;
            l_bc.f_0 = (uint32_t)((uint32_t)loc_bc + 1u);
            if (((int32_t)((uint32_t)loc_bc + 1u)) <= ((int32_t)loc_c8))
            {
                loc_bc = (uint32_t)loc_bc + 1u;
                goto L_10185382;
            }
        L_10185bc0:;
        E_10185bc0:;
            l_b4.f_0 = (uint32_t)((uint32_t)loc_b4 + 1u);
            if (((int32_t)((uint32_t)loc_b4 + 1u)) <= ((int32_t)loc_c0))
            {
                loc_b4 = (uint32_t)loc_b4 + 1u;
                goto L_1018536b;
            }
        E_10185bdb:;
            ebp = loc_138;
        }
    }
E_10185bdc:;
    l_138.f_0 = 1u;
    l_13c.f_0 = 0x89u;
    t134 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t134;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t134)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t134)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t134, (uintptr_t)0x89u, (uintptr_t)1u);
E_10185bf5:;
    l_138.f_0 = 0u;
    l_13c.f_0 = 0x1bu;
    t135 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t135;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t135)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t135)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t135, (uintptr_t)0x1bu, (uintptr_t)0u);
E_10185c0b:;
    l_138.f_0 = 0u;
    l_13c.f_0 = 0x1cu;
    t136 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t136;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t136)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t136)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t136, (uintptr_t)0x1cu, (uintptr_t)0u);
E_10185c21:;
    l_138.f_0 = 1u;
    l_13c.f_0 = 0x16u;
    t137 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t137;
    XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t137)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t137)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t137, (uintptr_t)0x16u, (uintptr_t)1u);
E_10185c37:;
    l_138.f_0 = 1u;
    l_13c.f_0 = 0xeu;
    t138 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_140.f_0 = t138;
    *out_eax = t138;
    t139 = ((struct o_10003890_t3 *)t138)->f_0;
    t140 = XI_CALL_AT(-308, (uintptr_t)((struct o_10003b60_v170 *)t139)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t139, (uintptr_t)0u, 3u, (uintptr_t)t138, (uintptr_t)0xeu, (uintptr_t)1u);
    t141 = (*out_ecx);
    eax = t140;
    ecx = t141;
E_10185c4d:;
    if (l_ac->f_39598 == 0u)
    {
        edx = (uintptr_t)l_ac;
        edi = l_134.f_0;
        goto L_10185c85;
    }
    edi = l_134.f_0;
E_10185c5f:;
    l_134.f_0 = (uintptr_t)(&l_40);
    l_138.f_0 = 3u;
    t142 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_13c.f_0 = t142;
    XI_CALL_AT(-304, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t142)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t142)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t142, (uintptr_t)3u, (uintptr_t)(&l_40));
E_10185c7a:;
    *out_ebx = l_12c.f_0;
    *out_esi = l_130.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_10185544:;
E_10185544:;
    ecx = loc_dc;
    edx = loc_128;
    goto L_1018554c;
L_10185c85:;
E_10185c85:;
    l_134.f_0 = g_10621c00;
    scenery_set_depth_bias(g_10621c00, out_ecx, out_edx);
E_10185c90:;
    loc_12c = l_12c.f_0;
    loc_130 = l_130.f_0;
L_10185c93:;
E_10185c93:;
    *out_ebx = loc_12c;
    *out_esi = loc_130;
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
#define VCalibrate2_fn_10184fe0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a12) VCalibrate2_fn_10184fe0(((a0) == 0x10185005u ? 1u : (a0) == 0x10185022u ? 2u : (a0) == 0x10185038u ? 3u : (a0) == 0x10185070u ? 4u : (a0) == 0x10185077u ? 5u : (a0) == 0x1018507au ? 6u : (a0) == 0x1018508eu ? 7u : (a0) == 0x101850a6u ? 8u : (a0) == 0x101850bcu ? 9u : (a0) == 0x101850d2u ? 10u : (a0) == 0x101850e8u ? 11u : (a0) == 0x101850feu ? 12u : (a0) == 0x10185116u ? 13u : (a0) == 0x1018512eu ? 14u : (a0) == 0x10185144u ? 15u : (a0) == 0x10185165u ? 16u : (a0) == 0x1018516fu ? 17u : (a0) == 0x1018518bu ? 18u : (a0) == 0x10185192u ? 19u : (a0) == 0x10185194u ? 20u : (a0) == 0x1018519fu ? 21u : (a0) == 0x101851a2u ? 22u : (a0) == 0x101851bau ? 23u : (a0) == 0x101852a4u ? 24u : (a0) == 0x101852b3u ? 25u : (a0) == 0x101852deu ? 26u : (a0) == 0x101852f1u ? 27u : (a0) == 0x101852fau ? 28u : (a0) == 0x10185300u ? 29u : (a0) == 0x1018530cu ? 30u : (a0) == 0x10185310u ? 31u : (a0) == 0x10185317u ? 32u : (a0) == 0x1018531du ? 33u : (a0) == 0x10185329u ? 34u : (a0) == 0x1018532du ? 35u : (a0) == 0x10185334u ? 36u : (a0) == 0x10185338u ? 37u : (a0) == 0x10185340u ? 38u : (a0) == 0x10185342u ? 39u : (a0) == 0x10185347u ? 40u : (a0) == 0x1018534bu ? 41u : (a0) == 0x10185355u ? 42u : (a0) == 0x10185357u ? 43u : (a0) == 0x1018536au ? 44u : (a0) == 0x1018536bu ? 45u : (a0) == 0x10185382u ? 46u : (a0) == 0x101853a8u ? 47u : (a0) == 0x101853bdu ? 48u : (a0) == 0x101853c9u ? 49u : (a0) == 0x101853d1u ? 50u : (a0) == 0x101853d8u ? 51u : (a0) == 0x101853f8u ? 52u : (a0) == 0x10185405u ? 53u : (a0) == 0x10185419u ? 54u : (a0) == 0x10185424u ? 55u : (a0) == 0x1018543au ? 56u : (a0) == 0x1018543cu ? 57u : (a0) == 0x10185451u ? 58u : (a0) == 0x10185475u ? 59u : (a0) == 0x10185498u ? 60u : (a0) == 0x101854b7u ? 61u : (a0) == 0x101854d1u ? 62u : (a0) == 0x101854e0u ? 63u : (a0) == 0x101854fcu ? 64u : (a0) == 0x10185509u ? 65u : (a0) == 0x10185520u ? 66u : (a0) == 0x10185544u ? 67u : (a0) == 0x1018554cu ? 68u : (a0) == 0x10185590u ? 69u : (a0) == 0x1018560au ? 70u : (a0) == 0x10185675u ? 71u : (a0) == 0x101856dcu ? 72u : (a0) == 0x1018575au ? 73u : (a0) == 0x101857bfu ? 74u : (a0) == 0x10185820u ? 75u : (a0) == 0x101858a2u ? 76u : (a0) == 0x1018590bu ? 77u : (a0) == 0x10185970u ? 78u : (a0) == 0x1018597du ? 79u : (a0) == 0x1018598fu ? 80u : (a0) == 0x101859a5u ? 81u : (a0) == 0x101859b2u ? 82u : (a0) == 0x101859b9u ? 83u : (a0) == 0x101859c1u ? 84u : (a0) == 0x101859cau ? 85u : (a0) == 0x101859ceu ? 86u : (a0) == 0x101859d1u ? 87u : (a0) == 0x101859dau ? 88u : (a0) == 0x10185b3fu ? 89u : (a0) == 0x10185b44u ? 90u : (a0) == 0x10185b60u ? 91u : (a0) == 0x10185b68u ? 92u : (a0) == 0x10185b7du ? 93u : (a0) == 0x10185b9du ? 94u : (a0) == 0x10185babu ? 95u : (a0) == 0x10185bc0u ? 96u : (a0) == 0x10185bdbu ? 97u : (a0) == 0x10185bdcu ? 98u : (a0) == 0x10185bf5u ? 99u : (a0) == 0x10185c0bu ? 100u : (a0) == 0x10185c21u ? 101u : (a0) == 0x10185c37u ? 102u : (a0) == 0x10185c4du ? 103u : (a0) == 0x10185c5fu ? 104u : (a0) == 0x10185c7au ? 105u : (a0) == 0x10185c85u ? 106u : (a0) == 0x10185c90u ? 107u : (a0) == 0x10185c93u ? 108u : 0u), (struct o_10184fe0_1 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10184fe0_1 *)(uintptr_t)(a11), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
