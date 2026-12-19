/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "evb_delete_recorded_event_files_10004060.h"
#include "evb_build_record_dir_path_10004dd0.h"
#include "fn_10311ef0_10311ef0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_10312031_10312031.h"
#include "fn_103121bf_103121bf.h"
#include "recv_0x00D_char_pc_update_10099ae0.h"
#include "recv_0x00E_char_npc_update_1009b550.h"
#include "recv_0x032_event_100a0200.h"
#include "recv_0x033_eventstr_100a03c0.h"
#include "recv_0x034_eventnum_100a02d0.h"

void evb_delete_recorded_event_files(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[798380];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 798340;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c2e18;
    uint32_t loc_c2e1c;
    uint32_t loc_c2e20;
    uint32_t loc_c2e24;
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
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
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
    case 0x1000406au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1000406a;
    case 0x1000408cu: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-798244)); in_esi = xi_ld32(pnx_sp0 + (-798240)); in_ebp = xi_ld32(pnx_sp0 + (-798236)); *out_ebp = xi_ld32(pnx_sp0 + (-798236)); *out_edi = xi_ld32(pnx_sp0 + (-798244)); *out_esi = xi_ld32(pnx_sp0 + (-798240)); goto E_1000408c;
    case 0x1000409bu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-798244)); in_esi = xi_ld32(pnx_sp0 + (-798240)); in_ebp = xi_ld32(pnx_sp0 + (-798236)); *out_ebp = xi_ld32(pnx_sp0 + (-798236)); *out_edi = xi_ld32(pnx_sp0 + (-798244)); *out_esi = xi_ld32(pnx_sp0 + (-798240)); goto E_1000409b;
    case 0x100040aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100040aa;
    case 0x100040b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100040b4;
    case 0x100040cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100040ca;
    case 0x100040d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100040d5;
    case 0x100040e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100040e1;
    case 0x100040ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100040eb;
    case 0x100040f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100040f5;
    case 0x10004100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10004100;
    case 0x10004104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10004104;
    case 0x1000410bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000410b;
    case 0x10004120u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-798244)); in_esi = xi_ld32(pnx_sp0 + (-798240)); in_ebp = xi_ld32(pnx_sp0 + (-798236)); *out_ebp = xi_ld32(pnx_sp0 + (-798236)); *out_edi = xi_ld32(pnx_sp0 + (-798244)); *out_esi = xi_ld32(pnx_sp0 + (-798240)); goto E_10004120;
    case 0x1000412fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000412f;
    case 0x10004139u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10004139;
    case 0x1000414fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000414f;
    case 0x1000415au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000415a;
    case 0x10004165u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004165;
    case 0x10004173u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004173;
    case 0x10004185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004185;
    case 0x1000418cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000418c;
    case 0x1000419eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000419e;
    case 0x100041a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100041a5;
    case 0x100041bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100041bc;
    case 0x100041c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100041c6;
    case 0x100041d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100041d5;
    case 0x100041deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100041de;
    case 0x100041f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100041f2;
    case 0x100041f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100041f8;
    case 0x10004202u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004202;
    case 0x1000420du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000420d;
    case 0x10004215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10004215;
    case 0x1000421cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1000421c;
    case 0x10004227u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-798244)); in_esi = xi_ld32(pnx_sp0 + (-798240)); in_ebp = xi_ld32(pnx_sp0 + (-798236)); *out_ebp = xi_ld32(pnx_sp0 + (-798236)); *out_edi = xi_ld32(pnx_sp0 + (-798244)); *out_esi = xi_ld32(pnx_sp0 + (-798240)); goto E_10004227;
    case 0x10004236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004236;
    case 0x10004240u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004240;
    case 0x10004256u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004256;
    case 0x10004261u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004261;
    case 0x10004267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004267;
    case 0x10004275u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004275;
    case 0x10004287u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004287;
    case 0x10004292u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004292;
    case 0x100042a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100042a4;
    case 0x100042afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100042af;
    case 0x100042c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100042c1;
    case 0x100042c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100042c8;
    case 0x100042dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100042da;
    case 0x100042e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100042e5;
    case 0x100042fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100042fc;
    case 0x10004306u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004306;
    case 0x10004315u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004315;
    case 0x10004322u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004322;
    case 0x10004337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004337;
    case 0x10004346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004346;
    case 0x10004358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004358;
    case 0x1000435eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000435e;
    case 0x10004384u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004384;
    case 0x10004389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004389;
    case 0x100043a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100043a0;
    case 0x100043aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100043aa;
    case 0x100043b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100043b9;
    case 0x100043c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100043c2;
    case 0x100043d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100043d7;
    case 0x100043e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100043e6;
    case 0x100043f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100043f8;
    case 0x100043feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100043fe;
    case 0x10004424u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004424;
    case 0x1000442du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000442d;
    case 0x10004438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004438;
    case 0x10004440u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10004440;
    case 0x10004447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10004447;
    case 0x10004452u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-798244)); in_esi = xi_ld32(pnx_sp0 + (-798240)); in_ebp = xi_ld32(pnx_sp0 + (-798236)); *out_ebp = xi_ld32(pnx_sp0 + (-798236)); *out_edi = xi_ld32(pnx_sp0 + (-798244)); *out_esi = xi_ld32(pnx_sp0 + (-798240)); goto E_10004452;
    case 0x10004461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004461;
    case 0x1000446bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000446b;
    case 0x10004481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004481;
    case 0x1000448cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000448c;
    case 0x10004492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004492;
    case 0x100044a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100044a0;
    case 0x100044b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100044b2;
    case 0x100044bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100044bd;
    case 0x100044cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100044cf;
    case 0x100044dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100044da;
    case 0x100044ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100044ec;
    case 0x100044f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100044f7;
    case 0x10004509u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004509;
    case 0x10004514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004514;
    case 0x1000452bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000452b;
    case 0x10004535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004535;
    case 0x10004544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004544;
    case 0x10004551u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004551;
    case 0x10004566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004566;
    case 0x10004575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004575;
    case 0x10004584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004584;
    case 0x1000458au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000458a;
    case 0x100045adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100045ad;
    case 0x100045b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100045b2;
    case 0x100045c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100045c9;
    case 0x100045d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100045d3;
    case 0x100045e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100045e2;
    case 0x100045efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100045ef;
    case 0x10004604u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004604;
    case 0x10004616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004616;
    case 0x10004628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004628;
    case 0x1000462eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000462e;
    case 0x10004657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004657;
    case 0x1000465cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000465c;
    case 0x10004673u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004673;
    case 0x1000467du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000467d;
    case 0x1000468cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1000468c;
    case 0x10004695u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004695;
    case 0x100046aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100046aa;
    case 0x100046bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100046bc;
    case 0x100046ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100046ce;
    case 0x100046d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100046d4;
    case 0x100046fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100046fd;
    case 0x10004706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004706;
    case 0x10004711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10004711;
    case 0x10004719u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10004719;
    case 0x10004720u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c2e24 = xi_ld32(pnx_sp0 + (-798244)); loc_c2e20 = xi_ld32(pnx_sp0 + (-798240)); loc_c2e1c = xi_ld32(pnx_sp0 + (-798236)); loc_c2e18 = xi_ld32(pnx_sp0 + (-798232)); goto E_10004720;
    default: break;
    }
E_10004060:
E_1000406a:
    xi_st32(pnx_sp0 + (-798232), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-798236), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-798240), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-798244), (uint32_t)(in_edi));
    XI_GLOBAL(uint32_t, 0x10455afcu) = (uint32_t)(arg1);
;
    XI_GLOBAL(uint32_t, 0x10455b00u) = (uint32_t)(0u);
;
    if (arg1 + 1u > 0xbu)
    {
        eax = arg1 + 1u;
        edx = in_edx;
        loc_c2e18 = in_ebx;
        loc_c2e1c = in_ebp;
        loc_c2e20 = in_esi;
        loc_c2e24 = in_edi;
        goto L_10004720;
    }
E_1000408c:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1000472cu + xi_ld8(XI_PTR(unsigned char *, 0x10004740u + arg1 + 1u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1000409bu: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10004740u + arg1 + 1u)); goto L_1000409b;
    case 0x10004120u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10004740u + arg1 + 1u)); goto L_10004120;
    case 0x10004227u: goto L_10004227;
    case 0x10004452u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x10004740u + arg1 + 1u)); goto L_10004452;
    case 0x10004720u: eax = arg1 + 1u; edx = in_edx; loc_c2e18 = in_ebx; loc_c2e1c = in_ebp; loc_c2e20 = in_esi; loc_c2e24 = in_edi; goto L_10004720;
    default: XI_TRAP(0x10004094u, "switch");
    }
    return;
L_1000409b: ;
E_1000409b:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7f4u));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_ebx = in_ebx;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (-798312), xi_ld32(pnx_sp0 + (-798232)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0x1034f7f4u, in_edi, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t157 = (*out_ecx);
    t158 = (*out_edx);
    ecx = t157;
    edx = t158;
E_100040aa:
    xi_st32(pnx_sp0 + (-798256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798232), xi_ld32(pnx_sp0 + (-798252)));
    t159 = (evb_build_record_dir_path((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0u);
    eax = t159;
E_100040b4:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798252), xi_ld32(pnx_sp0 + (-798244)));
    t160 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329128u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));   /* kernel32.dll!FindFirstFileA */
    t161 = (*out_ecx);
    t162 = (*out_edx);
    eax = t160;
    ecx = t161;
    edx = t162;
E_100040ca:
    if (eax == 0xffffffffu)
    {
        loc_c2e18 = xi_ld32(pnx_sp0 + (-798232));
        loc_c2e1c = xi_ld32(pnx_sp0 + (-798236));
        loc_c2e20 = xi_ld32(pnx_sp0 + (-798240));
        loc_c2e24 = xi_ld32(pnx_sp0 + (-798244));
        goto L_10004720;
    }
    esi = eax;
E_100040d5:
    ebp = (XI_GLOBAL(uint32_t, 0x10329124u));
    edi = (XI_GLOBAL(uint32_t, 0x10329120u));
L_100040e1: ;
E_100040e1:
    if ((xi_ld8(pnx_sp0 + (-797912)) & 0x10u) == 0u)
    {
E_100040eb:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798244)));
        t163 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
        t164 = (*out_edx);
        eax = t163;
        edx = t164;
    }
E_100040f5:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798244)));
    t165 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
    t166 = (*out_ecx);
    t167 = (*out_edx);
    eax = t165;
    ecx = t166;
    edx = t167;
E_10004100:
    if (eax != 0u) goto L_100040e1;
E_10004104:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798244)));
    t168 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032911cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!FindClose */
    t169 = (*out_edx);
    eax = t168;
    edx = t169;
E_1000410b:
    t170 = xi_ld32(pnx_sp0 + (-798236));
    t171 = xi_ld32(pnx_sp0 + (-798240));
    t172 = xi_ld32(pnx_sp0 + (-798244));
    XI_GLOBAL(uint32_t, 0x10455afcu) = (uint32_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-798232));
    *out_esi = t171;
    *out_edi = t172;
    *out_ebp = t170;
    *out_edx = edx;
    return;
L_10004120: ;
E_10004120:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7ecu));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_ebx = in_ebx;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798232)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0x1034f7ecu, in_edi, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t128 = (*out_ecx);
    t129 = (*out_edx);
    ecx = t128;
    edx = t129;
E_1000412f:
    xi_st32(pnx_sp0 + (-798256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798232), xi_ld32(pnx_sp0 + (-798252)));
    t130 = (evb_build_record_dir_path((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0u);
    eax = t130;
E_10004139:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798252), xi_ld32(pnx_sp0 + (-798244)));
    t131 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329128u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));   /* kernel32.dll!FindFirstFileA */
    t132 = (*out_ecx);
    t133 = (*out_edx);
    eax = t131;
    ecx = t132;
    edx = t133;
E_1000414f:
    if (eax == 0xffffffffu)
    {
        loc_c2e18 = xi_ld32(pnx_sp0 + (-798232));
        loc_c2e1c = xi_ld32(pnx_sp0 + (-798236));
        loc_c2e20 = xi_ld32(pnx_sp0 + (-798240));
        loc_c2e24 = xi_ld32(pnx_sp0 + (-798244));
        goto L_10004720;
    }
    ebx = eax;
E_1000415a:
    ebp = (XI_GLOBAL(uint32_t, 0x10329120u));
L_10004165: ;
E_10004165:
    if ((xi_ld8(pnx_sp0 + (-797912)) & 0x10u) == 0u)
    {
E_10004173:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7e8u));
        xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798224)));
        t134 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), 0x1034f7e8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), (*out_ecx), edi, edx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t135 = (*out_ecx);
        t136 = (*out_edx);
        eax = t134;
        ecx = t135;
        edx = t136;
E_10004185:
        if (eax != 0u) goto L_100041a5;
E_1000418c:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7e4u));
        xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868));
        xi_st32(pnx_sp0 + (798224), xi_ld32(pnx_sp0 + (-798224)));
        t137 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), 0x1034f7e4u, eax, (*out_ecx), edi, edx, esi, eax, edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t138 = (*out_ecx);
        t139 = (*out_edx);
        eax = t137;
        ecx = t138;
        edx = t139;
E_1000419e:
        if (eax == 0u) goto L_10004202;
L_100041a5: ;
E_100041a5:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
        xi_st32(pnx_sp0 + (-798252), (uint32_t)(0x1034f7e0u));
        xi_st32(pnx_sp0 + (-798256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868));
        xi_st32(pnx_sp0 + (798224), xi_ld32(pnx_sp0 + (-798236)));
        t140 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0x1034f7e0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t141 = (*out_edx);
        eax = t140;
        edx = t141;
E_100041bc:
        xi_st32(pnx_sp0 + (-798260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798256)));
        t142 = (evb_build_record_dir_path((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0u);
        t143 = (*out_ecx);
        eax = t142;
        ecx = t143;
E_100041c6:
        xi_st32(pnx_sp0 + (-798264), (uint32_t)(0x1034f2d0u));
        xi_st32(pnx_sp0 + (-798268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
        xi_st32(pnx_sp0 + (798256), xi_ld32(pnx_sp0 + (-798248)));
        t144 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172)), 0x1034f2d0u, eax, ecx, edx), 0u);
        t145 = (*out_ecx);
        t146 = (*out_edx);
        eax = t144;
        ecx = t145;
        edx = t146;
E_100041d5:
        if (eax != 0u)
        {
            esi = eax;
E_100041de:
            xi_st32(pnx_sp0 + (-798248), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-798252), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-798256), (uint32_t)(0x40e38u));
            xi_st32(pnx_sp0 + (-798260), (uint32_t)(0x10414cc0u));
            XI_GLOBAL(uint32_t, 0x104dfd98u) = (uint32_t)(0x10414cc0u);
;
            *out_eax = eax;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (798248), xi_ld32(pnx_sp0 + (-798236)));
            t147 = (fn_103121bf(0x10414cc0u, 0x40e38u, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t148 = (*out_ecx);
            t149 = (*out_edx);
            eax = t147;
            ecx = t148;
            edx = t149;
E_100041f2:
            xi_st32(pnx_sp0 + (-798264), (uint32_t)(esi));
            *out_edi = 0x10414cc0u;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798252)));
            fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
            t150 = (*out_ecx);
            t151 = (*out_edx);
            ecx = t150;
            edx = t151;
E_100041f8:
            XI_GLOBAL(uint8_t, 0x10482f43u) = (uint8_t)(1u);
;
        }
    }
L_10004202: ;
E_10004202:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)(ebx));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (798252), xi_ld32(pnx_sp0 + (-798244)));
    t152 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
    t153 = (*out_ecx);
    t154 = (*out_edx);
    eax = t152;
    ecx = t153;
    edx = t154;
E_1000420d:
    if (eax != 0u) goto L_10004165;
E_10004215:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798244)));
    t155 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032911cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));   /* kernel32.dll!FindClose */
    t156 = (*out_edx);
    eax = t155;
    edx = t156;
E_1000421c:
    *out_ebx = xi_ld32(pnx_sp0 + (-798232));
    *out_esi = xi_ld32(pnx_sp0 + (-798240));
    *out_edi = xi_ld32(pnx_sp0 + (-798244));
    *out_ebp = xi_ld32(pnx_sp0 + (-798236));
    *out_edx = edx;
    return;
L_10004227: ;
E_10004227:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7d8u));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_ebx = in_ebx;
    *out_eax = arg1 + 1u;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798232)));
    t73 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0x1034f7d8u, in_edi, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t74 = (*out_ecx);
    eax = t73;
    ecx = t74;
E_10004236:
    xi_st32(pnx_sp0 + (-798256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    xi_st32(pnx_sp0 + (798232), xi_ld32(pnx_sp0 + (-798252)));
    (evb_build_record_dir_path((uint32_t)(uintptr_t)(pnx_sp0 + (-798172))), 0u);
    t75 = (*out_edx);
    edx = t75;
E_10004240:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (798252), xi_ld32(pnx_sp0 + (-798244)));
    t76 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329128u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));   /* kernel32.dll!FindFirstFileA */
    t77 = (*out_ecx);
    t78 = (*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
E_10004256:
    if (eax == 0xffffffffu)
    {
        loc_c2e18 = xi_ld32(pnx_sp0 + (-798232));
        loc_c2e1c = xi_ld32(pnx_sp0 + (-798236));
        loc_c2e20 = xi_ld32(pnx_sp0 + (-798240));
        loc_c2e24 = xi_ld32(pnx_sp0 + (-798244));
        goto L_10004720;
    }
    ebp = eax;
E_10004261:
    ebx = (XI_GLOBAL(uint32_t, 0x10329120u));
L_10004267: ;
E_10004267:
    if ((xi_ld8(pnx_sp0 + (-797912)) & 0x10u) == 0u)
    {
E_10004275:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7d4u));
        xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798224)));
        t79 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), 0x1034f7d4u, eax, (*out_ecx), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), esi, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t80 = (*out_ecx);
        t81 = (*out_edx);
        eax = t79;
        ecx = t80;
        edx = t81;
E_10004287:
        if (eax != 0u) goto L_10004389;
E_10004292:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7d0u));
        xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
        xi_st32(pnx_sp0 + (798224), xi_ld32(pnx_sp0 + (-798224)));
        t82 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), 0x1034f7d0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), (*out_ecx), edi, edx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t83 = (*out_edx);
        eax = t82;
        edx = t83;
E_100042a4:
        if (eax != 0u) goto L_10004389;
E_100042af:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7ccu));
        xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868));
        xi_st32(pnx_sp0 + (798224), xi_ld32(pnx_sp0 + (-798224)));
        t84 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), 0x1034f7ccu, eax, (*out_ecx), edi, edx, esi, eax, edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t85 = (*out_ecx);
        t86 = (*out_edx);
        eax = t84;
        ecx = t85;
        edx = t86;
E_100042c1:
        if (eax != 0u) goto L_100042e5;
E_100042c8:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7c8u));
        xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (798224), xi_ld32(pnx_sp0 + (-798224)));
        t87 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), 0x1034f7c8u, eax, (*out_ecx), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), esi, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t88 = (*out_ecx);
        t89 = (*out_edx);
        eax = t87;
        ecx = t88;
        edx = t89;
E_100042da:
        if (eax == 0u) goto L_1000442d;
L_100042e5: ;
E_100042e5:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
        xi_st32(pnx_sp0 + (-798252), (uint32_t)(0x1034f7e0u));
        xi_st32(pnx_sp0 + (-798256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
        xi_st32(pnx_sp0 + (798224), xi_ld32(pnx_sp0 + (-798236)));
        t90 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0x1034f7e0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t91 = (*out_ecx);
        eax = t90;
        ecx = t91;
E_100042fc:
        xi_st32(pnx_sp0 + (-798260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
        xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798256)));
        (evb_build_record_dir_path((uint32_t)(uintptr_t)(pnx_sp0 + (-798172))), 0u);
        t92 = (*out_ecx);
        t93 = (*out_edx);
        ecx = t92;
        edx = t93;
E_10004306:
        xi_st32(pnx_sp0 + (-798264), (uint32_t)(0x1034f2d0u));
        xi_st32(pnx_sp0 + (-798268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (798256), xi_ld32(pnx_sp0 + (-798248)));
        t94 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172)), 0x1034f2d0u, eax, ecx, edx), 0u);
        t95 = (*out_ecx);
        t96 = (*out_edx);
        eax = t94;
        ecx = t95;
        edx = t96;
E_10004315:
        if (eax == 0u) goto L_1000442d;
        esi = eax;
E_10004322:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-798252), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-798256), (uint32_t)(0x40e38u));
        xi_st32(pnx_sp0 + (-798260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-531568))));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-531568));
        xi_st32(pnx_sp0 + (798248), xi_ld32(pnx_sp0 + (-798236)));
        t97 = (fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-531568)), 0x40e38u, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t98 = (*out_ecx);
        eax = t97;
        ecx = t98;
E_10004337:
        xi_st32(pnx_sp0 + (-798264), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-798268), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-798272), (uint32_t)(0x1cu));
        xi_st32(pnx_sp0 + (-798276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798200))));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798252)));
        (fn_103121bf((uint32_t)(uintptr_t)(pnx_sp0 + (-798200)), 0x1cu, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-798200)), esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t99 = (*out_ecx);
        t100 = (*out_edx);
        ecx = t99;
        edx = t100;
E_10004346:
        xi_st32(pnx_sp0 + (-798280), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-798284), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-798288), (uint32_t)(0x48u));
        xi_st32(pnx_sp0 + (-798292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (798252), xi_ld32(pnx_sp0 + (-798268)));
        t101 = (fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536)), 0x48u, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t102 = (*out_ecx);
        t103 = (*out_edx);
        eax = t101;
        ecx = t102;
        edx = t103;
E_10004358:
        xi_st32(pnx_sp0 + (-798296), (uint32_t)(esi));
        *out_edi = 0u;
        xi_st32(pnx_sp0 + (798268), xi_ld32(pnx_sp0 + (-798284)));
        fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
E_1000435e:
        xi_st32(pnx_sp0 + (-798300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536))));
        xi_st32(pnx_sp0 + (-798304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798200))));
        xi_st32(pnx_sp0 + (-798308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-531568))));
        t104 = (XI_GLOBAL(uint32_t, 0x10455afcu));
        XI_GLOBAL(uint32_t, 0x10455afcu) = (uint32_t)(0u);
;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536));
        xi_st32(pnx_sp0 + (798284), xi_ld32(pnx_sp0 + (-798144)));
        t105 = recv_0x00E_char_npc_update(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-531568)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798200)), ebp, ebx, edi, (*out_edx), esi, in_zf, ebp, ebx, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t106 = (*out_ecx);
        eax = t105;
        ecx = t106;
        esi = t104;
E_10004384:
L_10004424: ;
E_10004424:
        XI_GLOBAL(uint32_t, 0x10455afcu) = (uint32_t)(esi);
;
    }
L_1000442d: ;
E_1000442d:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912));
    xi_st32(pnx_sp0 + (798144), xi_ld32(pnx_sp0 + (-798244)));
    t123 = pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
    t124 = (*out_ecx);
    t125 = (*out_edx);
    eax = t123;
    ecx = t124;
    edx = t125;
E_10004438:
    if (eax != 0u) goto L_10004267;
E_10004440:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798244)));
    t126 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032911cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));   /* kernel32.dll!FindClose */
    t127 = (*out_edx);
    eax = t126;
    edx = t127;
E_10004447:
    *out_ebx = xi_ld32(pnx_sp0 + (-798232));
    *out_esi = xi_ld32(pnx_sp0 + (-798240));
    *out_edi = xi_ld32(pnx_sp0 + (-798244));
    *out_ebp = xi_ld32(pnx_sp0 + (-798236));
    *out_edx = edx;
    return;
L_10004389: ;
E_10004389:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-798256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798236)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0x1034f7e0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-797868)), eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t107 = (*out_ecx);
    t108 = (*out_edx);
    ecx = t107;
    edx = t108;
E_100043a0:
    xi_st32(pnx_sp0 + (-798260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798256)));
    t109 = (evb_build_record_dir_path((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0u);
    t110 = (*out_edx);
    eax = t109;
    edx = t110;
E_100043aa:
    xi_st32(pnx_sp0 + (-798264), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-798268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798256), xi_ld32(pnx_sp0 + (-798248)));
    t111 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172)), 0x1034f2d0u, eax, ecx, edx), 0u);
    t112 = (*out_ecx);
    eax = t111;
    ecx = t112;
E_100043b9:
    if (eax == 0u) goto L_1000442d;
    esi = eax;
E_100043c2:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-798256), (uint32_t)(0x40e38u));
    xi_st32(pnx_sp0 + (-798260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797352))));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (798248), xi_ld32(pnx_sp0 + (-798236)));
    (fn_103121bf((uint32_t)(uintptr_t)(pnx_sp0 + (-797352)), 0x40e38u, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-797352)), esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t113 = (*out_ecx);
    t114 = (*out_edx);
    ecx = t113;
    edx = t114;
E_100043d7:
    xi_st32(pnx_sp0 + (-798264), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-798268), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-798272), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-798276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228));
    xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798252)));
    t115 = (fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228)), 0x1cu, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t116 = (*out_edx);
    eax = t115;
    edx = t116;
E_100043e6:
    xi_st32(pnx_sp0 + (-798280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-798284), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-798288), (uint32_t)(0x5cu));
    xi_st32(pnx_sp0 + (-798292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464));
    xi_st32(pnx_sp0 + (798252), xi_ld32(pnx_sp0 + (-798268)));
    t117 = (fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464)), 0x5cu, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t118 = (*out_ecx);
    t119 = (*out_edx);
    eax = t117;
    ecx = t118;
    edx = t119;
E_100043f8:
    xi_st32(pnx_sp0 + (-798296), (uint32_t)(esi));
    *out_edi = 0u;
    xi_st32(pnx_sp0 + (798268), xi_ld32(pnx_sp0 + (-798284)));
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
E_100043fe:
    xi_st32(pnx_sp0 + (-798300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464))));
    xi_st32(pnx_sp0 + (-798304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228))));
    xi_st32(pnx_sp0 + (-798308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797352))));
    t120 = (XI_GLOBAL(uint32_t, 0x10455afcu));
    XI_GLOBAL(uint32_t, 0x10455afcu) = (uint32_t)(0u);
;
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797352));
    xi_st32(pnx_sp0 + (798284), xi_ld32(pnx_sp0 + (-798192)));
    t121 = recv_0x00D_char_pc_update(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797352)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228)), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t122 = (*out_ecx);
    eax = t121;
    ecx = t122;
    esi = t120;
    goto L_10004424;
L_10004452: ;
E_10004452:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7bcu));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (798192), xi_ld32(pnx_sp0 + (-798232)));
    t2 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0x1034f7bcu, in_edi, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10004461:
    xi_st32(pnx_sp0 + (-798256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    xi_st32(pnx_sp0 + (798232), xi_ld32(pnx_sp0 + (-798252)));
    (evb_build_record_dir_path((uint32_t)(uintptr_t)(pnx_sp0 + (-798172))), 0u);
    t4 = (*out_ecx);
    ecx = t4;
E_1000446b:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912));
    xi_st32(pnx_sp0 + (798252), xi_ld32(pnx_sp0 + (-798244)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329128u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));   /* kernel32.dll!FindFirstFileA */
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10004481:
    if (eax == 0xffffffffu)
    {
        loc_c2e18 = xi_ld32(pnx_sp0 + (-798232));
        loc_c2e1c = xi_ld32(pnx_sp0 + (-798236));
        loc_c2e20 = xi_ld32(pnx_sp0 + (-798240));
        loc_c2e24 = xi_ld32(pnx_sp0 + (-798244));
    }
    else
    {
        ebp = eax;
E_1000448c:
        ebx = (XI_GLOBAL(uint32_t, 0x10329120u));
L_10004492: ;
E_10004492:
        if ((xi_ld8(pnx_sp0 + (-797912)) & 0x10u) == 0u)
        {
E_100044a0:
            xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7b8u));
            xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868));
            xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798224)));
            t8 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), 0x1034f7b8u, eax, (*out_ecx), edi, edx, esi, eax, edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t9 = (*out_ecx);
            eax = t8;
            ecx = t9;
E_100044b2:
            if (eax != 0u) goto L_1000465c;
E_100044bd:
            xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7b4u));
            xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (798224), xi_ld32(pnx_sp0 + (-798224)));
            t10 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), 0x1034f7b4u, eax, (*out_ecx), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), esi, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
E_100044cf:
            if (eax != 0u) goto L_1000465c;
E_100044da:
            xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f2a4u));
            xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
            xi_st32(pnx_sp0 + (798224), xi_ld32(pnx_sp0 + (-798224)));
            t13 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), 0x1034f2a4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), (*out_ecx), edi, edx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
E_100044ec:
            if (eax != 0u) goto L_100045b2;
E_100044f7:
            xi_st32(pnx_sp0 + (-798248), (uint32_t)(0x1034f7b0u));
            xi_st32(pnx_sp0 + (-798252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868));
            xi_st32(pnx_sp0 + (798224), xi_ld32(pnx_sp0 + (-798224)));
            t15 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), 0x1034f7b0u, eax, (*out_ecx), edi, edx, esi, eax, edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
E_10004509:
            if (eax != 0u) goto L_100045b2;
E_10004514:
            xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
            xi_st32(pnx_sp0 + (-798252), (uint32_t)(0x1034f7e0u));
            xi_st32(pnx_sp0 + (-798256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868));
            xi_st32(pnx_sp0 + (798224), xi_ld32(pnx_sp0 + (-798236)));
            t18 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0x1034f7e0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t19 = (*out_edx);
            eax = t18;
            edx = t19;
E_1000452b:
            xi_st32(pnx_sp0 + (-798260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798256)));
            t20 = (evb_build_record_dir_path((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0u);
            t21 = (*out_ecx);
            eax = t20;
            ecx = t21;
E_10004535:
            xi_st32(pnx_sp0 + (-798264), (uint32_t)(0x1034f2d0u));
            xi_st32(pnx_sp0 + (-798268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
            xi_st32(pnx_sp0 + (798256), xi_ld32(pnx_sp0 + (-798248)));
            t22 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172)), 0x1034f2d0u, eax, ecx, edx), 0u);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
E_10004544:
            if (eax == 0u) goto L_10004706;
            esi = eax;
E_10004551:
            xi_st32(pnx_sp0 + (-798248), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-798252), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-798256), (uint32_t)(0x40e38u));
            xi_st32(pnx_sp0 + (-798260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797352))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797352));
            xi_st32(pnx_sp0 + (798248), xi_ld32(pnx_sp0 + (-798236)));
            t25 = (fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797352)), 0x40e38u, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
E_10004566:
            xi_st32(pnx_sp0 + (-798264), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-798268), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-798272), (uint32_t)(0x1cu));
            xi_st32(pnx_sp0 + (-798276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228));
            xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798252)));
            t27 = (fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228)), 0x1cu, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t28 = (*out_ecx);
            eax = t27;
            ecx = t28;
E_10004575:
            xi_st32(pnx_sp0 + (-798280), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-798284), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-798288), (uint32_t)(0x14u));
            xi_st32(pnx_sp0 + (-798292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798200))));
            *out_eax = eax;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (798252), xi_ld32(pnx_sp0 + (-798268)));
            t29 = (fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798200)), 0x14u, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798200)), esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t30 = (*out_ecx);
            t31 = (*out_edx);
            eax = t29;
            ecx = t30;
            edx = t31;
E_10004584:
            xi_st32(pnx_sp0 + (-798296), (uint32_t)(esi));
            *out_edi = 0u;
            xi_st32(pnx_sp0 + (798268), xi_ld32(pnx_sp0 + (-798284)));
            fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
E_1000458a:
            xi_st32(pnx_sp0 + (-798300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798200))));
            xi_st32(pnx_sp0 + (-798304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228))));
            xi_st32(pnx_sp0 + (-798308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797352))));
            t32 = (XI_GLOBAL(uint32_t, 0x10455afcu));
            XI_GLOBAL(uint32_t, 0x10455afcu) = (uint32_t)(0u);
;
            *out_ebx = ebx;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798200));
            xi_st32(pnx_sp0 + (798284), xi_ld32(pnx_sp0 + (-798296)));
            t33 = recv_0x032_event(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797352)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798228)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798200)), eax, ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798200)), 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t34 = (*out_ecx);
            eax = t33;
            ecx = t34;
            esi = t32;
E_100045ad:
L_100046fd: ;
E_100046fd:
            XI_GLOBAL(uint32_t, 0x10455afcu) = (uint32_t)(esi);
;
        }
L_10004706: ;
E_10004706:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
        xi_st32(pnx_sp0 + (-798252), (uint32_t)(ebp));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912));
        xi_st32(pnx_sp0 + (798296), xi_ld32(pnx_sp0 + (-798244)));
        t68 = pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797912))));
        t69 = (*out_ecx);
        t70 = (*out_edx);
        eax = t68;
        ecx = t69;
        edx = t70;
E_10004711:
        if (eax != 0u) goto L_10004492;
E_10004719:
        xi_st32(pnx_sp0 + (-798248), (uint32_t)(ebp));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798244)));
        t71 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032911cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));   /* kernel32.dll!FindClose */
        t72 = (*out_edx);
        eax = t71;
        edx = t72;
        loc_c2e18 = xi_ld32(pnx_sp0 + (-798232));
        loc_c2e1c = xi_ld32(pnx_sp0 + (-798236));
        loc_c2e20 = xi_ld32(pnx_sp0 + (-798240));
        loc_c2e24 = xi_ld32(pnx_sp0 + (-798244));
    }
L_10004720: ;
E_10004720:
    *out_ebx = loc_c2e18;
    *out_esi = loc_c2e20;
    *out_edi = loc_c2e24;
    *out_ebp = loc_c2e1c;
    *out_edx = edx;
    return;
L_100045b2: ;
E_100045b2:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-798256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798244), xi_ld32(pnx_sp0 + (-798236)));
    t35 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0x1034f7e0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868)), eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t36 = (*out_ecx);
    eax = t35;
    ecx = t36;
E_100045c9:
    xi_st32(pnx_sp0 + (-798260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798256)));
    (evb_build_record_dir_path((uint32_t)(uintptr_t)(pnx_sp0 + (-798172))), 0u);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    ecx = t37;
    edx = t38;
E_100045d3:
    xi_st32(pnx_sp0 + (-798264), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-798268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (798256), xi_ld32(pnx_sp0 + (-798248)));
    t39 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172)), 0x1034f2d0u, eax, ecx, edx), 0u);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_100045e2:
    if (eax == 0u) goto L_10004706;
    esi = eax;
E_100045ef:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-798256), (uint32_t)(0x40e38u));
    xi_st32(pnx_sp0 + (-798260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-531568))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-531568));
    xi_st32(pnx_sp0 + (798248), xi_ld32(pnx_sp0 + (-798236)));
    t42 = (fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-531568)), 0x40e38u, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t43 = (*out_ecx);
    eax = t42;
    ecx = t43;
E_10004604:
    xi_st32(pnx_sp0 + (-798264), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-798268), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-798272), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-798276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797564))));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798252)));
    (fn_103121bf((uint32_t)(uintptr_t)(pnx_sp0 + (-797564)), 0x1cu, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-797564)), esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
E_10004616:
    xi_st32(pnx_sp0 + (-798280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-798284), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-798288), (uint32_t)(0x70u));
    xi_st32(pnx_sp0 + (-798292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (798252), xi_ld32(pnx_sp0 + (-798268)));
    t46 = (fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464)), 0x70u, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
E_10004628:
    xi_st32(pnx_sp0 + (-798296), (uint32_t)(esi));
    *out_edi = 0u;
    xi_st32(pnx_sp0 + (798268), xi_ld32(pnx_sp0 + (-798284)));
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
E_1000462e:
    xi_st32(pnx_sp0 + (-798300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464))));
    xi_st32(pnx_sp0 + (-798304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797564))));
    xi_st32(pnx_sp0 + (-798308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-531568))));
    t49 = (XI_GLOBAL(uint32_t, 0x10455afcu));
    XI_GLOBAL(uint32_t, 0x10455afcu) = (uint32_t)(0u);
;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464));
    xi_st32(pnx_sp0 + (798284), xi_ld32(pnx_sp0 + (-798296)));
    t50 = recv_0x033_eventstr((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-531568)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797564)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-531568)), ebp, ebx, edi, (*out_edx), esi, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797464)), 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t51 = (*out_ecx);
    eax = t50;
    ecx = t51;
    esi = t49;
E_10004657:
    goto L_100046fd;
L_1000465c: ;
E_1000465c:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868))));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-798256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797868));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798296), xi_ld32(pnx_sp0 + (-798236)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0x1034f7e0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-797868)), eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    ecx = t52;
    edx = t53;
E_10004673:
    xi_st32(pnx_sp0 + (-798260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798256)));
    t54 = (evb_build_record_dir_path((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))), 0u);
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_1000467d:
    xi_st32(pnx_sp0 + (-798264), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-798268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172));
    xi_st32(pnx_sp0 + (798256), xi_ld32(pnx_sp0 + (-798248)));
    t56 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-798172)), 0x1034f2d0u, eax, ecx, edx), 0u);
    t57 = (*out_ecx);
    eax = t56;
    ecx = t57;
E_1000468c:
    if (eax == 0u) goto L_10004706;
    esi = eax;
E_10004695:
    xi_st32(pnx_sp0 + (-798248), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-798252), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-798256), (uint32_t)(0x40e38u));
    xi_st32(pnx_sp0 + (-798260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-265784))));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (798248), xi_ld32(pnx_sp0 + (-798236)));
    (fn_103121bf((uint32_t)(uintptr_t)(pnx_sp0 + (-265784)), 0x40e38u, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-265784)), esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    ecx = t58;
    edx = t59;
E_100046aa:
    xi_st32(pnx_sp0 + (-798264), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-798268), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-798272), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-798276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797592))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797592));
    xi_st32(pnx_sp0 + (798236), xi_ld32(pnx_sp0 + (-798252)));
    t60 = (fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797592)), 0x1cu, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_100046bc:
    xi_st32(pnx_sp0 + (-798280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-798284), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-798288), (uint32_t)(0x34u));
    xi_st32(pnx_sp0 + (-798292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536));
    xi_st32(pnx_sp0 + (798252), xi_ld32(pnx_sp0 + (-798268)));
    t62 = (fn_103121bf((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536)), 0x34u, 1u, esi, (*out_eax), ebx, (*out_ecx), edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_100046ce:
    xi_st32(pnx_sp0 + (-798296), (uint32_t)(esi));
    *out_edi = 0u;
    xi_st32(pnx_sp0 + (798268), xi_ld32(pnx_sp0 + (-798284)));
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
E_100046d4:
    xi_st32(pnx_sp0 + (-798300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536))));
    xi_st32(pnx_sp0 + (-798304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797592))));
    xi_st32(pnx_sp0 + (-798308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-265784))));
    t65 = (XI_GLOBAL(uint32_t, 0x10455afcu));
    XI_GLOBAL(uint32_t, 0x10455afcu) = (uint32_t)(0u);
;
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797592));
    xi_st32(pnx_sp0 + (798284), xi_ld32(pnx_sp0 + (-798296)));
    t66 = recv_0x034_eventnum(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-265784))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-265784)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797592)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536)), ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-797536)), 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t67 = (*out_ecx);
    eax = t66;
    ecx = t67;
    esi = t65;
    goto L_100046fd;
}
