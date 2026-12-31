/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10185ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10185ca0_10185ca0.h"
#include "CTsZoneMap_DrawProjectedShadow_read_members_helper_10167940.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "ZoneMap_SetOverlayProjection_10177420.h"
#include "dbg_draw_1016c060.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "scenery_set_depth_bias_10177400.h"

void VCalibrate2_fn_10185ca0(uint32_t pnx_entry, struct VCalibrate2 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x158u;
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_118;
    double loc_118_f;
    uint32_t loc_12c;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_ac;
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
    uint32_t t10;
    uint32_t t11;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t117;
    uint32_t t118;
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
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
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
    uint32_t t30;
    uint32_t t32;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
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
    uint32_t t58;
    uint32_t t59;
    uint32_t t62;
    uint32_t t7;
    uint32_t t79;
    uint32_t t8;
    uint32_t t9;
    uint32_t t96;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x10185cc7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); in_ebp = xi_ld32(pnx_sp0 + (-288)); in_ebx = xi_ld32(pnx_sp0 + (-284)); *out_ebp = xi_ld32(pnx_sp0 + (-288)); *out_ebx = xi_ld32(pnx_sp0 + (-284)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_10185cc7;
    case 0x10185ce2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); in_ebp = xi_ld32(pnx_sp0 + (-288)); in_ebx = xi_ld32(pnx_sp0 + (-284)); *out_ebp = xi_ld32(pnx_sp0 + (-288)); *out_ebx = xi_ld32(pnx_sp0 + (-284)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_10185ce2;
    case 0x10185cf6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-296)); in_esi = xi_ld32(pnx_sp0 + (-292)); in_ebp = xi_ld32(pnx_sp0 + (-288)); in_ebx = xi_ld32(pnx_sp0 + (-284)); *out_ebp = xi_ld32(pnx_sp0 + (-288)); *out_ebx = xi_ld32(pnx_sp0 + (-284)); *out_edi = xi_ld32(pnx_sp0 + (-296)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_10185cf6;
    case 0x10185d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185d38;
    case 0x10185d4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185d4e;
    case 0x10185d64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185d64;
    case 0x10185d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185d7a;
    case 0x10185d90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185d90;
    case 0x10185da6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185da6;
    case 0x10185dbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185dbc;
    case 0x10185dddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185ddd;
    case 0x10185de7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185de7;
    case 0x10185e03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; goto E_10185e03;
    case 0x10185e0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; goto E_10185e0a;
    case 0x10185e0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185e0c;
    case 0x10185e17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; goto E_10185e17;
    case 0x10185e1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185e1a;
    case 0x10185e32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185e32;
    case 0x10185e49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185e49;
    case 0x10185e65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185e65;
    case 0x10185e7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10185e7b;
    case 0x10185fe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_10185fe2;
    case 0x1018607cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; goto E_1018607c;
    case 0x1018611bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; goto E_1018611b;
    case 0x101861bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; goto E_101861ba;
    case 0x101861c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; goto E_101861c8;
    case 0x101861d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_101861d9;
    case 0x101861f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; goto E_101861f6;
    case 0x10186209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10186209;
    case 0x10186212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; goto E_10186212;
    case 0x10186218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; goto E_10186218;
    case 0x10186224u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10186224;
    case 0x10186228u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10186228;
    case 0x1018622fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_1018622f;
    case 0x10186235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10186235;
    case 0x10186241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10186241;
    case 0x10186245u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10186245;
    case 0x1018624cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_1018624c;
    case 0x10186250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10186250;
    case 0x10186258u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10186258;
    case 0x1018625au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_1018625a;
    case 0x1018625fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_1018625f;
    case 0x10186265u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10186265;
    case 0x10186271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10186271;
    case 0x10186275u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct VCalibrate2 *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10186275;
    case 0x10186287u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_10186287;
    case 0x1018629eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1018629e;
    case 0x101862b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_101862b4;
    case 0x101862c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_101862c9;
    case 0x101862d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_101862d5;
    case 0x101862ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_101862dd;
    case 0x101862e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_101862e4;
    case 0x10186303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_10186303;
    case 0x1018630eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1018630e;
    case 0x10186322u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_10186322;
    case 0x1018632du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1018632d;
    case 0x10186339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_10186339;
    case 0x10186344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_10186344;
    case 0x1018634fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1018634f;
    case 0x10186372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10186372;
    case 0x1018638au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_1018638a;
    case 0x1018638eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_1018638e;
    case 0x101863a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_101863a9;
    case 0x101863c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101863c3;
    case 0x101863d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101863d2;
    case 0x101863eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_101863ee;
    case 0x101863fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_101863fb;
    case 0x10186415u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_10186415;
    case 0x1018643au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_1018643a;
    case 0x10186446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_10186446;
    case 0x101864c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_101864c0;
    case 0x1018652bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_1018652b;
    case 0x10186592u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10186592;
    case 0x1018660cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1018660c;
    case 0x10186675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10186675;
    case 0x101866dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101866da;
    case 0x10186759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10186759;
    case 0x101867c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101867c3;
    case 0x10186829u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_10186829;
    case 0x10186836u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10186836;
    case 0x10186848u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10186848;
    case 0x1018685eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1018685e;
    case 0x1018686bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1018686b;
    case 0x10186872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10186872;
    case 0x1018687au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1018687a;
    case 0x10186887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_10186887;
    case 0x1018688bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_1018688b;
    case 0x1018688eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_1018688e;
    case 0x10186897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_cc = xi_ld32(pnx_sp0 + (-204)); goto E_10186897;
    case 0x101869f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_101869f7;
    case 0x101869fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_101869fc;
    case 0x10186a1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_10186a1b;
    case 0x10186a24u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_10186a24;
    case 0x10186a28u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_10186a28;
    case 0x10186a3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_10186a3c;
    case 0x10186a5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_10186a5c;
    case 0x10186a63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_10186a63;
    case 0x10186a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_10186a71;
    case 0x10186a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_10186a83;
    case 0x10186a97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_10186a97;
    case 0x10186aa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_10186aa8;
    case 0x10186ac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10186ac1;
    case 0x10186ad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10186ad6;
    case 0x10186aecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10186aec;
    case 0x10186b02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10186b02;
    case 0x10186b18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10186b18;
    case 0x10186b2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10186b2e;
    case 0x10186b3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10186b3c;
    case 0x10186b58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10186b58;
    case 0x10186b61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_10186b61;
    case 0x10186b6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10186b6c;
    default: break;
    }
E_10185ca0:
    d1 = (double)arg_0x10;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(uintptr_t)(self));
    if (d1 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
E_10185ce2:
        XI_GLOBAL(uint32_t, 0x103773e0u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x103773d8u) = (uint32_t)(0x3f800000u);
;
    }
    else
    {
E_10185cc7:
        d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)arg_0x10);
        XI_GLOBAL(float, 0x103773e0u) = (float)d2;
;
        XI_GLOBAL(float, 0x103773d8u) = (float)d2;
;
    }
E_10185cf6:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x89u));
    d3 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
    xi_stf32(pnx_sp0 + (-140), (float)((float)d3));
    d4 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf32(pnx_sp0 + (-136), (float)((float)d4));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t5));
    d6 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    xi_stf32(pnx_sp0 + (-132), (float)((float)d6));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t5), 0x89u, 0u);
E_10185d38:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x1bu));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t7));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0x1bu, 1u);
E_10185d4e:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x13u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), 0x13u, 1u);
E_10185d64:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x14u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t9));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 0x14u, 4u);
E_10185d7a:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0xfu));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t10));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 0xfu, 0u);
E_10185d90:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x1cu));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t11));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), (uint32_t)(uintptr_t)(t11), 0x1cu, 0u);
E_10185da6:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x16u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0x16u, 3u);
E_10185dbc:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t13));
    *out_eax = t13;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
    t15 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), 0xeu, 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_10185ddd:
    if ((self->field_0x39598) == 0u)
    {
E_10185e0c:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-300), (uint32_t)((XI_GLOBAL(uint32_t, 0x10631c88u))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
        *out_eax = (scenery_set_depth_bias((XI_GLOBAL(uint32_t, 0x10631c88u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10185e17: ;
    }
    else
    {
E_10185de7:
        xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(3u));
        t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(t19));
        *out_eax = t19;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
        t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (152))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t19), 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
E_10185e03:
        pnx_esp = pnx_sp0_src - 0xbcu;
        (ZoneMap_SetOverlayProjection(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-296))), xi_ld32(pnx_sp0 + (-292)), (pnx_esp - 0x70u), pnx_st, pnx_top, 0u, &pnx_callee_ecx), 0u);
E_10185e0a: ;
    }
E_10185e1a:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0u));
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t22));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
    t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t22), 0u, 0x11u, 2u);
    t24 = (*out_edx);
    edx = t24;
E_10185e32:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0u));
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t25));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), (uint32_t)(uintptr_t)(t25), 0u, 0x10u, 2u);
E_10185e49:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0u));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t26));
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t26), 0u, (uint32_t)(uintptr_t)(arg3));
    t27 = (*out_edx);
    edx = t27;
E_10185e65:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x142u));
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t28));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))), (uint32_t)(uintptr_t)(t28), 0x142u);
E_10185e7b:
    t29 = xi_ld32(pnx_sp0 + (-140));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t29));
    t30 = xi_ld32(pnx_sp0 + (-136));
    d31 = xi_fr(pnx_fcw, atan2(-(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t30));
    t32 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-280))));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)d31));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = dbg_draw((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), pnx_st, pnx_top, 0u);
E_10185fe2:
    d33 = xi_fr(pnx_fcw, cos((double)xi_ldf32(pnx_sp0 + (-200))));
    xi_stf32(pnx_sp0 + (-280), (float)((float)(double)(float)d33));
    d34 = xi_fr(pnx_fcw, sin((double)xi_ldf32(pnx_sp0 + (-200))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-280))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-272), (float)((float)(double)(float)-d34));
    xi_stf32(pnx_sp0 + (-248), (float)((float)(double)(float)d34));
    xi_stf32(pnx_sp0 + (-240), (float)((float)(double)(float)d33));
    pnx_esp = pnx_sp0_src - 0x134u;
    *out_eax = dbg_draw((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), pnx_st, pnx_top, 0u);
E_1018607c:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-280), (uint32_t)((XI_GLOBAL(uint32_t, 0x103773d8u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-260), (uint32_t)((XI_GLOBAL(uint32_t, 0x103773dcu))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-240), (uint32_t)((XI_GLOBAL(uint32_t, 0x103773e0u))));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-280))));
    xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-332), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x3f800000u));
    pnx_esp = pnx_sp0_src - 0x140u;
    *out_eax = dbg_draw((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), pnx_st, pnx_top, 0u);
E_1018611b:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-232), (uint32_t)((XI_GLOBAL(uint32_t, 0x103773ccu))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-228), (uint32_t)((XI_GLOBAL(uint32_t, 0x103773d0u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-224), (uint32_t)((XI_GLOBAL(uint32_t, 0x103773d4u))));
    xi_st32(pnx_sp0 + (-336), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-280))));
    xi_st32(pnx_sp0 + (-340), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x3f800000u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-280));
    t35 = (XI_GLOBAL(uint32_t, 0x103773ccu));
    t36 = (XI_GLOBAL(uint32_t, 0x103773d0u));
    t37 = (XI_GLOBAL(uint32_t, 0x103773d4u));
    pnx_esp = pnx_sp0_src - 0x14cu;
    t38 = dbg_draw((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), (uint32_t)(pnx_sp0_src + (uint32_t)(-280)), ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), pnx_st, pnx_top, 0u);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_101861ba:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    t40 = (CTsZoneMap_DrawProjectedShadow_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t41 = (*out_ecx);
    eax = t40;
    ecx = t41;
E_101861c8:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(eax));
    if (eax == 0u)
    {
        ebp = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        ebx = eax;
        loc_98 = eax;
E_101861d9:
        t42 = (self->field_0x17c);
        d43 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (56)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t42));
        *out_ecx = ecx;
        *out_edx = t42;
        d44 = xi_fr(pnx_fcw, d43 * (double)(XI_GLOBAL(float, 0x10329ce4u)));
        xi_fpush(pnx_st, pnx_top, d44);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
        t45 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t46 = (*out_ecx);
        t47 = (*out_edx);
        eax = t45;
        ecx = t46;
        edx = t47;
E_101861f6:
        d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (60)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
        xi_fpush(pnx_st, pnx_top, d48);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
        t49 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        edi = eax;
        eax = t49;
E_10186209:
        if ((int32_t)(edi - 1u) >= 0)
        {
            ecx = edi - 1u;
E_10186218:
            t50 = xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) - 1u;
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t50));
            if ((int32_t)ecx > (int32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) - 1u))
            {
                loc_b0 = t50;
            }
            else
            {
E_10186224:
                xi_st32(pnx_sp0 + (-176), (uint32_t)(ecx));
                loc_b0 = ecx;
            }
        }
        else
        {
E_10186212:
            xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
            loc_b0 = 0u;
        }
E_10186228:
        if ((int32_t)(edi + 1u) >= 0)
        {
            ecx = edi + 1u;
E_10186235:
            t51 = xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) - 1u;
            xi_st32(pnx_sp0 + (-184), (uint32_t)(t51));
            if ((int32_t)ecx > (int32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) - 1u))
            {
                loc_b8 = t51;
            }
            else
            {
E_10186241:
                xi_st32(pnx_sp0 + (-184), (uint32_t)(ecx));
                loc_b8 = ecx;
            }
        }
        else
        {
E_1018622f:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
            loc_b8 = 0u;
        }
E_10186245:
        if ((int32_t)(eax - 1u) >= 0)
        {
            ecx = eax - 1u;
E_10186250:
            if ((int32_t)ecx > (int32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (68)) - 1u))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (68)) - 1u;
E_10186258:
                ecx = edx;
            }
        }
        else
        {
E_1018624c:
            ecx = 0u;
        }
E_1018625a:
        if ((int32_t)(eax + 1u) >= 0)
        {
            eax = eax + 1u;
E_10186265:
            t52 = xi_ld32(XI_PTR(unsigned char *, ebx) + (68)) - 1u;
            xi_st32(pnx_sp0 + (-188), (uint32_t)(t52));
            if ((int32_t)eax > (int32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (68)) - 1u))
            {
                loc_bc = t52;
            }
            else
            {
E_10186271:
                xi_st32(pnx_sp0 + (-188), (uint32_t)(eax));
                loc_bc = eax;
            }
        }
        else
        {
E_1018625f:
            xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
            loc_bc = 0u;
        }
E_10186275:
        xi_st32(pnx_sp0 + (-172), (uint32_t)(ecx));
        if ((int32_t)ecx > (int32_t)loc_bc)
        {
            ebp = (uint32_t)(uintptr_t)(self);
            goto L_10186aa8;
        }
        edx = ecx;
        ebp = (uint32_t)(uintptr_t)(self);
        loc_ac = ecx;
        loc_118_f = (double)xi_ldf32(pnx_sp0 + (-280));
L_10186287: ;
E_10186287:
        xi_st32(pnx_sp0 + (-168), (uint32_t)(loc_b0));
        if ((int32_t)loc_b0 > (int32_t)loc_b8) goto L_10186a97;
        ecx = loc_b0;
        loc_a8 = loc_b0;
L_1018629e: ;
E_1018629e:
        if (xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (88)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) * edx * 4u)) == 0u) goto L_10186a83;
        eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (88)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) * edx * 4u));
L_101862b4: ;
E_101862b4:
        xi_st32(pnx_sp0 + (-180), (uint32_t)(eax + 4u));
        if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 8u & 0x20u) == 0u)
        {
            edx = eax + 4u;
            loc_b4 = eax + 4u;
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
E_101862d5:
            if ((int32_t)eax > 0)
            {
E_101862dd:
                xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
                loc_9c = eax;
L_101862e4: ;
E_101862e4:
                t54 = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
                xi_st32(pnx_sp0 + (-160), (uint32_t)(t54));
                if (xi_ld32(pnx_sp0 + (-148)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (188)))
                {
                    ebp = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
                    edx = xi_ld32(pnx_sp0 + (-148));
                    esi = t54;
                    loc_a0 = t54;
E_10186303:
                    if (xi_ld16(XI_PTR(unsigned char *, esi) + (14)) == 0u)
                    {
E_1018630e:
                        if (xi_ld32(pnx_sp0 + (-164)) == (xi_ld32(XI_PTR(unsigned char *, ebp) + (164)) & 1u))
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (164)) & 1u;
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (164)) & 1u;
E_10186322:
                            xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
                            if (eax == 0u)
                            {
                                loc_a4 = eax;
E_10186339:
                                xi_st32(pnx_sp0 + (-300), (uint32_t)(3u));
                                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                                loc_12c = 3u;
                            }
                            else
                            {
                                loc_a4 = eax;
E_1018632d:
                                xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
                                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                loc_12c = 2u;
                            }
E_10186344:
                            xi_st32(pnx_sp0 + (-304), (uint32_t)(0x16u));
                            xi_st32(pnx_sp0 + (-308), (uint32_t)(eax));
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
                            t55 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x16u, (uint32_t)(uintptr_t)(loc_12c));
                            t56 = (*out_edx);
                            eax = t55;
                            edx = t56;
                            loc_b0 = xi_ld32(pnx_sp0 + (-176));
                            loc_b8 = xi_ld32(pnx_sp0 + (-184));
                            loc_bc = xi_ld32(pnx_sp0 + (-188));
                            loc_ac = xi_ld32(pnx_sp0 + (-172));
                            loc_a8 = xi_ld32(pnx_sp0 + (-168));
                            loc_b4 = xi_ld32(pnx_sp0 + (-180));
                            loc_9c = xi_ld32(pnx_sp0 + (-156));
                            loc_a0 = xi_ld32(pnx_sp0 + (-160));
                            loc_118_f = (double)xi_ldf32(pnx_sp0 + (-280));
                        }
E_1018634f:
                        xi_st32(pnx_sp0 + (-300), (uint32_t)(ebp));
                        xi_st32(pnx_sp0 + (-304), (uint32_t)(0x100u));
                        xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
                        t57 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                        t58 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
                        *out_eax = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        ebx = t57;
                        edi = t58;
E_10186372:
                        xi_st32(pnx_sp0 + (-204), (uint32_t)(4u));
                        t59 = ebp - ((uint32_t)(pnx_sp0_src + (uint32_t)(-280)));
                        xi_st32(pnx_sp0 + (-192), (uint32_t)(t59));
                        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-280));
                        ebp = t59;
                        loc_cc = 4u;
                        loc_c0 = t59;
                        loc_118_f = (double)xi_ldf32(pnx_sp0 + (-280));
L_1018638e: ;
E_1018638e:
                        xi_st32(pnx_sp0 + (-216), (uint32_t)(eax + ebp));
                        xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                        xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
                        loc_d8 = eax + ebp;
                        ebp = eax;
                        loc_d4 = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
                        loc_c4 = 4u;
L_101863a9: ;
E_101863a9:
                        d60 = (double)(XI_GLOBAL(float, 0x103295d8u));
                        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
                        eax = loc_d4;
                        ecx = loc_d8;
                        edx = 4u;
                        x0 = d60;
L_101863c3: ;
E_101863c3:
                        if (edx != 1u)
                        {
                            edx = edx - 1u;
                            x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
                            eax = eax + 0x10u;
                            ecx = ecx + 4u;
                            goto L_101863c3;
                        }
                        loc_118 = xi_ld32(pnx_sp0 + (-280));
                        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))));
E_101863d2:
                        xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)x0));
                        xi_st32(pnx_sp0 + (-212), (uint32_t)(loc_d4 + 4u));
                        xi_st32(pnx_sp0 + (-196), (uint32_t)(loc_c4 - 1u));
                        if (loc_c4 != 1u)
                        {
                            ebp = ebp + 4u;
                            loc_d4 = loc_d4 + 4u;
                            loc_c4 = loc_c4 - 1u;
                            goto L_101863a9;
                        }
                        ebp = ebp + 4u;
E_101863ee:
                        xi_st32(pnx_sp0 + (-204), (uint32_t)(loc_cc - 1u));
                        if (loc_cc != 1u)
                        {
                            eax = ebp;
                            loc_cc = loc_cc - 1u;
                            loc_118_f = (double)xi_ldf32(pnx_sp0 + (-280));
                            goto L_1018638a;
                        }
                        eax = ebp;
                        loc_118_f = (double)xi_ldf32(pnx_sp0 + (-280));
E_101863fb:
                        xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
                        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-160))) + (12)) <= 0)
                        {
                            loc_b0 = xi_ld32(pnx_sp0 + (-176));
                            loc_b8 = xi_ld32(pnx_sp0 + (-184));
                            loc_bc = xi_ld32(pnx_sp0 + (-188));
                            loc_ac = xi_ld32(pnx_sp0 + (-172));
                            loc_a8 = xi_ld32(pnx_sp0 + (-168));
                            loc_b4 = xi_ld32(pnx_sp0 + (-180));
                            loc_9c = xi_ld32(pnx_sp0 + (-156));
                        }
                        else
                        {
E_10186415:
                            xi_st32(pnx_sp0 + (-216), (uint32_t)(0x106390ccu));
                            xi_st32(pnx_sp0 + (-208), (uint32_t)(0x106390c8u));
                            xi_st32(pnx_sp0 + (-212), (uint32_t)(0x106390b4u));
                            xi_st32(pnx_sp0 + (-196), (uint32_t)(0x106390b0u));
                            ecx = 0x106390b0u;
                            edx = 0x106390b4u;
                            ebp = 0x106390c8u;
                            esi = 0x10639088u;
                            loc_c8 = 0u;
                            loc_c0 = 0u;
                            loc_d8 = 0x106390ccu;
                            loc_d4 = 0x106390b4u;
                            loc_c4 = 0x106390b0u;
                            loc_d0 = 0x106390c8u;
L_10186446: ;
E_10186446:
                            d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu))));
                            t62 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
                            d63 = xi_fr(pnx_fcw, d61 + (double)xi_ldf32(pnx_sp0 + (-232)));
                            xi_stf32(XI_PTR(unsigned char *, esi) + (16), (float)((float)d63));
                            d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t62 & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t62 & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t62 & 0x7fffu) * 0xcu))));
                            d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t62 & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t62 & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t62 & 0x7fffu) * 0xcu))));
                            d66 = xi_fr(pnx_fcw, d65 + (double)xi_ldf32(pnx_sp0 + (-224)));
                            d67 = xi_fr(pnx_fcw, d64 + (double)xi_ldf32(pnx_sp0 + (-228)));
                            xi_stf32(XI_PTR(unsigned char *, esi) + (20), (float)((float)d66));
                            if (!(d67 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                            {
                                eax = (ebx + (t62 & 0x7fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
E_1018652b:
                                d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u)))) + (double)xi_ldf32(pnx_sp0 + (-232)));
                                xi_stf32(XI_PTR(unsigned char *, esi) + (16), (float)((float)d73));
                                d74 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u))));
                                d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u))));
                                d76 = xi_fr(pnx_fcw, d75 + (double)xi_ldf32(pnx_sp0 + (-224)));
                                d77 = xi_fr(pnx_fcw, d74 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                xi_stf32(XI_PTR(unsigned char *, esi) + (20), (float)((float)d76));
                                eax = ebx + (eax & 0x7fffu) * 0xcu;
                                x0 = d77;
                            }
                            else
                            {
                                eax = (ebx + (t62 & 0x7fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (0));
E_101864c0:
                                d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu)))) + (double)xi_ldf32(pnx_sp0 + (-232)));
                                xi_stf32(XI_PTR(unsigned char *, esi) + (16), (float)((float)d68));
                                d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu))));
                                d70 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x7fffu) * 0xcu))));
                                d71 = xi_fr(pnx_fcw, d70 + (double)xi_ldf32(pnx_sp0 + (-224)));
                                d72 = xi_fr(pnx_fcw, d69 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                xi_stf32(XI_PTR(unsigned char *, esi) + (20), (float)((float)d71));
                                eax = ebx + (eax & 0x7fffu) * 0xcu;
                                x0 = -d72;
                            }
E_10186592:
                            d78 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu))));
                            t79 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
                            d80 = xi_fr(pnx_fcw, d78 + (double)xi_ldf32(pnx_sp0 + (-232)));
                            xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d80));
                            d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t79 & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t79 & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t79 & 0x3fffu) * 0xcu))));
                            d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t79 & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t79 & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t79 & 0x3fffu) * 0xcu))));
                            d83 = xi_fr(pnx_fcw, d82 + (double)xi_ldf32(pnx_sp0 + (-224)));
                            d84 = xi_fr(pnx_fcw, d81 + (double)xi_ldf32(pnx_sp0 + (-228)));
                            xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)d83));
                            if (!(d84 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                            {
                                eax = (ebx + (t79 & 0x3fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
E_10186675:
                                d90 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu)))) + (double)xi_ldf32(pnx_sp0 + (-232)));
                                xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d90));
                                d91 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))));
                                d92 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))));
                                d93 = xi_fr(pnx_fcw, d92 + (double)xi_ldf32(pnx_sp0 + (-224)));
                                d94 = xi_fr(pnx_fcw, d91 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)d93));
                                eax = ebx + (eax & 0x3fffu) * 0xcu;
                                x1 = d94;
                            }
                            else
                            {
                                eax = (ebx + (t79 & 0x3fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
E_1018660c:
                                d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + (double)xi_ldf32(pnx_sp0 + (-232)));
                                xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d85));
                                d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u))));
                                d87 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u))));
                                d88 = xi_fr(pnx_fcw, d87 + (double)xi_ldf32(pnx_sp0 + (-224)));
                                d89 = xi_fr(pnx_fcw, d86 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)d88));
                                eax = ebx + (eax & 0x3fffu) * 0xcu;
                                x1 = -d89;
                            }
E_101866da:
                            d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu))));
                            t96 = xi_ld16(XI_PTR(unsigned char *, edi) + (4));
                            d97 = xi_fr(pnx_fcw, d95 + (double)xi_ldf32(pnx_sp0 + (-232)));
                            xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d97));
                            d98 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t96 & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t96 & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t96 & 0x3fffu) * 0xcu))));
                            d99 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t96 & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t96 & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (t96 & 0x3fffu) * 0xcu))));
                            d100 = xi_fr(pnx_fcw, d99 + (double)xi_ldf32(pnx_sp0 + (-224)));
                            d101 = xi_fr(pnx_fcw, d98 + (double)xi_ldf32(pnx_sp0 + (-228)));
                            xi_stf32(XI_PTR(unsigned char *, loc_d8) + (0), (float)((float)d100));
                            if (!(d101 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                            {
                                eax = (ebx + (t96 & 0x3fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (4));
                                ecx = loc_d8;
E_101867c3:
                                d107 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu)))) + (double)xi_ldf32(pnx_sp0 + (-232)));
                                xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d107));
                                d108 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))));
                                d109 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))));
                                d110 = xi_fr(pnx_fcw, d109 + (double)xi_ldf32(pnx_sp0 + (-224)));
                                d111 = xi_fr(pnx_fcw, d108 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d110));
                                eax = ebx + (eax & 0x3fffu) * 0xcu;
                                x2 = d111;
                            }
                            else
                            {
                                eax = (ebx + (t96 & 0x3fffu) * 0xcu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (4));
                                ecx = loc_d8;
E_10186759:
                                d102 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-248)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u)))) + (double)xi_ldf32(pnx_sp0 + (-232)));
                                xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d102));
                                d103 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-276)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-244)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-260)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u))));
                                d104 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-256)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + (eax & 0x3fffu) * 0xcu + 4u))));
                                d105 = xi_fr(pnx_fcw, d104 + (double)xi_ldf32(pnx_sp0 + (-224)));
                                d106 = xi_fr(pnx_fcw, d103 + (double)xi_ldf32(pnx_sp0 + (-228)));
                                xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d105));
                                edx = (eax & 0x3fffu) * 3u;
                                eax = ebx + (eax & 0x3fffu) * 0xcu;
                                x2 = -d106;
                            }
E_10186829:
                            *out_ecx = ecx;
                            *out_edx = edx;
                            d112 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032b08cu)));
                            xi_fpush(pnx_st, pnx_top, d112);
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
                            t113 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                            t114 = (*out_ecx);
                            t115 = (*out_edx);
                            eax = t113;
                            ecx = t114;
                            edx = t115;
                            x0 = x2;
E_10186836:
                            *out_edx = edx;
                            d116 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x1032b08cu)));
                            xi_fpush(pnx_st, pnx_top, d116);
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
                            t117 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                            t118 = (*out_edx);
                            edx = t118;
                            ebp = 0x40u - eax;
                            eax = t117;
E_10186848:
                            d119 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032b08cu)));
                            xi_st32(pnx_sp0 + (-204), (uint32_t)(0x40u - eax));
                            xi_fpush(pnx_st, pnx_top, d119);
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
                            t120 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                            eax = t120;
E_1018685e:
                            if ((int32_t)ebp >= 0)
                            {
                                ecx = 0x40u - eax;
                                eax = 0u;
                            }
                            else
                            {
                                ecx = 0x40u - eax;
E_1018686b:
                                eax = 1u;
                                ebp = 0u;
                            }
E_10186872:
                            if ((int32_t)xi_ld32(pnx_sp0 + (-204)) >= 0)
                            {
                                edx = xi_ld32(pnx_sp0 + (-204));
                            }
                            else
                            {
E_1018687a:
                                xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
                                eax = eax + 1u;
                                edx = 0u;
                            }
E_10186887:
                            if ((int32_t)ecx < 0)
                            {
E_1018688b:
                                eax = eax + 1u;
                                ecx = 0u;
                            }
E_1018688e:
                            if ((int32_t)eax > 2)
                            {
                                loc_d4 = xi_ld32(pnx_sp0 + (-212));
                                loc_d0 = xi_ld32(pnx_sp0 + (-208));
                                loc_d8 = xi_ld32(pnx_sp0 + (-216));
                                loc_c4 = xi_ld32(pnx_sp0 + (-196));
                                loc_c8 = xi_ld32(pnx_sp0 + (-200));
                                goto L_101869fc;
                            }
E_10186897:
                            t121 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu));
                            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t121));
                            t122 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 4u));
                            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t122));
                            t123 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu + 8u));
                            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t123));
                            t124 = ((ebp | 0xffff8000u) << 8u | ebp) << 8u | ebp;
                            t125 = xi_ld32(pnx_sp0 + (-196));
                            xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t124));
                            t126 = xi_ld32(pnx_sp0 + (-212)) + 0x18u;
                            xi_st32(pnx_sp0 + (-212), (uint32_t)(t126));
                            t127 = xi_ld32(pnx_sp0 + (-208)) + 0x18u;
                            xi_st32(pnx_sp0 + (-208), (uint32_t)(t127));
                            t128 = xi_ld32(pnx_sp0 + (-216)) + 0x18u;
                            xi_st32(pnx_sp0 + (-216), (uint32_t)(t128));
                            t129 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu));
                            xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t129));
                            t130 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 4u));
                            xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t130));
                            t131 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu + 8u));
                            xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t131));
                            t132 = ((edx | 0xffff8000u) << 8u | edx) << 8u | edx;
                            xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t132));
                            xi_st32(pnx_sp0 + (-208), (uint32_t)(t127 + 0x18u));
                            xi_st32(pnx_sp0 + (-216), (uint32_t)(t128 + 0x18u));
                            t133 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu));
                            xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(t133));
                            t134 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 4u));
                            xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t134));
                            t135 = xi_ld32(XI_PTR(unsigned char *, ebx + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu + 8u));
                            xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(t135));
                            t136 = ((ecx | 0xffff8000u) << 8u | ecx) << 8u | ecx;
                            xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(t136));
                            xi_st32(pnx_sp0 + (-196), (uint32_t)(t125 + 0x48u));
                            xi_st32(pnx_sp0 + (-208), (uint32_t)(t127 + 0x30u));
                            xi_st32(pnx_sp0 + (-212), (uint32_t)(t126 + 0x30u));
                            xi_st32(pnx_sp0 + (-216), (uint32_t)(t128 + 0x30u));
                            if ((int32_t)xi_ld32(pnx_sp0 + (-200)) > 1500)
                            {
                                eax = xi_ld32(pnx_sp0 + (-200));
                                edx = t126 + 0x30u;
                                goto L_10186a24;
                            }
                            eax = xi_ld32(pnx_sp0 + (-200));
                            esi = esi + 0x48u;
                            loc_d4 = t126 + 0x30u;
                            loc_d0 = t127 + 0x30u;
                            loc_d8 = t128 + 0x30u;
                            loc_c4 = t125 + 0x48u;
E_101869f7:
                            xi_st32(pnx_sp0 + (-200), (uint32_t)(eax + 1u));
                            loc_c8 = eax + 1u;
L_101869fc: ;
E_101869fc:
                            t137 = xi_ld32(pnx_sp0 + (-192)) + 1u;
                            t138 = xi_ld32(pnx_sp0 + (-192));
                            xi_st32(pnx_sp0 + (-192), (uint32_t)(t137));
                            if ((int32_t)(t138 + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-160))) + (12)))
                            {
                                eax = t137;
                                edi = edi + 8u;
                                loc_c0 = t137;
                                goto L_1018643a;
                            }
                            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-160))) + (12));
E_10186a1b:
                            eax = loc_c8;
L_10186a24: ;
E_10186a24:
                            if (eax == 0u)
                            {
                                loc_b0 = xi_ld32(pnx_sp0 + (-176));
                                loc_b8 = xi_ld32(pnx_sp0 + (-184));
                                loc_bc = xi_ld32(pnx_sp0 + (-188));
                                loc_ac = xi_ld32(pnx_sp0 + (-172));
                                loc_a8 = xi_ld32(pnx_sp0 + (-168));
                                loc_b4 = xi_ld32(pnx_sp0 + (-180));
                                loc_9c = xi_ld32(pnx_sp0 + (-156));
                                loc_118_f = (double)xi_ldf32(pnx_sp0 + (-280));
                            }
                            else
                            {
E_10186a28:
                                xi_st32(pnx_sp0 + (-300), (uint32_t)(0x18u));
                                xi_st32(pnx_sp0 + (-304), (uint32_t)(0x10639088u));
                                xi_st32(pnx_sp0 + (-308), (uint32_t)(eax));
                                xi_st32(pnx_sp0 + (-312), (uint32_t)(4u));
                                *out_ebx = ebx;
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
                                *out_eax = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x18u, 4u, eax, 0x10639088u, ebp, ebx, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                                loc_b0 = xi_ld32(pnx_sp0 + (-176));
                                loc_b8 = xi_ld32(pnx_sp0 + (-184));
                                loc_bc = xi_ld32(pnx_sp0 + (-188));
                                loc_ac = xi_ld32(pnx_sp0 + (-172));
                                loc_a8 = xi_ld32(pnx_sp0 + (-168));
                                loc_b4 = xi_ld32(pnx_sp0 + (-180));
                                loc_9c = xi_ld32(pnx_sp0 + (-156));
                                loc_118_f = (double)xi_ldf32(pnx_sp0 + (-280));
                            }
                        }
                    }
                }
E_10186a3c:
                xi_st32(pnx_sp0 + (-180), (uint32_t)(loc_b4 + 8u));
                xi_st32(pnx_sp0 + (-156), (uint32_t)(loc_9c - 1u));
                if (loc_9c != 1u)
                {
                    edx = loc_b4 + 8u;
                    loc_b4 = loc_b4 + 8u;
                    loc_9c = loc_9c - 1u;
                    goto L_101862e4;
                }
                loc_b4 = loc_b4 + 8u;
E_10186a5c:
                ebx = xi_ld32(pnx_sp0 + (-152));
            }
        }
        else
        {
            edx = eax + 4u;
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
E_101862c9:
            t53 = eax * 8u + edx;
            xi_st32(pnx_sp0 + (-180), (uint32_t)(t53));
            loc_b4 = t53;
        }
E_10186a63:
        if (xi_ld32(XI_PTR(unsigned char *, loc_b4) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, loc_b4) + (0));
            goto L_101862b4;
        }
E_10186a71:
        ecx = loc_a8;
        edx = loc_ac;
        ebp = xi_ld32(pnx_sp0 + (-144));
L_10186a83: ;
E_10186a83:
        xi_st32(pnx_sp0 + (-168), (uint32_t)(ecx + 1u));
        if ((int32_t)(ecx + 1u) <= (int32_t)loc_b8)
        {
            loc_a8 = ecx + 1u;
            ecx = ecx + 1u;
            goto L_1018629e;
        }
L_10186a97: ;
E_10186a97:
        xi_st32(pnx_sp0 + (-172), (uint32_t)(edx + 1u));
        if ((int32_t)(edx + 1u) <= (int32_t)loc_bc)
        {
            loc_ac = edx + 1u;
            edx = edx + 1u;
            goto L_10186287;
        }
    }
L_10186aa8: ;
E_10186aa8:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x89u));
    t139 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t139));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t139) + (0));
    t140 = xi_ld32(XI_PTR(unsigned char *, t139) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t140) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t139), 0x89u, 1u);
    t141 = (*out_edx);
    edx = t141;
E_10186ac1:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x1bu));
    t142 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t142));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t142) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t142) + (0))), (uint32_t)(uintptr_t)(t142), 0x1bu, 0u);
E_10186ad6:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0xfu));
    t143 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t143));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t143) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t143) + (0))), (uint32_t)(uintptr_t)(t143), 0xfu, 1u);
E_10186aec:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x1cu));
    t144 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t144));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t144) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t144) + (0))), (uint32_t)(uintptr_t)(t144), 0x1cu, 0u);
E_10186b02:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x16u));
    t145 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t145));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t145) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t145) + (0))), (uint32_t)(uintptr_t)(t145), 0x16u, 1u);
E_10186b18:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0xeu));
    t146 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t146));
    *out_eax = t146;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t147 = xi_ld32(XI_PTR(unsigned char *, t146) + (0));
    t148 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x128u);
    t149 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t147) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t147), (uint32_t)(uintptr_t)(t146), 0xeu, 1u);
    t150 = (*out_ecx);
    t151 = (*out_edx);
    eax = t149;
    ecx = t150;
    edx = t151;
E_10186b2e:
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (234904)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-284));
        ebp = xi_ld32(pnx_sp0 + (-288));
        esi = xi_ld32(pnx_sp0 + (-292));
        edi = xi_ld32(pnx_sp0 + (-296));
        goto L_10186b61;
    }
    ebx = xi_ld32(pnx_sp0 + (-284));
    ebp = xi_ld32(pnx_sp0 + (-288));
    esi = xi_ld32(pnx_sp0 + (-292));
    edi = xi_ld32(pnx_sp0 + (-296));
E_10186b3c:
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(3u));
    t152 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t152));
    pnx_esp = pnx_sp0_src - 0x118u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t152), 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
E_10186b58:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_1018638a: ;
E_1018638a:
    ebp = loc_c0;
    goto L_1018638e;
L_1018643a: ;
E_1018643a:
    ecx = loc_c4;
    edx = loc_d4;
    ebp = loc_d0;
    loc_118_f = (double)xi_ldf32(pnx_sp0 + (-280));
    goto L_10186446;
L_10186b61: ;
E_10186b61:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-284), (uint32_t)((XI_GLOBAL(uint32_t, 0x10621c00u))));
    pnx_esp = pnx_sp0_src - 0x118u;
    *out_eax = (scenery_set_depth_bias((XI_GLOBAL(uint32_t, 0x10621c00u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10186b6c:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
