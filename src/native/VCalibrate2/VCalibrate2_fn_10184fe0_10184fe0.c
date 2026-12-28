/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10184fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10184fe0_10184fe0.h"
#include "CTsZoneMap_DrawProjectedShadow_read_members_helper_10167940.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "ZoneMap_SetOverlayProjection_10177420.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "scenery_set_depth_bias_10177400.h"

void VCalibrate2_fn_10184fe0(uint32_t pnx_entry, struct VCalibrate2 *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x148u;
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_11c;
    double loc_11c_f;
    uint32_t loc_120;
    uint32_t loc_124;
    uint32_t loc_128;
    uint32_t loc_12c;
    uint32_t loc_130;
    uint32_t loc_138;
    double loc_84_f;
    double loc_88_f;
    double loc_8c_f;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_b0;
    uint32_t loc_b4;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uint32_t loc_c0;
    uint32_t loc_c4;
    uint32_t loc_c8;
    uint32_t loc_cc;
    uint32_t loc_d0;
    uint32_t loc_d4;
    uint32_t loc_d8;
    uint32_t loc_dc;
    uint32_t t10;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t114;
    uint32_t t115;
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
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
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
    uint32_t t31;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t39;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t76;
    uint32_t t8;
    uint32_t t9;
    uint32_t t93;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x10185005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-304)); in_ebx = xi_ld32(pnx_sp0 + (-300)); *out_ebx = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-304)); goto E_10185005;
    case 0x10185022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-304)); in_ebx = xi_ld32(pnx_sp0 + (-300)); *out_ebx = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-304)); goto E_10185022;
    case 0x10185038u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-304)); in_ebx = xi_ld32(pnx_sp0 + (-300)); *out_ebx = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-304)); goto E_10185038;
    case 0x10185070u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-304)); in_ebx = xi_ld32(pnx_sp0 + (-300)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-304)); goto E_10185070;
    case 0x10185077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-304)); in_ebx = xi_ld32(pnx_sp0 + (-300)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-304)); goto E_10185077;
    case 0x1018507au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-304)); in_ebx = xi_ld32(pnx_sp0 + (-300)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-304)); goto E_1018507a;
    case 0x1018508eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1018508e;
    case 0x101850a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_101850a6;
    case 0x101850bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_101850bc;
    case 0x101850d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_101850d2;
    case 0x101850e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_101850e8;
    case 0x101850feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_101850fe;
    case 0x10185116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185116;
    case 0x1018512eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1018512e;
    case 0x10185144u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185144;
    case 0x10185165u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185165;
    case 0x1018516fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1018516f;
    case 0x1018518bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; goto E_1018518b;
    case 0x10185192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; goto E_10185192;
    case 0x10185194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185194;
    case 0x1018519fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; goto E_1018519f;
    case 0x101851a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); in_edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_101851a2;
    case 0x101851bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct VCalibrate2 *, machine_esi); edi = machine_edi; goto E_101851ba;
    case 0x101852a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101852a4;
    case 0x101852b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101852b3;
    case 0x101852deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101852de;
    case 0x101852f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101852f1;
    case 0x101852fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101852fa;
    case 0x10185300u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10185300;
    case 0x1018530cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_1018530c;
    case 0x10185310u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10185310;
    case 0x10185317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10185317;
    case 0x1018531du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_1018531d;
    case 0x10185329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10185329;
    case 0x1018532du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_1018532d;
    case 0x10185334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10185334;
    case 0x10185338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10185338;
    case 0x10185340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10185340;
    case 0x10185342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10185342;
    case 0x10185347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10185347;
    case 0x1018534bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_1018534b;
    case 0x10185355u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10185355;
    case 0x10185357u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10185357;
    case 0x1018536au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1018536a;
    case 0x1018536bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_1018536b;
    case 0x10185382u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10185382;
    case 0x101853a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_101853a8;
    case 0x101853bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_101853bd;
    case 0x101853c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_101853c9;
    case 0x101853d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_101853d1;
    case 0x101853d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_101853d8;
    case 0x101853f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_101853f8;
    case 0x10185405u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10185405;
    case 0x10185419u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10185419;
    case 0x10185424u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_10185424;
    case 0x1018543au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1018543a;
    case 0x1018543cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_1018543c;
    case 0x10185451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10185451;
    case 0x10185475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10185475;
    case 0x10185498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_10185498;
    case 0x101854b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_101854b7;
    case 0x101854d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101854d1;
    case 0x101854e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101854e0;
    case 0x101854fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_101854fc;
    case 0x10185509u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_10185509;
    case 0x10185520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_10185520;
    case 0x10185544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_10185544;
    case 0x1018554cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1018554c;
    case 0x10185590u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_10185590;
    case 0x1018560au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1018560a;
    case 0x10185675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_10185675;
    case 0x101856dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101856dc;
    case 0x1018575au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1018575a;
    case 0x101857bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101857bf;
    case 0x10185820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10185820;
    case 0x101858a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101858a2;
    case 0x1018590bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1018590b;
    case 0x10185970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_10185970;
    case 0x1018597du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1018597d;
    case 0x1018598fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1018598f;
    case 0x101859a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101859a5;
    case 0x101859b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101859b2;
    case 0x101859b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101859b9;
    case 0x101859c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101859c1;
    case 0x101859cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_101859ca;
    case 0x101859ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_101859ce;
    case 0x101859d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_101859d1;
    case 0x101859dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_101859da;
    case 0x10185b3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); goto E_10185b3f;
    case 0x10185b44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_10185b44;
    case 0x10185b60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_10185b60;
    case 0x10185b68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_10185b68;
    case 0x10185b7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10185b7d;
    case 0x10185b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10185b9d;
    case 0x10185babu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10185bab;
    case 0x10185bc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10185bc0;
    case 0x10185bdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10185bdb;
    case 0x10185bdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c_f = xi_ldf32(pnx_sp0 + (-284)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10185bdc;
    case 0x10185bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185bf5;
    case 0x10185c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185c0b;
    case 0x10185c21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185c21;
    case 0x10185c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185c37;
    case 0x10185c4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185c4d;
    case 0x10185c5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185c5f;
    case 0x10185c7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185c7a;
    case 0x10185c85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10185c85;
    case 0x10185c90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10185c90;
    case 0x10185c93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); goto E_10185c93;
    default: break;
    }
E_10184fe0:
    d1 = (double)arg_0x8;
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(uintptr_t)(self));
    if (d1 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
E_10185022:
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x3f800000u));
    }
    else
    {
E_10185005:
        d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)arg_0x8);
        xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d2));
        xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d2));
    }
E_10185038:
    d3 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
    xi_stf32(pnx_sp0 + (-140), (float)((float)d3));
    d4 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf32(pnx_sp0 + (-136), (float)((float)d4));
    d5 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    xi_stf32(pnx_sp0 + (-132), (float)((float)d5));
    if ((self->field_0x343e4) == 0u)
    {
        ebp = in_ebp;
        edi = in_edi;
        loc_12c = in_ebx;
        loc_130 = in_esi;
        goto L_10185c93;
    }
    eax = (self->field_0x343e4);
    loc_8c_f = d3;
    loc_88_f = d4;
    loc_84_f = d5;
E_10185070:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
    }
    else
    {
E_10185077:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    }
E_1018507a:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t6));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (244))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t6), 0u);
    t8 = (*out_edx);
    edx = t8;
E_1018508e:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x89u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t9));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 0x89u, 0u);
E_101850a6:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x1bu));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t10));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 0x1bu, 1u);
E_101850bc:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x13u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t11));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), (uint32_t)(uintptr_t)(t11), 0x13u, 1u);
E_101850d2:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x14u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0x14u, 4u);
E_101850e8:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x1cu));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t13));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), (uint32_t)(uintptr_t)(t13), 0x1cu, 0u);
E_101850fe:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(t14));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), 0u, 0x11u, 1u);
E_10185116:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(t15));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15), 0u, 0x10u, 1u);
E_1018512e:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x16u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), (uint32_t)(uintptr_t)(t16), 0x16u, 3u);
E_10185144:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t17));
    *out_eax = t17;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t18 = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
    t19 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t17), 0xeu, 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10185165:
    if ((self->field_0x39598) == 0u)
    {
E_10185194:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-312), (uint32_t)((XI_GLOBAL(uint32_t, 0x10631c88u))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
        *out_eax = (scenery_set_depth_bias((XI_GLOBAL(uint32_t, 0x10631c88u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1018519f: ;
    }
    else
    {
E_1018516f:
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-68))));
        xi_st32(pnx_sp0 + (-316), (uint32_t)(3u));
        t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-320), (uint32_t)(t23));
        *out_eax = t23;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-68));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
        t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (152))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t23), 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-68))));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
E_1018518b:
        pnx_esp = pnx_sp0_src - 0xc8u;
        (ZoneMap_SetOverlayProjection(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-308))), xi_ld32(pnx_sp0 + (-304)), (pnx_esp - 0x70u), pnx_st, pnx_top, 0u, &pnx_callee_ecx), 0u);
E_10185192: ;
    }
E_101851a2:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x142u));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t26));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t26) + (0));
    t27 = xi_ld32(XI_PTR(unsigned char *, t26) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (304))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t26), 0x142u, (uint32_t)(uintptr_t)(in_edi));
    t28 = (*out_edx);
    edx = t28;
E_101851ba:
    t29 = xi_ld32(pnx_sp0 + (-152));
    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-140)) * (double)xi_ldf32(pnx_sp0 + (-160)));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t29));
    t31 = xi_ld32(pnx_sp0 + (-160));
    d32 = xi_fr(pnx_fcw, d30 + (double)(XI_GLOBAL(float, 0x103773c0u)));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d32));
    d33 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103773c4u)) + (double)xi_ldf32(pnx_sp0 + (-136)));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d33));
    d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-132)) * (double)xi_ldf32(pnx_sp0 + (-152))) + (double)(XI_GLOBAL(float, 0x103773c8u)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d34));
    *out_eax = t31;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    t35 = (CTsZoneMap_DrawProjectedShadow_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t36 = (*out_ecx);
    eax = t35;
    ecx = t36;
E_101852a4:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
    if (eax == 0u)
    {
        ebp = in_ebp;
    }
    else
    {
        loc_a4 = eax;
E_101852b3:
        t37 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-172))) + (380));
        d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_a4) + (56)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t37));
        *out_ecx = ecx;
        *out_edx = xi_ld32(pnx_sp0 + (-172));
        t39 = xi_ld32(pnx_sp0 + (-172));
        d40 = xi_fr(pnx_fcw, d38 * (double)(XI_GLOBAL(float, 0x10329ce4u)));
        xi_fpush(pnx_st, pnx_top, d40);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
        t41 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
        esi = loc_a4;
E_101852de:
        d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
        xi_fpush(pnx_st, pnx_top, d44);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
        t45 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        edi = eax;
        eax = t45;
E_101852f1:
        if ((int32_t)(edi - 1u) >= 0)
        {
            ecx = edi - 1u;
E_10185300:
            t46 = xi_ld32(XI_PTR(unsigned char *, esi) + (64)) - 1u;
            xi_st32(pnx_sp0 + (-184), (uint32_t)(t46));
            if ((int32_t)ecx > (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (64)) - 1u))
            {
                loc_b8 = t46;
            }
            else
            {
E_1018530c:
                xi_st32(pnx_sp0 + (-184), (uint32_t)(ecx));
                loc_b8 = ecx;
            }
        }
        else
        {
E_101852fa:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
            loc_b8 = 0u;
        }
E_10185310:
        if ((int32_t)(edi + 1u) >= 0)
        {
            ecx = edi + 1u;
E_1018531d:
            t47 = xi_ld32(XI_PTR(unsigned char *, esi) + (64)) - 1u;
            xi_st32(pnx_sp0 + (-200), (uint32_t)(t47));
            if ((int32_t)ecx > (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (64)) - 1u))
            {
                loc_c8 = t47;
            }
            else
            {
E_10185329:
                xi_st32(pnx_sp0 + (-200), (uint32_t)(ecx));
                loc_c8 = ecx;
            }
        }
        else
        {
E_10185317:
            xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
            loc_c8 = 0u;
        }
E_1018532d:
        if ((int32_t)(eax - 1u) >= 0)
        {
            ecx = eax - 1u;
E_10185338:
            if ((int32_t)ecx > (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (68)) - 1u))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (68)) - 1u;
E_10185340:
                ecx = edx;
            }
        }
        else
        {
E_10185334:
            ecx = 0u;
        }
E_10185342:
        if ((int32_t)(eax + 1u) >= 0)
        {
            eax = eax + 1u;
E_1018534b:
            if ((int32_t)eax > (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (68)) - 1u))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (68)) - 1u;
E_10185355:
                eax = edx;
            }
        }
        else
        {
E_10185347:
            eax = 0u;
        }
E_10185357:
        xi_st32(pnx_sp0 + (-192), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(ecx));
        if ((int32_t)ecx > (int32_t)eax)
        {
            ebp = in_ebp;
        }
        else
        {
            loc_c0 = eax;
            loc_b4 = ecx;
E_1018536a:
            xi_st32(pnx_sp0 + (-312), (uint32_t)(in_ebp));
            loc_138 = in_ebp;
            loc_11c_f = (double)xi_ldf32(pnx_sp0 + (-284));
L_1018536b: ;
E_1018536b:
            xi_st32(pnx_sp0 + (-188), (uint32_t)(loc_b8));
            if ((int32_t)loc_b8 > (int32_t)loc_c8) goto L_10185bc0;
            loc_bc = loc_b8;
L_10185382: ;
E_10185382:
            if (xi_ld32(XI_PTR(unsigned char *, loc_bc * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-164))) + (88)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-164))) + (64)) * loc_b4 * 4u)) == 0u) goto L_10185bab;
            eax = xi_ld32(XI_PTR(unsigned char *, loc_bc * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-164))) + (88)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-164))) + (64)) * loc_b4 * 4u));
L_101853a8: ;
E_101853a8:
            xi_st32(pnx_sp0 + (-208), (uint32_t)(eax + 4u));
            if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 8u & 0x20u) == 0u)
            {
                loc_d0 = eax + 4u;
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
E_101853c9:
                if ((int32_t)eax > 0)
                {
E_101853d1:
                    xi_st32(pnx_sp0 + (-176), (uint32_t)(eax));
                    loc_b0 = eax;
L_101853d8: ;
E_101853d8:
                    t49 = xi_ld32(XI_PTR(unsigned char *, loc_d0) + (4));
                    xi_st32(pnx_sp0 + (-204), (uint32_t)(t49));
                    if (xi_ld32(pnx_sp0 + (-148)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_d0) + (0))) + (188)))
                    {
                        ecx = t49;
                        edx = xi_ld32(pnx_sp0 + (-148));
                        ebp = xi_ld32(XI_PTR(unsigned char *, loc_d0) + (0));
                        loc_cc = t49;
E_101853f8:
                        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (14)) == 0u)
                        {
E_10185405:
                            if (xi_ld32(pnx_sp0 + (-168)) != (xi_ld32(XI_PTR(unsigned char *, ebp) + (164)) & 1u))
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (164)) & 1u;
E_10185419:
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(eax));
                                if (eax == 0u)
                                {
                                    loc_a8 = eax;
E_1018543c:
                                    xi_st32(pnx_sp0 + (-316), (uint32_t)(3u));
                                    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x16u));
                                    t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                    xi_st32(pnx_sp0 + (-324), (uint32_t)(t51));
                                    pnx_esp = pnx_sp0_src - 0x138u;
                                    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t51) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t51) + (0))), (uint32_t)(uintptr_t)(t51), 0x16u, 3u);
                                    loc_b8 = xi_ld32(pnx_sp0 + (-184));
                                    loc_c8 = xi_ld32(pnx_sp0 + (-200));
                                    loc_c0 = xi_ld32(pnx_sp0 + (-192));
                                    loc_b4 = xi_ld32(pnx_sp0 + (-180));
                                    loc_138 = xi_ld32(pnx_sp0 + (-312));
                                    loc_bc = xi_ld32(pnx_sp0 + (-188));
                                    loc_d0 = xi_ld32(pnx_sp0 + (-208));
                                    loc_b0 = xi_ld32(pnx_sp0 + (-176));
                                    loc_cc = xi_ld32(pnx_sp0 + (-204));
                                    loc_11c_f = (double)xi_ldf32(pnx_sp0 + (-284));
                                }
                                else
                                {
                                    loc_a8 = eax;
E_10185424:
                                    xi_st32(pnx_sp0 + (-316), (uint32_t)(2u));
                                    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x16u));
                                    t50 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                    xi_st32(pnx_sp0 + (-324), (uint32_t)(t50));
                                    pnx_esp = pnx_sp0_src - 0x138u;
                                    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t50) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t50), 0x16u, 2u);
E_1018543a:
                                    loc_b8 = xi_ld32(pnx_sp0 + (-184));
                                    loc_c8 = xi_ld32(pnx_sp0 + (-200));
                                    loc_c0 = xi_ld32(pnx_sp0 + (-192));
                                    loc_b4 = xi_ld32(pnx_sp0 + (-180));
                                    loc_138 = xi_ld32(pnx_sp0 + (-312));
                                    loc_bc = xi_ld32(pnx_sp0 + (-188));
                                    loc_d0 = xi_ld32(pnx_sp0 + (-208));
                                    loc_b0 = xi_ld32(pnx_sp0 + (-176));
                                    loc_cc = xi_ld32(pnx_sp0 + (-204));
                                    loc_11c_f = (double)xi_ldf32(pnx_sp0 + (-284));
                                }
                            }
E_10185451:
                            xi_st32(pnx_sp0 + (-316), (uint32_t)(ebp));
                            xi_st32(pnx_sp0 + (-320), (uint32_t)(0x100u));
                            t52 = xi_ld32(XI_PTR(unsigned char *, loc_cc) + (4));
                            xi_st32(pnx_sp0 + (-144), (uint32_t)(t52));
                            t53 = xi_ld32(XI_PTR(unsigned char *, loc_cc) + (0));
                            t54 = xi_ld32(XI_PTR(unsigned char *, loc_cc) + (8));
                            pnx_esp = pnx_sp0_src - 0x138u;
                            *out_eax = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                            ebx = t53;
                            edi = t54;
E_10185475:
                            xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
                            t55 = ebp - ((uint32_t)(pnx_sp0_src + (uint32_t)(-284)));
                            xi_st32(pnx_sp0 + (-196), (uint32_t)(t55));
                            xi_st32(pnx_sp0 + (-216), (uint32_t)(4u));
                            eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-284));
                            loc_c4 = t55;
                            loc_d8 = 4u;
                            loc_11c_f = (double)xi_ldf32(pnx_sp0 + (-284));
L_10185498: ;
E_10185498:
                            xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                            xi_st32(pnx_sp0 + (-292), (uint32_t)(eax + loc_c4));
                            xi_st32(pnx_sp0 + (-220), (uint32_t)(4u));
                            ebp = eax;
                            loc_128 = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
                            loc_124 = eax + loc_c4;
                            loc_dc = 4u;
L_101854b7: ;
E_101854b7:
                            d56 = (double)(XI_GLOBAL(float, 0x103295d8u));
                            xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
                            eax = loc_128;
                            ecx = loc_124;
                            edx = 4u;
                            x0 = d56;
L_101854d1: ;
E_101854d1:
                            if (edx != 1u)
                            {
                                edx = edx - 1u;
                                x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
                                eax = eax + 0x10u;
                                ecx = ecx + 4u;
                                goto L_101854d1;
                            }
                            loc_11c = xi_ld32(pnx_sp0 + (-284));
                            x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
E_101854e0:
                            xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)x0));
                            xi_st32(pnx_sp0 + (-296), (uint32_t)(loc_128 + 4u));
                            xi_st32(pnx_sp0 + (-220), (uint32_t)(loc_dc - 1u));
                            if (loc_dc != 1u)
                            {
                                ebp = ebp + 4u;
                                loc_128 = loc_128 + 4u;
                                loc_dc = loc_dc - 1u;
                                goto L_101854b7;
                            }
                            ebp = ebp + 4u;
E_101854fc:
                            xi_st32(pnx_sp0 + (-216), (uint32_t)(loc_d8 - 1u));
                            if (loc_d8 != 1u)
                            {
                                eax = ebp;
                                loc_d8 = loc_d8 - 1u;
                                loc_11c_f = (double)xi_ldf32(pnx_sp0 + (-284));
                                goto L_10185498;
                            }
                            eax = ebp;
                            loc_11c_f = (double)xi_ldf32(pnx_sp0 + (-284));
E_10185509:
                            xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
                            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-204))) + (12)) <= 0)
                            {
                                loc_b8 = xi_ld32(pnx_sp0 + (-184));
                                loc_c8 = xi_ld32(pnx_sp0 + (-200));
                                loc_c0 = xi_ld32(pnx_sp0 + (-192));
                                loc_b4 = xi_ld32(pnx_sp0 + (-180));
                                loc_138 = xi_ld32(pnx_sp0 + (-312));
                                loc_bc = xi_ld32(pnx_sp0 + (-188));
                                loc_d0 = xi_ld32(pnx_sp0 + (-208));
                                loc_b0 = xi_ld32(pnx_sp0 + (-176));
                            }
                            else
                            {
E_10185520:
                                xi_st32(pnx_sp0 + (-292), (uint32_t)(0x106390ccu));
                                xi_st32(pnx_sp0 + (-288), (uint32_t)(0x106390c8u));
                                xi_st32(pnx_sp0 + (-296), (uint32_t)(0x106390b4u));
                                xi_st32(pnx_sp0 + (-220), (uint32_t)(0x106390b0u));
                                ecx = 0x106390b0u;
                                edx = 0x106390b4u;
                                esi = 0x10639088u;
                                loc_d4 = 0u;
                                loc_c4 = 0u;
                                loc_128 = 0x106390b4u;
                                loc_124 = 0x106390ccu;
                                loc_dc = 0x106390b0u;
                                loc_120 = 0x106390c8u;
L_1018554c: ;
E_1018554c:
                                d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (6)) & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (6)) & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (6)) & 0x7fffu) * 0xcu))));
                                if ((xi_fsw(d57, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_10185b44;
                                eax = xi_fsw(d57, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10185590:
                                d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_11c_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 4u))));
                                t59 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                                d60 = xi_fr(pnx_fcw, d58 + (double)xi_ldf32(pnx_sp0 + (-236)));
                                xi_stf32(XI_PTR(unsigned char *, esi) + (16), (float)((float)d60));
                                d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t59 & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t59 & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t59 & 0x7fffu) * 0xcu + 4u))));
                                d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t59 & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t59 & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t59 & 0x7fffu) * 0xcu + 4u))));
                                d63 = xi_fr(pnx_fcw, d62 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                d64 = xi_fr(pnx_fcw, d61 + (double)xi_ldf32(pnx_sp0 + (-232)));
                                xi_stf32(XI_PTR(unsigned char *, esi) + (20), (float)((float)d63));
                                if (!(d64 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                                {
                                    eax = (ebx + (t59 & 0x7fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
E_10185675:
                                    d70 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_11c_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u)))) + (double)xi_ldf32(pnx_sp0 + (-236)));
                                    xi_stf32(XI_PTR(unsigned char *, esi) + (16), (float)((float)d70));
                                    d71 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u))));
                                    d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u))));
                                    d73 = xi_fr(pnx_fcw, d72 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                    d74 = xi_fr(pnx_fcw, d71 + (double)xi_ldf32(pnx_sp0 + (-232)));
                                    xi_stf32(XI_PTR(unsigned char *, esi) + (20), (float)((float)d73));
                                    eax = ebx + (eax & 0x7fffu) * 0xcu;
                                    x0 = d74;
                                }
                                else
                                {
                                    eax = (ebx + (t59 & 0x7fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
E_1018560a:
                                    d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, loc_11c_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu)))) + (double)xi_ldf32(pnx_sp0 + (-236)));
                                    xi_stf32(XI_PTR(unsigned char *, esi) + (16), (float)((float)d65));
                                    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu))));
                                    d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu))));
                                    d68 = xi_fr(pnx_fcw, d67 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                    d69 = xi_fr(pnx_fcw, d66 + (double)xi_ldf32(pnx_sp0 + (-232)));
                                    xi_stf32(XI_PTR(unsigned char *, esi) + (20), (float)((float)d68));
                                    eax = ebx + (eax & 0x7fffu) * 0xcu;
                                    x0 = -d69;
                                }
E_101856dc:
                                d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, loc_11c_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu))));
                                t76 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
                                d77 = xi_fr(pnx_fcw, d75 + (double)xi_ldf32(pnx_sp0 + (-236)));
                                xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d77));
                                d78 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t76 & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t76 & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t76 & 0x3fffu) * 0xcu))));
                                d79 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t76 & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t76 & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t76 & 0x3fffu) * 0xcu))));
                                d80 = xi_fr(pnx_fcw, d79 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                d81 = xi_fr(pnx_fcw, d78 + (double)xi_ldf32(pnx_sp0 + (-232)));
                                xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)d80));
                                if (!(d81 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                                {
                                    eax = (ebx + (t76 & 0x3fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
                                    x1 = loc_11c_f;
E_101857bf:
                                    d87 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + (double)xi_ldf32(pnx_sp0 + (-236)));
                                    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d87));
                                    d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u))));
                                    d89 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u))));
                                    d90 = xi_fr(pnx_fcw, d89 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                    d91 = xi_fr(pnx_fcw, d88 + (double)xi_ldf32(pnx_sp0 + (-232)));
                                    xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)d90));
                                    eax = ebx + (eax & 0x3fffu) * 0xcu;
                                    x1 = d91;
                                }
                                else
                                {
                                    eax = (ebx + (t76 & 0x3fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
                                    x1 = loc_11c_f;
E_1018575a:
                                    d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + (double)xi_ldf32(pnx_sp0 + (-236)));
                                    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d82));
                                    d83 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u))));
                                    d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u))));
                                    d85 = xi_fr(pnx_fcw, d84 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                    d86 = xi_fr(pnx_fcw, d83 + (double)xi_ldf32(pnx_sp0 + (-232)));
                                    xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)d85));
                                    eax = ebx + (eax & 0x3fffu) * 0xcu;
                                    x1 = -d86;
                                }
E_10185820:
                                d92 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_11c_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 4u))));
                                t93 = xi_ld16(XI_PTR(unsigned char *, edi) + (4));
                                d94 = xi_fr(pnx_fcw, d92 + (double)xi_ldf32(pnx_sp0 + (-236)));
                                xi_stf32(XI_PTR(unsigned char *, loc_120) + (0), (float)((float)d94));
                                d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t93 & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t93 & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t93 & 0x3fffu) * 0xcu + 4u))));
                                d96 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t93 & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t93 & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t93 & 0x3fffu) * 0xcu + 4u))));
                                d97 = xi_fr(pnx_fcw, d96 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                d98 = xi_fr(pnx_fcw, d95 + (double)xi_ldf32(pnx_sp0 + (-232)));
                                xi_stf32(XI_PTR(unsigned char *, loc_124) + (0), (float)((float)d97));
                                if (!(d98 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                                {
                                    eax = (ebx + (t93 & 0x3fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (4));
                                    ecx = loc_120;
                                    edx = loc_124;
E_1018590b:
                                    d104 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_11c_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + (double)xi_ldf32(pnx_sp0 + (-236)));
                                    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d104));
                                    d105 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u))));
                                    d106 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u))));
                                    d107 = xi_fr(pnx_fcw, d106 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                    d108 = xi_fr(pnx_fcw, d105 + (double)xi_ldf32(pnx_sp0 + (-232)));
                                    xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)d107));
                                    eax = ebx + (eax & 0x3fffu) * 0xcu;
                                    x2 = d108;
                                }
                                else
                                {
                                    eax = (ebx + (t93 & 0x3fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (4));
                                    ecx = loc_120;
                                    edx = loc_124;
E_101858a2:
                                    d99 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-252)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, loc_11c_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu)))) + (double)xi_ldf32(pnx_sp0 + (-236)));
                                    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d99));
                                    d100 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-280)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))));
                                    d101 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))));
                                    d102 = xi_fr(pnx_fcw, d101 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                    d103 = xi_fr(pnx_fcw, d100 + (double)xi_ldf32(pnx_sp0 + (-232)));
                                    xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)d102));
                                    eax = ebx + (eax & 0x3fffu) * 0xcu;
                                    x2 = -d103;
                                }
E_10185970:
                                *out_ecx = ecx;
                                *out_edx = edx;
                                d109 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10336798u)));
                                xi_fpush(pnx_st, pnx_top, d109);
                                pnx_esp = pnx_sp0_src - 0x138u;
                                t110 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                t111 = (*out_ecx);
                                t112 = (*out_edx);
                                eax = t110;
                                ecx = t111;
                                edx = t112;
                                x0 = x2;
E_1018597d:
                                *out_edx = edx;
                                d113 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x10336798u)));
                                xi_fpush(pnx_st, pnx_top, d113);
                                pnx_esp = pnx_sp0_src - 0x138u;
                                t114 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                t115 = (*out_edx);
                                edx = t115;
                                ebp = 0x60u - eax;
                                eax = t114;
E_1018598f:
                                d116 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10336798u)));
                                xi_st32(pnx_sp0 + (-216), (uint32_t)(0x60u - eax));
                                xi_fpush(pnx_st, pnx_top, d116);
                                pnx_esp = pnx_sp0_src - 0x138u;
                                t117 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                eax = t117;
E_101859a5:
                                if ((int32_t)ebp >= 0)
                                {
                                    ecx = 0x60u - eax;
                                    eax = 0u;
                                }
                                else
                                {
                                    ecx = 0x60u - eax;
E_101859b2:
                                    eax = 1u;
                                    ebp = 0u;
                                }
E_101859b9:
                                if ((int32_t)xi_ld32(pnx_sp0 + (-216)) >= 0)
                                {
                                    loc_d8 = xi_ld32(pnx_sp0 + (-216));
                                }
                                else
                                {
E_101859c1:
                                    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
                                    eax = eax + 1u;
                                    loc_d8 = 0u;
                                }
E_101859ca:
                                if ((int32_t)ecx < 0)
                                {
E_101859ce:
                                    eax = eax + 1u;
                                    ecx = 0u;
                                }
E_101859d1:
                                if ((int32_t)eax > 2)
                                {
                                    loc_d4 = xi_ld32(pnx_sp0 + (-212));
                                    loc_c4 = xi_ld32(pnx_sp0 + (-196));
                                    loc_128 = xi_ld32(pnx_sp0 + (-296));
                                    loc_124 = xi_ld32(pnx_sp0 + (-292));
                                    loc_dc = xi_ld32(pnx_sp0 + (-220));
                                    loc_11c_f = (double)xi_ldf32(pnx_sp0 + (-284));
                                    loc_120 = xi_ld32(pnx_sp0 + (-288));
                                    goto L_10185b44;
                                }
E_101859da:
                                t118 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu));
                                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t118));
                                t119 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 4u));
                                xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t119));
                                t120 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 8u));
                                xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t120));
                                t121 = ((ebp | 0xffff8000u) << 8u | ebp) << 8u | ebp;
                                t122 = xi_ld32(pnx_sp0 + (-296));
                                xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t121));
                                xi_st32(pnx_sp0 + (-296), (uint32_t)(t122 + 0x18u));
                                t123 = xi_ld32(pnx_sp0 + (-288)) + 0x18u;
                                xi_st32(pnx_sp0 + (-288), (uint32_t)(t123));
                                t124 = xi_ld32(pnx_sp0 + (-292)) + 0x18u;
                                xi_st32(pnx_sp0 + (-292), (uint32_t)(t124));
                                t125 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu));
                                t126 = xi_ld32(pnx_sp0 + (-220));
                                xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t125));
                                t127 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 4u));
                                xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t127));
                                t128 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 8u));
                                xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t128));
                                t129 = ((loc_d8 | 0xffff8000u) << 8u | loc_d8) << 8u | loc_d8;
                                xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t129));
                                xi_st32(pnx_sp0 + (-288), (uint32_t)(t123 + 0x18u));
                                xi_st32(pnx_sp0 + (-292), (uint32_t)(t124 + 0x18u));
                                t130 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu));
                                xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(t130));
                                t131 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 4u));
                                xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t131));
                                t132 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 8u));
                                xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(t132));
                                t133 = ((ecx | 0xffff8000u) << 8u | ecx) << 8u | ecx;
                                xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(t133));
                                xi_st32(pnx_sp0 + (-220), (uint32_t)(t126 + 0x48u));
                                xi_st32(pnx_sp0 + (-296), (uint32_t)(t122 + 0x48u));
                                xi_st32(pnx_sp0 + (-288), (uint32_t)(t123 + 0x30u));
                                xi_st32(pnx_sp0 + (-292), (uint32_t)(t124 + 0x30u));
                                if (xi_ld32(pnx_sp0 + (-212)) > 0x5dcu)
                                {
                                    edx = t123 + 0x30u;
                                    loc_d4 = xi_ld32(pnx_sp0 + (-212));
                                    loc_11c_f = (double)xi_ldf32(pnx_sp0 + (-284));
                                    goto L_10185b60;
                                }
                                eax = xi_ld32(pnx_sp0 + (-212));
                                esi = esi + 0x48u;
                                loc_128 = t122 + 0x48u;
                                loc_120 = t123 + 0x30u;
                                loc_124 = t124 + 0x30u;
                                loc_dc = t126 + 0x48u;
E_10185b3f:
                                xi_st32(pnx_sp0 + (-212), (uint32_t)(eax + 1u));
                                loc_d4 = eax + 1u;
                                loc_c4 = xi_ld32(pnx_sp0 + (-196));
                                loc_11c_f = (double)xi_ldf32(pnx_sp0 + (-284));
L_10185b44: ;
E_10185b44:
                                xi_st32(pnx_sp0 + (-196), (uint32_t)(loc_c4 + 1u));
                                if ((int32_t)(loc_c4 + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-204))) + (12)))
                                {
                                    eax = loc_c4 + 1u;
                                    edi = edi + 8u;
                                    loc_c4 = loc_c4 + 1u;
                                    goto L_10185544;
                                }
                                edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-204))) + (12));
L_10185b60: ;
E_10185b60:
                                if (loc_d4 == 0u)
                                {
                                    loc_b8 = xi_ld32(pnx_sp0 + (-184));
                                    loc_c8 = xi_ld32(pnx_sp0 + (-200));
                                    loc_c0 = xi_ld32(pnx_sp0 + (-192));
                                    loc_b4 = xi_ld32(pnx_sp0 + (-180));
                                    loc_138 = xi_ld32(pnx_sp0 + (-312));
                                    loc_bc = xi_ld32(pnx_sp0 + (-188));
                                    loc_d0 = xi_ld32(pnx_sp0 + (-208));
                                    loc_b0 = xi_ld32(pnx_sp0 + (-176));
                                }
                                else
                                {
                                    eax = loc_d4;
E_10185b68:
                                    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x18u));
                                    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x10639088u));
                                    xi_st32(pnx_sp0 + (-324), (uint32_t)(eax));
                                    xi_st32(pnx_sp0 + (-328), (uint32_t)(4u));
                                    *out_ebx = ebx;
                                    pnx_esp = pnx_sp0_src - 0x138u;
                                    *out_eax = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 4u, eax, 0x10639088u, 0x18u, ebp, ebx, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                                    loc_b8 = xi_ld32(pnx_sp0 + (-184));
                                    loc_c8 = xi_ld32(pnx_sp0 + (-200));
                                    loc_c0 = xi_ld32(pnx_sp0 + (-192));
                                    loc_b4 = xi_ld32(pnx_sp0 + (-180));
                                    loc_138 = xi_ld32(pnx_sp0 + (-312));
                                    loc_bc = xi_ld32(pnx_sp0 + (-188));
                                    loc_d0 = xi_ld32(pnx_sp0 + (-208));
                                    loc_b0 = xi_ld32(pnx_sp0 + (-176));
                                    loc_11c_f = (double)xi_ldf32(pnx_sp0 + (-284));
                                }
                            }
                        }
                    }
E_10185b7d:
                    xi_st32(pnx_sp0 + (-208), (uint32_t)(loc_d0 + 8u));
                    xi_st32(pnx_sp0 + (-176), (uint32_t)(loc_b0 - 1u));
                    if (loc_b0 != 1u)
                    {
                        loc_d0 = loc_d0 + 8u;
                        loc_b0 = loc_b0 - 1u;
                        goto L_101853d8;
                    }
                    loc_d0 = loc_d0 + 8u;
                }
            }
            else
            {
                edx = eax + 4u;
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
E_101853bd:
                t48 = eax * 8u + edx;
                xi_st32(pnx_sp0 + (-208), (uint32_t)(t48));
                loc_d0 = t48;
            }
E_10185b9d:
            if (xi_ld32(XI_PTR(unsigned char *, loc_d0) + (0)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, loc_d0) + (0));
                goto L_101853a8;
            }
L_10185bab: ;
E_10185bab:
            xi_st32(pnx_sp0 + (-188), (uint32_t)(loc_bc + 1u));
            if ((int32_t)(loc_bc + 1u) <= (int32_t)loc_c8)
            {
                loc_bc = loc_bc + 1u;
                goto L_10185382;
            }
L_10185bc0: ;
E_10185bc0:
            xi_st32(pnx_sp0 + (-180), (uint32_t)(loc_b4 + 1u));
            if ((int32_t)(loc_b4 + 1u) <= (int32_t)loc_c0)
            {
                loc_b4 = loc_b4 + 1u;
                goto L_1018536b;
            }
E_10185bdb:
            ebp = loc_138;
        }
    }
E_10185bdc:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x89u));
    t134 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t134));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t134) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t134) + (0))), (uint32_t)(uintptr_t)(t134), 0x89u, 1u);
E_10185bf5:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x1bu));
    t135 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t135));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t135) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t135) + (0))), (uint32_t)(uintptr_t)(t135), 0x1bu, 0u);
E_10185c0b:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x1cu));
    t136 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t136));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t136) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t136) + (0))), (uint32_t)(uintptr_t)(t136), 0x1cu, 0u);
E_10185c21:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x16u));
    t137 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t137));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t137) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t137) + (0))), (uint32_t)(uintptr_t)(t137), 0x16u, 1u);
E_10185c37:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0xeu));
    t138 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t138));
    *out_eax = t138;
    t139 = xi_ld32(XI_PTR(unsigned char *, t138) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x134u);
    t140 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t139) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t139), (uint32_t)(uintptr_t)(t138), 0xeu, 1u);
    t141 = (*out_ecx);
    eax = t140;
    ecx = t141;
E_10185c4d:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-172))) + (234904)) == 0u)
    {
        edx = xi_ld32(pnx_sp0 + (-172));
        edi = xi_ld32(pnx_sp0 + (-308));
        goto L_10185c85;
    }
    edi = xi_ld32(pnx_sp0 + (-308));
E_10185c5f:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(3u));
    t142 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t142));
    pnx_esp = pnx_sp0_src - 0x130u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t142) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t142) + (0))), (uint32_t)(uintptr_t)(t142), 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
E_10185c7a:
    *out_ebx = xi_ld32(pnx_sp0 + (-300));
    *out_esi = xi_ld32(pnx_sp0 + (-304));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_10185544: ;
E_10185544:
    ecx = loc_dc;
    edx = loc_128;
    goto L_1018554c;
L_10185c85: ;
E_10185c85:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-308), (uint32_t)((XI_GLOBAL(uint32_t, 0x10621c00u))));
    pnx_esp = pnx_sp0_src - 0x130u;
    *out_eax = (scenery_set_depth_bias((XI_GLOBAL(uint32_t, 0x10621c00u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10185c90:
    loc_12c = xi_ld32(pnx_sp0 + (-300));
    loc_130 = xi_ld32(pnx_sp0 + (-304));
L_10185c93: ;
E_10185c93:
    *out_ebx = loc_12c;
    *out_esi = loc_130;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
