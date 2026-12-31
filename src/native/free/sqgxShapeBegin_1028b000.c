/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028b000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShapeBegin_1028b000.h"
#include "SqgxContext_NoOpA_10283260.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "game_in_file_sqshDraw_a_shared_step_a_1028a7b0.h"
#include "game_in_file_sqshDraw_a_shared_step_b_1028a790.h"
#include "sqgxColorUpdate_10283440.h"
#include "sqgxMatrixUpdate_10284430.h"
#include "sqgxShapeBegin_in_file_sqgxShape_1028bb90.h"
#include "sqgxShapeBegin_inner_step_b_1029bf70.h"
#include "sqgxShapeBegin_inner_step_c_1029bd70.h"
#include "sqgxShapeBegin_step_M4fTranspose_1029c970.h"
#include "sqgxShapeBegin_step_M4fTranspose_a_10297340.h"
#include "sqgxTextureUpdate_10281dd0.h"

void sqgxShapeBegin(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
double d121;
    double d125;
    double d129;
    double d133;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx = (*out_ecx);
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_8;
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
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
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
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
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
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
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
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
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
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x1028b01du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b01d;
    case 0x1028b031u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b031;
    case 0x1028b037u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b037;
    case 0x1028b03fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b03f;
    case 0x1028b062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b062;
    case 0x1028b06au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b06a;
    case 0x1028b094u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b094;
    case 0x1028b0a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b0a8;
    case 0x1028b0adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b0ad;
    case 0x1028b0b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b0b2;
    case 0x1028b0e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b0e2;
    case 0x1028b0f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b0f6;
    case 0x1028b107u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b107;
    case 0x1028b10au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b10a;
    case 0x1028b120u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b120;
    case 0x1028b126u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b126;
    case 0x1028b14du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b14d;
    case 0x1028b160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b160;
    case 0x1028b163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b163;
    case 0x1028b17fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b17f;
    case 0x1028b185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b185;
    case 0x1028b18du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b18d;
    case 0x1028b1bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b1bf;
    case 0x1028b1c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b1c7;
    case 0x1028b1cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b1cd;
    case 0x1028b1dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b1db;
    case 0x1028b1f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b1f2;
    case 0x1028b203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b203;
    case 0x1028b206u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b206;
    case 0x1028b21eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b21e;
    case 0x1028b223u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b223;
    case 0x1028b242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b242;
    case 0x1028b254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b254;
    case 0x1028b257u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b257;
    case 0x1028b26eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b26e;
    case 0x1028b274u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b274;
    case 0x1028b294u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b294;
    case 0x1028b2a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b2a8;
    case 0x1028b2abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b2ab;
    case 0x1028b2c2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b2c2;
    case 0x1028b2c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b2c7;
    case 0x1028b2edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b2ed;
    case 0x1028b2feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b2fe;
    case 0x1028b301u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b301;
    case 0x1028b316u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1028b316;
    case 0x1028b31bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b31b;
    case 0x1028b320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b320;
    case 0x1028b325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b325;
    case 0x1028b32au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b32a;
    case 0x1028b32fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b32f;
    case 0x1028b348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b348;
    case 0x1028b350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b350;
    case 0x1028b361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b361;
    case 0x1028b371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b371;
    case 0x1028b37bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b37b;
    case 0x1028b381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b381;
    case 0x1028b386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b386;
    case 0x1028b3c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1028b3c0;
    case 0x1028b3c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1028b3c5;
    case 0x1028b3eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b3ea;
    case 0x1028b425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b425;
    case 0x1028b449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b449;
    case 0x1028b44eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b44e;
    case 0x1028b45bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b45b;
    case 0x1028b46bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b46b;
    case 0x1028b475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b475;
    case 0x1028b47bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b47b;
    case 0x1028b480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b480;
    case 0x1028b4bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1028b4ba;
    case 0x1028b4bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b4bf;
    case 0x1028b4e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b4e4;
    case 0x1028b51fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b51f;
    case 0x1028b541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b541;
    case 0x1028b546u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b546;
    case 0x1028b557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b557;
    case 0x1028b565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b565;
    case 0x1028b576u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b576;
    case 0x1028b581u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b581;
    case 0x1028b587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b587;
    case 0x1028b58cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b58c;
    case 0x1028b5aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b5aa;
    case 0x1028b5bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b5bf;
    case 0x1028b5d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b5d5;
    case 0x1028b5e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1028b5e2;
    case 0x1028b5e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b5e7;
    case 0x1028b60au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b60a;
    case 0x1028b643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b643;
    case 0x1028b666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b666;
    case 0x1028b66bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b66b;
    case 0x1028b67bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b67b;
    case 0x1028b688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b688;
    case 0x1028b698u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b698;
    case 0x1028b6a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b6a2;
    case 0x1028b6a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b6a8;
    case 0x1028b6adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b6ad;
    case 0x1028b6e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1028b6e7;
    case 0x1028b6ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b6ec;
    case 0x1028b711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b711;
    case 0x1028b74cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b74c;
    case 0x1028b76eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b76e;
    case 0x1028b773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b773;
    case 0x1028b780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b780;
    case 0x1028b790u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b790;
    case 0x1028b79au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b79a;
    case 0x1028b7a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b7a0;
    case 0x1028b7a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b7a5;
    case 0x1028b7dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1028b7dc;
    case 0x1028b7e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b7e1;
    case 0x1028b803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b803;
    case 0x1028b824u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1028b824;
    case 0x1028b832u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1028b832;
    case 0x1028b843u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b843;
    case 0x1028b853u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b853;
    case 0x1028b864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b864;
    case 0x1028b882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1028b882;
    case 0x1028b88eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b88e;
    case 0x1028b8acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b8ac;
    case 0x1028b8b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b8b4;
    case 0x1028b8bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b8bc;
    case 0x1028b8ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1028b8ce;
    case 0x1028b8d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1028b8d8;
    case 0x1028b90bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1028b90b;
    case 0x1028b910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1028b910;
    case 0x1028b92fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b92f;
    case 0x1028b934u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b934;
    case 0x1028b93du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b93d;
    case 0x1028b947u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b947;
    case 0x1028b97bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1028b97b;
    case 0x1028b980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b980;
    case 0x1028b99cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b99c;
    case 0x1028b9a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b9a1;
    case 0x1028b9b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b9b2;
    case 0x1028b9c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b9c0;
    case 0x1028b9cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028b9cb;
    case 0x1028b9e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b9e3;
    case 0x1028b9f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028b9f8;
    case 0x1028ba0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028ba0e;
    case 0x1028ba1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1028ba1b;
    case 0x1028ba20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028ba20;
    case 0x1028ba3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028ba3d;
    case 0x1028ba42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028ba42;
    case 0x1028ba52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028ba52;
    case 0x1028ba5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028ba5b;
    case 0x1028ba65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028ba65;
    case 0x1028ba99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1028ba99;
    case 0x1028ba9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028ba9e;
    case 0x1028babau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028baba;
    case 0x1028babfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028babf;
    case 0x1028bac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028bac8;
    case 0x1028bad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028bad2;
    case 0x1028bb03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1028bb03;
    case 0x1028bb08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028bb08;
    case 0x1028bb21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1028bb21;
    default: break;
    }
E_1028b000:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) + 1u) <= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) + 1u;
        edx = in_edx;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1028b316;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    edx = in_edx;
    esi = 0u;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_1028b01d: ;
E_1028b01d:
    if ((xi_ld32(XI_PTR(unsigned char *, eax + esi * 8u + 0xa20u)) & 0x10u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + esi * 8u + 0xa20u)) & 0x10u;
E_1028b031:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = 0u;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

        t1 = pnx_gcall_at(pnx_esp, 0x1028bb30u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(loc_18));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
E_1028b037:
        if (esi != 1u) goto L_1028b0ad;
E_1028b03f:
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2596));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2592));
        if ((t5 & 0x40000u) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
            goto L_1028b06a;
        }
        ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
        edx = t5;
E_1028b062:
        if ((edx & esi) == 0u)
        {
            eax = 0u;
            edx = edx & esi;
            goto L_1028b0ad;
        }
L_1028b06a: ;
E_1028b06a:
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2352));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2360));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2332));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2328));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (2368));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t10));
        *out_ecx = t10;
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = (sqgxShapeBegin_step_M4fTranspose(t8, t7, t6, 0u, t9, t6, ebx, edi, esi, (pnx_esp - 0x1cu), t10, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), (*out_eax));
        t11 = (*out_ecx);
        ecx = t11;
E_1028b094:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2360));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t12));
        pnx_esp = pnx_sp0_src - 0x34u;

        *out_eax = (game_in_file_sqshDraw_a_shared_step_b(t12, 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_1028b0a8:
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
L_1028b10a: ;
E_1028b10a:
    if ((xi_ld32(XI_PTR(unsigned char *, esi * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa20u)) & 8u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa20u)) & 8u;
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_1028b120:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

        *out_eax = pnx_gcall_at(pnx_esp, 0x1028bb30u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(loc_18));
E_1028b126:
        t22 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x934u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t22));
        t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2332));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
        t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2328));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t24));
        t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t25));
        *out_edx = t25;
        pnx_esp = pnx_sp0_src - 0xcu;

        *out_eax = pnx_gcall_at(pnx_esp, 0x1029c630u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t26 = (*out_edx);
        edx = t26;
E_1028b14d:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
        t27 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x934u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t27));
        pnx_esp = pnx_sp0_src - 0x30u;

        *out_eax = (game_in_file_sqshDraw_a_shared_step_b(t27, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_1028b160:
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_1028b163:
    if ((xi_ld32(XI_PTR(unsigned char *, esi * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa20u)) & 0x100000u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa20u)) & 0x100000u;
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_1028b17f:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = 0u;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

        t28 = pnx_gcall_at(pnx_esp, 0x1028bb30u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(loc_18));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
E_1028b185:
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = (sqgxShapeBegin_in_file_sqgxShape(eax, ebp, ebx, ecx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1028b18d:
        t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2364));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t31));
        t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2332));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t32));
        t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2336));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t33));
        t34 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x934u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t34));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (3620)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2328));
            loc_20 = t31;
            loc_24 = t32;
            loc_28 = t33;
            loc_2c = t34;
E_1028b1c7:
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (2344));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2328));
            loc_20 = t31;
            loc_24 = t32;
            loc_28 = t33;
            loc_2c = t34;
E_1028b1bf:
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (2348));
        }
E_1028b1cd:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edx));
        t35 = xi_ld32(XI_PTR(unsigned char *, eax) + (2368));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t35));
        *out_eax = t35;
        pnx_esp = pnx_sp0_src - 0x4u;

        t36 = pnx_gcall_at(pnx_esp, 0x1029c4a0u, 0x0u, 0u, 0u, 0u, 13u, (uint32_t)(uintptr_t)(t35), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(loc_2c), (uint32_t)(uintptr_t)(loc_28), (uint32_t)(uintptr_t)(loc_24), (uint32_t)(uintptr_t)(loc_20), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
        eax = t36;
E_1028b1db:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        t37 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x934u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t37));
        *out_edx = t37;
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = (game_in_file_sqshDraw_a_shared_step_b(t37, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t38 = (*out_edx);
        edx = t38;
E_1028b1f2:
        t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2364));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t39));
        pnx_esp = pnx_sp0_src - 0x24u;

        *out_eax = (game_in_file_sqshDraw_a_shared_step_a(t39), 0u);
E_1028b203:
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_1028b206:
    if ((xi_ld32(XI_PTR(unsigned char *, esi * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa20u)) & 0x8000000u) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa20u)) & 0x8000000u;
        edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_1028b21e:
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = (sqgxShapeBegin_in_file_sqgxShape(eax, ebp, ebx, ecx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1028b223:
        t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2364));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t40));
        t41 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2332));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t41));
        t42 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t42));
        *out_eax = t42;
        pnx_esp = pnx_sp0_src - 0x1cu;

        t43 = sqgxShapeBegin_inner_step_b(t42, t41, t42, t41, t40, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t43;
E_1028b242:
        t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2364));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t44));
        *out_edx = t44;
        pnx_esp = pnx_sp0_src - 0x28u;

        *out_eax = (game_in_file_sqshDraw_a_shared_step_a(t44), 0u);
        t45 = (*out_edx);
        edx = t45;
E_1028b254:
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_1028b257:
    if ((xi_ld32(XI_PTR(unsigned char *, esi * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa20u)) & 0x20000000u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa20u)) & 0x20000000u;
E_1028b26e:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

        *out_eax = pnx_gcall_at(pnx_esp, 0x1028bb30u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(loc_18));
E_1028b274:
        t46 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x934u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t46));
        t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2328));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t47));
        t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t48));
        *out_eax = t48;
        pnx_esp = pnx_sp0_src - 0x20u;

        t49 = (sqgxShapeBegin_step_M4fTranspose_a(t48, t47, t46, ebp, ebx, edi, esi, (pnx_esp - 0x10u), pnx_st, pnx_top, 0u, &pnx_callee_ebx, &pnx_callee_edi), 0u);
        eax = t49;
E_1028b294:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
        t50 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x934u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t50));
        *out_edx = t50;
        pnx_esp = pnx_sp0_src - 0x2cu;

        *out_eax = (game_in_file_sqshDraw_a_shared_step_b(t50, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t51 = (*out_edx);
        edx = t51;
E_1028b2a8:
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_1028b2ab:
    if ((xi_ld32(XI_PTR(unsigned char *, esi * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa20u)) & 0x40000u) == 0u)
    {
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 8u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0xa20u)) & 0x40000u;
E_1028b2c2:
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = (sqgxShapeBegin_in_file_sqgxShape(eax, ebp, ebx, ecx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1028b2c7:
        t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2364));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t52));
        t53 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2332));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t53));
        t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2328));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t54));
        t55 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t55));
        *out_edx = t55;
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = sqgxShapeBegin_inner_step_c(0u, (unsigned char *)(uintptr_t)((*out_ecx)), t54, ebp, ebx, edi, edx, esi, 0u, ebp, ebx, edi, esi, (pnx_esp - 0x14u), t55, t53, t52, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t56 = (*out_edx);
        edx = t56;
E_1028b2ed:
        t57 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2364));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t57));
        *out_ecx = t57;
        pnx_esp = pnx_sp0_src - 0x2cu;

        *out_eax = (game_in_file_sqshDraw_a_shared_step_a(t57), 0u);
        t58 = (*out_ecx);
        ecx = t58;
E_1028b2fe:
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
E_1028b301:
    if ((int32_t)(esi + 1u) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) + 1u))
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) + 1u;
        esi = esi + 1u;
        goto L_1028b01d;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2840)) + 1u;
L_1028b316: ;
E_1028b316:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;

    t59 = pnx_gcall_at(pnx_esp, 0x10284ee0u, 0x0u, 0u, 0u, 0u, 0u);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1028b31b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;

    t62 = (SqgxContext_NoOpA(), 0u);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_1028b320:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;

    t65 = (sqgxMatrixUpdate(in_df, ebp, ebx, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_1028b325:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;

    t68 = sqgxColorUpdate(0u, in_df, eax, edi, esi, 0u, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t69 = (*out_ecx);
    t70 = (*out_edx);
    eax = t68;
    ecx = t69;
    edx = t70;
E_1028b32a:
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = sqgxTextureUpdate(0u, (*out_eax), edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_1028b32f:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (720)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368));
        goto L_1028b8b4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368));
E_1028b348:
    if (ecx == 0u) goto L_1028bb21;
E_1028b350:
    if (!(xi_ld8(XI_PTR(unsigned char *, eax) + (2608)) & 1u))
    {
        ebx = 0u;
    }
    else
    {
E_1028b361:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (2396)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (2368)))
        {
E_1028b371:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (2392)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (2392));
E_1028b37b:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
                pnx_esp = pnx_sp0_src - 0x1cu;

                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx));
E_1028b381:
                eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028b386:
            t71 = xi_ld32(XI_PTR(unsigned char *, eax) + (2368));
            xi_st32(XI_PTR(unsigned char *, eax) + (2396), (uint32_t)(t71));
            t72 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x958u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t72));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
            t73 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2396)) * 0xcu;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t73));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
            pnx_esp = pnx_sp0_src - 0x1cu;

            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t73), 0x208u, 2u, 0u, (uint32_t)(uintptr_t)(t72));
E_1028b3c0:
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        }
E_1028b3c5:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2000u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t74 = xi_ld32(XI_PTR(unsigned char *, eax) + (2368)) * 0xcu;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t74));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        t75 = xi_ld32(XI_PTR(unsigned char *, eax) + (2392));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t75));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (2392))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t75), (uint32_t)(uintptr_t)(t75), 0u, (uint32_t)(uintptr_t)(t74), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x2000u);
E_1028b3ea:
        t76 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368)) * 0xcu;
        t77 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2328));
        t78 = xi_ld32(pnx_sp0 + (-12));
        esi = t77;
        edi = t78;
        ecx = t76 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t76 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t79 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2392));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t79));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t79) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t79) + (0))), (uint32_t)(uintptr_t)(t79));
E_1028b425:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
        t80 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2392));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t80));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t80), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0u, (uint32_t)(uintptr_t)(t80), 0xcu);
E_1028b449:
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        ebx = 1u;
    }
E_1028b44e:
    t81 = xi_ld8(XI_PTR(unsigned char *, eax) + (2608));
    if ((t81 & 2u) != 0u)
    {
E_1028b45b:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (2404)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (2368)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2404));
E_1028b46b:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (2400)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (2400));
E_1028b475:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
                pnx_esp = pnx_sp0_src - 0x1cu;

                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx));
E_1028b47b:
                eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028b480:
            t82 = xi_ld32(XI_PTR(unsigned char *, eax) + (2368));
            xi_st32(XI_PTR(unsigned char *, eax) + (2404), (uint32_t)(t82));
            t83 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x960u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t83));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
            t84 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2404)) * 0xcu;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t84));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
            pnx_esp = pnx_sp0_src - 0x1cu;

            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t84), 0x208u, 0x10u, 0u, (uint32_t)(uintptr_t)(t83));
E_1028b4ba:
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        }
E_1028b4bf:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2000u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t85 = xi_ld32(XI_PTR(unsigned char *, eax) + (2368)) * 0xcu;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t85));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        t86 = xi_ld32(XI_PTR(unsigned char *, eax) + (2400));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t86));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (2400))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t86), (uint32_t)(uintptr_t)(t86), 0u, (uint32_t)(uintptr_t)(t85), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x2000u);
E_1028b4e4:
        t87 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368)) * 0xcu;
        t88 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2332));
        t89 = xi_ld32(pnx_sp0 + (-12));
        esi = t88;
        edi = t89;
        ecx = t87 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t87 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t90 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2400));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t90));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t90) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t90) + (0))), (uint32_t)(uintptr_t)(t90));
E_1028b51f:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
        t91 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2400));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t91));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t91), 0xcu);
        ebx = ebx + 1u;
E_1028b541:
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
E_1028b546:
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) + 1u) <= 0) goto L_1028b67b;
    ebp = 0u;
L_1028b557: ;
E_1028b557:
    t92 = xi_ld8(XI_PTR(unsigned char *, eax + ebp * 4u + 0xa34u));
    if ((t92 & 4u) != 0u)
    {
E_1028b565:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + ebp * 4u + 0x970u)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (2368)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax + ebp * 4u + 0x970u));
E_1028b576:
            if (xi_ld32(XI_PTR(unsigned char *, eax + ebp * 4u + 0x968u)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax + ebp * 4u + 0x968u));
E_1028b581:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
                pnx_esp = pnx_sp0_src - 0x1cu;

                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx));
E_1028b587:
                eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028b58c:
            t93 = xi_ld32(XI_PTR(unsigned char *, eax) + (2368));
            xi_st32(XI_PTR(unsigned char *, eax + ebp * 4u + 0x970u), (uint32_t)(t93));
            if (ebp != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
                ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
                edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
E_1028b5bf:
                t94 = ebp * 4u + ecx + 0x968u;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t94));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x200u));
                ecx = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + ecx + 0x970u));
                loc_20 = t94;
                loc_24 = 0u;
                loc_28 = 0x200u;
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
                ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
                edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
E_1028b5aa:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx + 0x968u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100u));
                loc_20 = ecx + 0x968u;
                ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (2416));
                loc_24 = ebp;
                loc_28 = 0x100u;
            }
E_1028b5d5:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx << 3u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
            pnx_esp = pnx_sp0_src - 0x1cu;

            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ecx << 3u), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx << 3u), 0x208u, (uint32_t)(uintptr_t)(loc_28), (uint32_t)(uintptr_t)(loc_24), (uint32_t)(uintptr_t)(loc_20));
E_1028b5e2:
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        }
E_1028b5e7:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2000u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t95 = xi_ld32(XI_PTR(unsigned char *, eax) + (2368)) << 3u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t95));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        t96 = xi_ld32(XI_PTR(unsigned char *, eax + ebp * 4u + 0x968u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t96));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + ebp * 4u + 0x968u))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t96), (uint32_t)(uintptr_t)(t96), 0u, (uint32_t)(uintptr_t)(t95), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x2000u);
E_1028b60a:
        t97 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368)) << 3u;
        t98 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x920u));
        t99 = xi_ld32(pnx_sp0 + (-12));
        esi = t98;
        edi = t99;
        ecx = t97 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t97 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t100 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x968u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t100));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t100) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t100) + (0))), (uint32_t)(uintptr_t)(t100));
E_1028b643:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
        t101 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x968u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t101));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t101), 8u);
        ebx = ebx + 1u;
E_1028b666:
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
E_1028b66b:
    if ((int32_t)(ebp + 1u) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) + 1u))
    {
        ebp = ebp + 1u;
        goto L_1028b557;
    }
L_1028b67b: ;
E_1028b67b:
    t102 = xi_ld8(XI_PTR(unsigned char *, eax) + (2608));
    if ((t102 & 0x10u) != 0u)
    {
E_1028b688:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (2428)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (2368)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (2428));
E_1028b698:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (2424)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (2424));
E_1028b6a2:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
                pnx_esp = pnx_sp0_src - 0x1cu;

                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx));
E_1028b6a8:
                eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028b6ad:
            t103 = xi_ld32(XI_PTR(unsigned char *, eax) + (2368));
            xi_st32(XI_PTR(unsigned char *, eax) + (2428), (uint32_t)(t103));
            t104 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x978u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t104));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
            t105 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2428)) * 0xcu;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t105));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
            pnx_esp = pnx_sp0_src - 0x1cu;

            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t105), 0x208u, 0u, 0u, (uint32_t)(uintptr_t)(t104));
E_1028b6e7:
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        }
E_1028b6ec:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2000u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        t106 = xi_ld32(XI_PTR(unsigned char *, eax) + (2368)) * 0xcu;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t106));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        t107 = xi_ld32(XI_PTR(unsigned char *, eax) + (2424));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t107));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (2424))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t107), (uint32_t)(uintptr_t)(t107), 0u, (uint32_t)(uintptr_t)(t106), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x2000u);
E_1028b711:
        t108 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368)) * 0xcu;
        t109 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2344));
        t110 = xi_ld32(pnx_sp0 + (-12));
        esi = t109;
        edi = t110;
        ecx = t108 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t108 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t111 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2424));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t111));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t111) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t111) + (0))), (uint32_t)(uintptr_t)(t111));
E_1028b74c:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
        t112 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2424));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t112));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t112), 0xcu);
        ebx = ebx + 1u;
E_1028b76e:
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
E_1028b773:
    t113 = xi_ld8(XI_PTR(unsigned char *, eax) + (2608));
    if ((t113 & 8u) == 0u) goto L_1028bb21;
E_1028b780:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (2444)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (2368)))
    {
E_1028b790:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (2440)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (2440));
E_1028b79a:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
            pnx_esp = pnx_sp0_src - 0x1cu;

            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx));
E_1028b7a0:
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        }
E_1028b7a5:
        t114 = xi_ld32(XI_PTR(unsigned char *, eax) + (2368));
        xi_st32(XI_PTR(unsigned char *, eax) + (2444), (uint32_t)(t114));
        t115 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x988u;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t115));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
        t116 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2444)) << 2u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t116));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        pnx_esp = pnx_sp0_src - 0x1cu;

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t116), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t116), 0x208u, 0u, 0u, (uint32_t)(uintptr_t)(t115));
E_1028b7dc:
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    }
E_1028b7e1:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t117 = xi_ld32(XI_PTR(unsigned char *, eax) + (2368)) << 2u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t117));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    t118 = xi_ld32(XI_PTR(unsigned char *, eax) + (2440));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t118));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (2440))) + (0));
    t119 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (2440))) + (0));
    pnx_esp = pnx_sp0_src - 0x1cu;

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t119) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t118), (uint32_t)(uintptr_t)(t118), 0u, (uint32_t)(uintptr_t)(t117), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x2000u);
    t120 = (*out_edx);
    edx = t120;
E_1028b803:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368)) <= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        goto L_1028b882;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368));
    esi = xi_ld32(pnx_sp0 + (-12));
    edi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2352));
    loc_8 = 0u;
L_1028b824: ;
E_1028b824:
    *out_ecx = ecx;
    *out_edx = edx;
    d121 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (8)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d121);
    pnx_esp = pnx_sp0_src - 0x1cu;
    t122 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t123 = (*out_ecx);
    t124 = (*out_edx);
    eax = t122;
    ecx = t123;
    edx = t124;
E_1028b832:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
    *out_ecx = ecx;
    *out_edx = edx;
    d125 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d125);
    pnx_esp = pnx_sp0_src - 0x1cu;
    t126 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t127 = (*out_ecx);
    t128 = (*out_edx);
    eax = t126;
    ecx = t127;
    edx = t128;
    esi = esi + 1u;
E_1028b843:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
    *out_ecx = ecx;
    *out_edx = edx;
    d129 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d129);
    pnx_esp = pnx_sp0_src - 0x1cu;
    t130 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t131 = (*out_ecx);
    t132 = (*out_edx);
    eax = t130;
    ecx = t131;
    edx = t132;
    esi = esi + 1u;
E_1028b853:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
    d133 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (12)) * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d133);
    pnx_esp = pnx_sp0_src - 0x1cu;
    t134 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t134;
    esi = esi + 1u;
E_1028b864:
    t135 = xi_ld32(pnx_sp0 + (-8));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t135 + 1u));
    if ((int32_t)(t135 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        ecx = t135 + 1u;
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368));
        esi = esi + 1u;
        edi = edi + 0x10u;
        loc_8 = t135 + 1u;
        goto L_1028b824;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368));
L_1028b882: ;
E_1028b882:
    t136 = xi_ld32(XI_PTR(unsigned char *, eax) + (2440));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t136));
    pnx_esp = pnx_sp0_src - 0x1cu;

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t136) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t136) + (0))), (uint32_t)(uintptr_t)(t136));
E_1028b88e:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    t137 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2440));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t137));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    pnx_esp = pnx_sp0_src - 0x1cu;

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t137), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t137), 4u);
E_1028b8ac:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_1028b0ad: ;
E_1028b0ad:
    pnx_esp = pnx_sp0_src - 0x1cu;

    *out_eax = (sqgxShapeBegin_in_file_sqgxShape(eax, ebp, ebx, ecx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1028b0b2:
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2364));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x934u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2332));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2328));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2368));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t17));
    *out_eax = t17;
    pnx_esp = pnx_sp0_src - 0x1cu;

    t18 = (sqgxShapeBegin_step_M4fTranspose(t15, t14, t13, 1u, t16, t13, ebx, edi, esi, (pnx_esp - 0x1cu), t17, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), (*out_eax));
    eax = t18;
E_1028b0e2:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x934u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t19));
    *out_edx = t19;
    pnx_esp = pnx_sp0_src - 0x34u;

    *out_eax = (game_in_file_sqshDraw_a_shared_step_b(t19, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_edx);
    edx = t20;
E_1028b0f6:
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2364));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t21));
    pnx_esp = pnx_sp0_src - 0x3cu;

    *out_eax = (game_in_file_sqshDraw_a_shared_step_a(t21), 0u);
E_1028b107:
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1028b10a;
L_1028b8b4: ;
E_1028b8b4:
    if (ecx != 0u)
    {
E_1028b8bc:
        if (!(xi_ld8(XI_PTR(unsigned char *, eax) + (2608)) & 1u))
        {
            edi = 0u;
        }
        else
        {
E_1028b8ce:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (2396)) == 0u)
            {
E_1028b8d8:
                xi_st32(XI_PTR(unsigned char *, eax) + (2396), (uint32_t)(0xc00u));
                t138 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x958u;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t138));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
                t139 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2396)) * 0xcu;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t139));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
                pnx_esp = pnx_sp0_src - 0x1cu;

                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t139), 0x208u, 2u, 0u, (uint32_t)(uintptr_t)(t138));
E_1028b90b:
                eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028b910:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
            t140 = xi_ld32(XI_PTR(unsigned char *, eax) + (2392));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t140));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
            pnx_esp = pnx_sp0_src - 0x1cu;

            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0u, (uint32_t)(uintptr_t)(t140), 0xcu);
E_1028b92f:
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            edi = 1u;
        }
E_1028b934:
        t141 = xi_ld8(XI_PTR(unsigned char *, eax) + (2608));
        if ((t141 & 2u) != 0u)
        {
E_1028b93d:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (2404)) == 0u)
            {
E_1028b947:
                xi_st32(XI_PTR(unsigned char *, eax) + (2404), (uint32_t)(0xc00u));
                t142 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x960u;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t142));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
                t143 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2404)) * 0xcu;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t143));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
                pnx_esp = pnx_sp0_src - 0x1cu;

                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t143), 0x208u, 0x10u, 0u, (uint32_t)(uintptr_t)(t142));
E_1028b97b:
                eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028b980:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
            t144 = xi_ld32(XI_PTR(unsigned char *, eax) + (2400));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t144));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
            pnx_esp = pnx_sp0_src - 0x1cu;

            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t144), 0xcu);
            edi = edi + 1u;
E_1028b99c:
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        }
E_1028b9a1:
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) + 1u) <= 0) goto L_1028ba52;
        esi = 0u;
L_1028b9b2: ;
E_1028b9b2:
        t145 = xi_ld8(XI_PTR(unsigned char *, eax + esi * 4u + 0xa34u));
        if ((t145 & 4u) != 0u)
        {
E_1028b9c0:
            if (xi_ld32(XI_PTR(unsigned char *, eax + esi * 4u + 0x970u)) == 0u)
            {
E_1028b9cb:
                xi_st32(XI_PTR(unsigned char *, eax + esi * 4u + 0x970u), (uint32_t)(0xc00u));
                if (esi != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
                    ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
                    edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
E_1028b9f8:
                    t146 = ecx + esi * 4u + 0x968u;
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(t146));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x200u));
                    ecx = xi_ld32(XI_PTR(unsigned char *, ecx + esi * 4u + 0x970u));
                    loc_20 = t146;
                    loc_24 = 0u;
                    loc_28 = 0x200u;
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
                    ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
                    edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
E_1028b9e3:
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx + 0x968u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100u));
                    loc_20 = ecx + 0x968u;
                    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (2416));
                    loc_24 = esi;
                    loc_28 = 0x100u;
                }
E_1028ba0e:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx << 3u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                pnx_esp = pnx_sp0_src - 0x1cu;

                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ecx << 3u), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx << 3u), 0x208u, (uint32_t)(uintptr_t)(loc_28), (uint32_t)(uintptr_t)(loc_24), (uint32_t)(uintptr_t)(loc_20));
E_1028ba1b:
                eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028ba20:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
            t147 = xi_ld32(XI_PTR(unsigned char *, eax + esi * 4u + 0x968u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t147));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
            pnx_esp = pnx_sp0_src - 0x1cu;

            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t147), 8u);
            edi = edi + 1u;
E_1028ba3d:
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        }
E_1028ba42:
        if ((int32_t)(esi + 1u) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (2840)) + 1u))
        {
            esi = esi + 1u;
            goto L_1028b9b2;
        }
L_1028ba52: ;
E_1028ba52:
        t148 = xi_ld8(XI_PTR(unsigned char *, eax) + (2608));
        if ((t148 & 0x10u) != 0u)
        {
E_1028ba5b:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (2428)) == 0u)
            {
E_1028ba65:
                xi_st32(XI_PTR(unsigned char *, eax) + (2428), (uint32_t)(0xc00u));
                t149 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x978u;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t149));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
                t150 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2428)) * 0xcu;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t150));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
                pnx_esp = pnx_sp0_src - 0x1cu;

                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t150), 0x208u, 0u, 0u, (uint32_t)(uintptr_t)(t149));
E_1028ba99:
                eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028ba9e:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
            t151 = xi_ld32(XI_PTR(unsigned char *, eax) + (2424));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t151));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
            pnx_esp = pnx_sp0_src - 0x1cu;

            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t151), 0xcu);
            edi = edi + 1u;
E_1028baba:
            eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
        }
E_1028babf:
        t152 = xi_ld8(XI_PTR(unsigned char *, eax) + (2608));
        if ((t152 & 8u) != 0u)
        {
E_1028bac8:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (2444)) == 0u)
            {
E_1028bad2:
                xi_st32(XI_PTR(unsigned char *, eax) + (2444), (uint32_t)(0xc00u));
                t153 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x988u;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t153));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x208u));
                t154 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2444)) << 2u;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t154));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
                pnx_esp = pnx_sp0_src - 0x1cu;

                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t154), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(t154), 0x208u, 0u, 0u, (uint32_t)(uintptr_t)(t153));
E_1028bb03:
                eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
            }
E_1028bb08:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
            t155 = xi_ld32(XI_PTR(unsigned char *, eax) + (2440));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t155));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
            pnx_esp = pnx_sp0_src - 0x1cu;

            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t155), 4u);
        }
    }
L_1028bb21: ;
E_1028bb21:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
}
