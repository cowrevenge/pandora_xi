/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100facf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZone_do_gcZone_set_pending_zone_id_100facf0.h"
#include "POLSTAT_OnlineStatGet_100f7a80.h"
#include "POLSTAT_OnlineStatSet_100f7a90.h"
#include "RecvProc_P7GC_ZONE_shared_step_100fa950.h"
#include "StAvatarInfo_SendBytePairKind0_10253610.h"
#include "ZoneSetUp_shared_step_100f9650.h"
#include "fn_10312090_10312090.h"
#include "gcConfSet2_100e46a0.h"
#include "gcZoneFlgOrSet_100fc180.h"
#include "gcZone_do_gcZone_set_pending_zone_id_inner_step_101039a0.h"
#include "gcZone_set_pending_zone_id_100fa940.h"
#include "ntGameTimeGet_101039e0.h"
#include "ntSysChatPrint_wrapper_100fb6f0.h"
#include "packet_byte_to_radians_100dd990.h"

uint32_t gcZone_do_gcZone_set_pending_zone_id(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d118;
    double d123;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    int64_t q105;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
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
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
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
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uint32_t t199;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uint32_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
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
    switch (pnx_entry)
    {
    case 0x100fad3eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_100fad3e;
    case 0x100fad48u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_100fad48;
    case 0x100fad6au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_100fad6a;
    case 0x100fad8fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_100fad8f;
    case 0x100fada1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fada1;
    case 0x100fada8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fada8;
    case 0x100fadbau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fadba;
    case 0x100fadd3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fadd3;
    case 0x100fadecu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fadec;
    case 0x100fadf8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fadf8;
    case 0x100fae09u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae09;
    case 0x100fae25u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae25;
    case 0x100fae2du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae2d;
    case 0x100fae35u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae35;
    case 0x100fae40u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae40;
    case 0x100fae4bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae4b;
    case 0x100fae55u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae55;
    case 0x100fae68u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae68;
    case 0x100fae75u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae75;
    case 0x100fae78u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae78;
    case 0x100fae7au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae7a;
    case 0x100fae90u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae90;
    case 0x100fae9du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fae9d;
    case 0x100faea2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100faea2;
    case 0x100fb50fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fb50f;
    case 0x100fb51eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100fb51e;
    default: break;
    }
E_100facf0:
    t1 = xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (170));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (168));
    t3 = xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (66));
    t4 = arg_0xc;
    arg_0xc = (uint32_t)(t3 == 0x118u);
    t5 = (in_eax & 0xffff0000u) | t1;
    t6 = (t5 & 0xffff0000u) | (t2 >> 1u & 3u);
    *out_ecx = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) | t2) & 0xffffff00u) | (t2 >> 1u & 3u));
    *out_edx = (in_edx & 0xffff0000u) | t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t7 = ZoneSetUp_shared_step(t6, t5, t6);
    t8 = in_ecx;
    t9 = machine_edx;
    if ((uint16_t)t9 < 0x100u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        ebx = t4;
    loc_4 = (uint32_t)(uintptr_t)(((((uint32_t)(uintptr_t)(self) & 0xff00ffffu) | ((uint16_t)t3 == 0x11du) << 0x10u) & 0xffffffu) | ((uint8_t)t7 == 0u) << 0x18u);
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        ebx = t4;
    loc_4 = (uint32_t)(uintptr_t)(((((uint32_t)(uintptr_t)(self) & 0xff00ffffu) | ((uint16_t)t3 == 0x11du) << 0x10u) & 0xffffffu) | ((uint8_t)t7 == 0u) << 0x18u);
E_100fad3e:
        xi_st16(XI_PTR(unsigned char *, ebx) + (66), (uint16_t)((uint16_t)(edx + 0x1bcu)));
        edx = edx + 0x1bcu;
    }
E_100fad48:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = (gcZone_set_pending_zone_id(4u), 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    t13 = (t11 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (128));
    *out_ebx = ebx;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t14 = (StAvatarInfo_SendBytePairKind0(t13, 3u, t13, 0u, &pnx_callee_eax), 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) == 2u)
    {
        ecx = t15;
        edx = t16;
        goto L_100fad8f;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
E_100fad6a:
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t17 = (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, ecx), 0x10u, eax, ecx, edx, eax, edx), 0u);
    t18 = in_ecx;
    t19 = machine_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t20 = (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, t18), 0x10u, t17, t18, t19, t17, t19), 0u);
    t21 = in_ecx;
    t22 = machine_edx;
    t23 = (t22 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (128));
    *out_ebx = ebx;
    *out_edx = t23;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t24 = (StAvatarInfo_SendBytePairKind0(t21, 5u, t23, 0u, &pnx_callee_eax), 0u);
    t25 = machine_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t25;
    return t24 & 0xffffff00u;
L_100fad8f: ;
E_100fad8f:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (128)) - 1u > 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (128)) - 1u;
        goto L_100fae4b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (128)) - 1u;
E_100fada1:
    t26 = xi_ld32(XI_PTR(unsigned char *, 0x100fb640u + eax * 4u));
    switch (t26 - XI_RD)
    {
    case 0x100fada8u: goto L_100fada8;
    case 0x100fadbau: goto L_100fadba;
    case 0x100fadd3u: goto L_100fadd3;
    case 0x100fadecu: goto L_100fadec;
    case 0x100fae4bu: goto L_100fae4b;
    default: XI_TRAP(0x100fada1u, "switch");
    }
    return 0;
L_100fada8: ;
E_100fada8:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t60 = gcZoneFlgOrSet(0x200u, eax, ecx, edx, &pnx_callee_edx);
    t61 = in_ecx;
    t62 = machine_edx;
    eax = t60;
    ecx = t61;
    edx = t62;
L_100fae78: ;
E_100fae78:
L_100fae7a: ;
E_100fae7a:
    xi_st8(XI_PTR(unsigned char *, arg1) + (12), (uint8_t)(3u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t78 = pnx_gcall(0x100fc3c0u, 0x0u, 0u, 0u, 0u, 3u, 0xau, 1u, 1u);
    if (t78 == 0u)
    {
        eax = t78;
    }
    else
    {
        eax = t78;
E_100fae90:
        if ((xi_ld16(XI_PTR(unsigned char *, eax) + (0)) & 0x1ffu) != 0xau)
        {
            eax = xi_ld16(XI_PTR(unsigned char *, eax) + (0)) & 0x1ffu;
        }
        else
        {
            eax = xi_ld16(XI_PTR(unsigned char *, eax) + (0)) & 0x1ffu;
E_100fae9d:
            xi_st16(XI_PTR(unsigned char *, ebx) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) & 0xfe00u));
        }
    }
E_100faea2:
    t79 = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
    t80 = xi_ld32(XI_PTR(unsigned char *, ebx) + (56));
    *out_edx = t80;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100dc150u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t80), (uint32_t)(uintptr_t)(t79));
    t81 = machine_edx;
    t82 = xi_ld32(XI_PTR(unsigned char *, ebx) + (60));
    t83 = xi_ld32(XI_PTR(unsigned char *, ebx) + (56));
    *out_ecx = t83;
    *out_edx = t81;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    gcZone_do_gcZone_set_pending_zone_id_inner_step(t83, t82);
    t84 = in_ecx;
    t85 = machine_edx;
    t86 = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265642), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265640), (uint16_t)((uint16_t)t86));
    t87 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246672), (uint32_t)(t87));
    t88 = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265640), (uint16_t)((uint16_t)t88));
    t89 = xi_ld16(XI_PTR(unsigned char *, ebx) + (66));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265596), (uint16_t)((uint16_t)t89));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265600), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (170))));
    t90 = xi_ld8(XI_PTR(unsigned char *, ebx) + (168));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265602), (uint16_t)(t90 >> 1u & 3u));
    t91 = xi_ld32(XI_PTR(unsigned char *, ebx) + (48));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246608), (uint32_t)(t91));
    t92 = xi_ld32(XI_PTR(unsigned char *, ebx) + (256));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246612), (uint32_t)(t92));
    t93 = xi_ld16(XI_PTR(unsigned char *, ebx) + (156));
    xi_st16(XI_PTR(unsigned char *, arg1) + (246616), (uint16_t)((uint16_t)t93));
    t94 = xi_ld16(XI_PTR(unsigned char *, ebx) + (158));
    xi_st16(XI_PTR(unsigned char *, arg1) + (246618), (uint16_t)((uint16_t)t94));
    t95 = xi_ld16(XI_PTR(unsigned char *, ebx) + (98));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265616), (uint16_t)((uint16_t)t95));
    t96 = xi_ld16(XI_PTR(unsigned char *, ebx) + (100));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265618), (uint16_t)((uint16_t)t96));
    t97 = xi_ld16(XI_PTR(unsigned char *, ebx) + (102));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265620), (uint16_t)((uint16_t)t97));
    t98 = xi_ld16(XI_PTR(unsigned char *, ebx) + (64));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265614), (uint16_t)((uint16_t)t98));
    t99 = xi_ld16(XI_PTR(unsigned char *, ebx) + (104));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265660), (uint16_t)((uint16_t)t99));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265662), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (106))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265672), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (116))));
    t100 = xi_ld16(XI_PTR(unsigned char *, ebx) + (118));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265674), (uint16_t)((uint16_t)t100));
    t101 = xi_ld32(XI_PTR(unsigned char *, ebx) + (108));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265664), (uint32_t)(t101));
    t102 = xi_ld32(XI_PTR(unsigned char *, ebx) + (112));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265668), (uint32_t)(t102));
    *out_eax = t101;
    *out_edx = ((t85 | t86 | t89 | t93 | t96 | t99) & 0xffff0000u) | t100;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    t103 = (ntGameTimeGet(eax, ecx, edx, &pnx_callee_eax), 0u);
    t104 = machine_edx;
    q105 = (int64_t)cow_muls(0x88888889u, xi_ld32(XI_PTR(unsigned char *, ebx) + (164)));
    t106 = (uint32_t)((int32_t)(cow_qhi(q105) + xi_ld32(XI_PTR(unsigned char *, ebx) + (164))) >> 5u);
    t107 = t103 + t106 + (t106 >> 0x1fu);
    xi_st32(XI_PTR(unsigned char *, arg1) + (265692), (uint32_t)(t107));
    fn_10312090(arg1 + 0x3c3a4u, ebx + 0x84u, 0x10u, t107, machine_edx, &pnx_callee_edx);
    xi_st8(XI_PTR(unsigned char *, arg1) + (246707), (uint8_t)(0u));
    t108 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246624), (uint32_t)(t108));
    t109 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246628), (uint32_t)(t109));
    t110 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246632), (uint32_t)(t110));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246636), (uint32_t)(0x3f800000u));
    t111 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246640), (uint32_t)(t111));
    t112 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246644), (uint32_t)(t112));
    t113 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246648), (uint32_t)(t113));
    t114 = (t111 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (11));
    *out_eax = t114;
    *out_ecx = t112;
    *out_edx = t113;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-48)));
    t115 = packet_byte_to_radians(t114, &pnx_callee_st, &pnx_callee_top, 0u);
    t116 = in_ecx;
    t117 = machine_edx;
    d118 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (246652), (uint32_t)((float)d118));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246656), (uint32_t)(0u));
    t119 = (t116 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (11));
    *out_ecx = t119;
    *out_edx = t117;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    t120 = packet_byte_to_radians(t119, &pnx_callee_st, &pnx_callee_top, 0u);
    t121 = in_ecx;
    t122 = machine_edx;
    d123 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (246660), (uint32_t)((float)d123));
    t124 = xi_ld16(XI_PTR(unsigned char *, arg1) + (265644));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246664), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (246668), (uint32_t)(0x3f800000u));
    t125 = xi_ld16(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)((uint16_t)(((t125 << 0xau ^ t124) & 0x400u) ^ t124)));
    t126 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)((uint16_t)(((t126 >> 1u << 0xbu ^ t124) & 0x800u) ^ ((t125 << 0xau ^ t124) & 0x400u) ^ t124)));
    t127 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)((uint16_t)(((t127 >> 2u << 0xcu ^ t124) & 0x1000u) ^ ((t126 >> 1u << 0xbu ^ t124) & 0x800u) ^ ((t125 << 0xau ^ t124) & 0x400u) ^ t124)));
    t128 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
    t129 = xi_ld16(XI_PTR(unsigned char *, arg1) + (265646));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)((uint16_t)(((t128 >> 0xfu << 0xdu ^ t124) & 0x2000u) ^ ((t127 >> 2u << 0xcu ^ t124) & 0x1000u) ^ ((t126 >> 1u << 0xbu ^ t124) & 0x800u) ^ ((t125 << 0xau ^ t124) & 0x400u) ^ t124)));
    t130 = ((xi_ld8(XI_PTR(unsigned char *, ebx) + (42)) ^ t124) & 7u) ^ ((t128 >> 0xfu << 0xdu ^ t124) & 0x2000u) ^ ((t127 >> 2u << 0xcu ^ t124) & 0x1000u) ^ ((t126 >> 1u << 0xbu ^ t124) & 0x800u) ^ ((t125 << 0xau ^ t124) & 0x400u) ^ ((t120 & 0xffff0000u) | t124);
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)((uint16_t)t130));
    t131 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265646), (uint16_t)((uint16_t)(((t131 >> 5u ^ t129) & 7u) ^ t129)));
    t132 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265646), (uint16_t)((uint16_t)(((t132 >> 8u << 3u ^ t129) & 8u) ^ ((t131 >> 5u ^ t129) & 7u) ^ t129)));
    t133 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265646), (uint16_t)((uint16_t)(((t133 >> 9u << 4u ^ t129) & 0x30u) ^ ((t132 >> 8u << 3u ^ t129) & 8u) ^ ((t131 >> 5u ^ t129) & 7u) ^ t129)));
    t134 = xi_ld8(XI_PTR(unsigned char *, ebx) + (28));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265646), (uint16_t)((uint16_t)(((((t133 >> 9u << 4u ^ t129) & 0x30u) ^ ((t132 >> 8u << 3u ^ t129) & 8u) ^ ((t131 >> 5u ^ t129) & 7u) ^ t129) & 0x3fu) ^ t134 << 6u)));
    t135 = xi_ld8(XI_PTR(unsigned char *, ebx) + (29));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265701), (uint8_t)((uint8_t)t135));
    t136 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
    t137 = xi_ld16(XI_PTR(unsigned char *, arg1) + (265648));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)(((t136 >> 0xdu ^ t137) & 1u) ^ t137)));
    t138 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)((((t138 >> 0xeu) * 2u ^ t137) & 2u) ^ ((t136 >> 0xdu ^ t137) & 1u) ^ t137)));
    t139 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)(((t139 >> 0xbu << 2u ^ t137) & 4u) ^ (((t138 >> 0xeu) * 2u ^ t137) & 2u) ^ ((t136 >> 0xdu ^ t137) & 1u) ^ t137)));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)((uint16_t)(((xi_ld32(XI_PTR(unsigned char *, ebx) + (36)) >> 0x1fu << 7u ^ t130) & 0x80u) ^ t130)));
    t140 = ((xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) >> 0xcu << 3u ^ t137) & 8u) ^ ((t139 >> 0xbu << 2u ^ t137) & 4u) ^ (((t138 >> 0xeu) * 2u ^ t137) & 2u) ^ ((t136 >> 0xdu ^ t137) & 1u) ^ ((((((t120 | t124 | t129) & 0xffff0000u) | t134) << 6u | t135) & 0xffff0000u) | t137);
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)t140));
    t141 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)(((t141 >> 0xeu << 4u ^ t140) & 0x10u) ^ t140)));
    t142 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)(((t142 >> 0xdu << 5u ^ t140) & 0x20u) ^ ((t141 >> 0xeu << 4u ^ t140) & 0x10u) ^ t140)));
    t143 = ((uint32_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (34)) << 7u ^ t140) & 0x80u;
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)(t143 ^ ((t142 >> 0xdu << 5u ^ t140) & 0x20u) ^ ((t141 >> 0xeu << 4u ^ t140) & 0x10u) ^ t140)));
    t144 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)(((t144 >> 0x11u << 8u ^ t143 ^ t140) & 0x100u) ^ t143 ^ ((t142 >> 0xdu << 5u ^ t140) & 0x20u) ^ ((t141 >> 0xeu << 4u ^ t140) & 0x10u) ^ t140)));
    t145 = ((xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) >> 0x12u << 9u ^ t143 ^ t140) & 0x200u) ^ ((t144 >> 0x11u << 8u ^ t143 ^ t140) & 0x100u) ^ t143 ^ ((t142 >> 0xdu << 5u ^ t140) & 0x20u) ^ ((t141 >> 0xeu << 4u ^ t140) & 0x10u) ^ t140;
    t146 = xi_ld16(XI_PTR(unsigned char *, arg1) + (265644));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)t145));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)((uint16_t)(((xi_ld32(XI_PTR(unsigned char *, ebx) + (40)) >> 1u << 3u ^ t146) & 8u) ^ t146)));
    t147 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)(((t147 >> 0xfu << 6u ^ t145) & 0x40u) ^ t145)));
    t148 = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265684), (uint32_t)(t148));
    t149 = xi_ld8(XI_PTR(unsigned char *, ebx) + (31));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265658), (uint8_t)((uint8_t)t149));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265659), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (30))));
    t150 = xi_ld16(XI_PTR(unsigned char *, arg1) + (265648));
    t151 = xi_ld16(XI_PTR(unsigned char *, ebx) + (24));
    xi_st16(XI_PTR(unsigned char *, arg1) + (246790), (uint16_t)(t151 & 0x1fffu));
    t152 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)(((t152 >> 0x13u << 0xau ^ t150) & 0x400u) ^ t150)));
    t153 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)(((t153 >> 0x14u << 0xbu ^ t150) & 0x800u) ^ ((t152 >> 0x13u << 0xau ^ t150) & 0x400u) ^ t150)));
    t154 = ((t153 >> 0x14u << 0xbu ^ t150) & 0x800u) ^ ((t152 >> 0x13u << 0xau ^ t150) & 0x400u) ^ ((((t143 ^ t140) | t146 | t149) & 0xffff0000u) | t150) ^ ((((t143 ^ t140) | t146 | t149 | t150) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (35))) << 0xdu;
    t155 = xi_ld8(XI_PTR(unsigned char *, ebx) + (35));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((uint16_t)((t154 & 0x1fffu) ^ t155 << 0xdu)));
    t156 = xi_ld8(XI_PTR(unsigned char *, ebx) + (168));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265648), (uint16_t)((t156 & 1u) << 0xcu ^ (((t154 & 0x1fffu) ^ t155 << 0xdu) & 0xefffu)));
    t157 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265700), (uint8_t)(t157 >> 0x1bu & 1u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265696), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (36))));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265697), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (37))));
    t158 = xi_ld8(XI_PTR(unsigned char *, ebx) + (38));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265698), (uint8_t)((uint8_t)t158));
    t159 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    t160 = xi_ld16(XI_PTR(unsigned char *, arg1) + (265650));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265650), (uint16_t)((uint16_t)(((t159 >> 0x1cu ^ t160) & 1u) ^ t160)));
    t161 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265650), (uint16_t)((uint16_t)((((t161 >> 0x1du) * 2u ^ t160) & 2u) ^ ((t159 >> 0x1cu ^ t160) & 1u) ^ t160)));
    t162 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265650), (uint16_t)((uint16_t)(((t162 >> 0x1fu << 3u ^ t160) & 8u) ^ (((t161 >> 0x1du) * 2u ^ t160) & 2u) ^ ((t159 >> 0x1cu ^ t160) & 1u) ^ t160)));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265650), (uint16_t)((uint16_t)(((xi_ld32(XI_PTR(unsigned char *, ebx) + (36)) >> 0x19u << 4u ^ t160) & 0x10u) ^ ((t162 >> 0x1fu << 3u ^ t160) & 8u) ^ (((t161 >> 0x1du) * 2u ^ t160) & 2u) ^ ((t159 >> 0x1cu ^ t160) & 1u) ^ t160)));
    t163 = xi_ld16(XI_PTR(unsigned char *, ebx) + (96));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265598), (uint16_t)((uint16_t)t163));
    t164 = xi_ld32(XI_PTR(unsigned char *, ebx) + (120));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265676), (uint32_t)(t164));
    t165 = xi_ld16(XI_PTR(unsigned char *, ebx) + (124)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (120));
    t166 = xi_ld16(XI_PTR(unsigned char *, arg1) + (265650));
    t167 = xi_ld32(XI_PTR(unsigned char *, ebx) + (120));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265680), (uint32_t)(t165));
    t168 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265650), (uint16_t)((uint16_t)(((t168 >> 0x1au << 5u ^ t166) & 0x20u) ^ t166)));
    t169 = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265651), (uint8_t)(t169 >> 0x13u & 3u));
    t170 = xi_ld32(XI_PTR(unsigned char *, ebx) + (160));
    xi_st32(XI_PTR(unsigned char *, arg1) + (185980), (uint32_t)(t170));
    *out_eax = t170;
    *out_ecx = ((t168 >> 0x1au << 5u ^ t166) & 0x20u) ^ (((t158 | t160 | t163) & 0xffff0000u) | t166);
    *out_edx = (t169 >> 0x13u & 0xffffff00u) | (t169 >> 0x13u & 3u);
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-20)));
    t171 = (ntGameTimeGet(eax, ecx, edx, &pnx_callee_eax), 0u);
    t172 = in_ecx;
    t173 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (185984), (uint32_t)(t171));
    t174 = xi_ld8(XI_PTR(unsigned char *, ebx) + (169));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265703), (uint8_t)((uint8_t)t174));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265702), (uint8_t)(0u));
    t175 = xi_ld16(XI_PTR(unsigned char *, ebx) + (172));
    t176 = xi_ld16(XI_PTR(unsigned char *, arg1) + (265644));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265704), (uint16_t)((uint16_t)t175));
    t177 = xi_ld8(XI_PTR(unsigned char *, ebx) + (174));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265652), (uint8_t)((uint8_t)t177));
    t178 = xi_ld16(XI_PTR(unsigned char *, arg1) + (265650));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265653), (uint8_t)(((xi_ld8(XI_PTR(unsigned char *, ebx) + (168)) >> 2u ^ xi_ld8(XI_PTR(unsigned char *, arg1) + (265653))) & 0xeu) ^ xi_ld8(XI_PTR(unsigned char *, arg1) + (265653))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265654), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (126))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265650), (uint16_t)((uint16_t)(((xi_ld32(XI_PTR(unsigned char *, ebx) + (36)) >> 0x1cu << 7u ^ t178) & 0x80u) ^ t178)));
    t179 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)((uint16_t)(((t179 >> 0x1du << 8u ^ t176) & 0x100u) ^ t176)));
    t180 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)((uint16_t)(((t180 >> 0x1eu << 9u ^ t176) & 0x200u) ^ ((t179 >> 0x1du << 8u ^ t176) & 0x100u) ^ t176)));
    t181 = xi_ld8(XI_PTR(unsigned char *, ebx) + (175));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)((t181 & 1u) << 6u ^ ((((t180 >> 0x1eu << 9u ^ t176) & 0x200u) ^ ((t179 >> 0x1du << 8u ^ t176) & 0x100u) ^ t176) & 0xffbfu)));
    t182 = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)(((t182 >> 4u << 5u ^ t176) & 0x20u) ^ (t181 & 1u) << 6u ^ ((((t180 >> 0x1eu << 9u ^ t176) & 0x200u) ^ ((t179 >> 0x1du << 8u ^ t176) & 0x100u) ^ t176) & 0xffbfu)));
    t183 = ((xi_ld32(XI_PTR(unsigned char *, ebx) + (40)) >> 5u << 4u ^ t176) & 0x10u) ^ ((t182 >> 4u << 5u ^ t176) & 0x20u) ^ (((t167 | t176) & 0xffff0000u) | (t181 & 1u)) << 6u ^ ((((t180 >> 0x1eu << 9u ^ t176) & 0x200u) ^ ((t179 >> 0x1du << 8u ^ t176) & 0x100u) ^ t176) & 0xffbfu);
    xi_st16(XI_PTR(unsigned char *, arg1) + (265644), (uint16_t)((uint16_t)t183));
    eax = ebx + 0x56u;
    ecx = arg1 + 0x40d84u;
    edx = 5u;
    esi = (t167 & 0xffff0000u) | t176;
L_100fb50f: ;
E_100fb50f:
    t184 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)((uint16_t)t184));
    if (edx != 1u)
    {
        eax = eax + 2u;
        ecx = ecx + 2u;
        edx = edx - 1u;
        esi = (esi & 0xffff0000u) | t184;
        goto L_100fb50f;
    }
E_100fb51e:
    t185 = xi_ld32(XI_PTR(unsigned char *, ebx) + (68));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265622), (uint32_t)(t185));
    t186 = xi_ld32(XI_PTR(unsigned char *, ebx) + (72));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265626), (uint32_t)(t186));
    t187 = xi_ld32(XI_PTR(unsigned char *, ebx) + (76));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265630), (uint32_t)(t187));
    t188 = xi_ld32(XI_PTR(unsigned char *, ebx) + (80));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265634), (uint32_t)(t188));
    t189 = xi_ld16(XI_PTR(unsigned char *, ebx) + (84));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265712), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265638), (uint16_t)((uint16_t)t189));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265706), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265707), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265708), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (8), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (10), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (16788), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (16790), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (16792), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (16794), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16796), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16800), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16804), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (265772), (uint16_t)(0u));
    t190 = xi_ld32(XI_PTR(unsigned char *, ebx) + (148));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16740), (uint32_t)(t190));
    t191 = xi_ld32(XI_PTR(unsigned char *, ebx) + (152));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16744), (uint32_t)(t191));
    edi = arg1 + 0x1a660u;
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    esi = ebx + 0xb0u;
    edi = arg1 + 0x1a61cu;
    ecx = 0x11u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t192 = xi_ld32(XI_PTR(unsigned char *, ebx) + (188));
    xi_st32(XI_PTR(unsigned char *, arg1) + (108128), (uint32_t)(t192));
    t193 = xi_ld32(XI_PTR(unsigned char *, ebx) + (192));
    xi_st32(XI_PTR(unsigned char *, arg1) + (108132), (uint32_t)(t193));
    t194 = xi_ld32(XI_PTR(unsigned char *, ebx) + (196));
    xi_st32(XI_PTR(unsigned char *, arg1) + (108136), (uint32_t)(t194));
    t195 = xi_ld32(XI_PTR(unsigned char *, ebx) + (200));
    xi_st32(XI_PTR(unsigned char *, arg1) + (108140), (uint32_t)(t195));
    xi_st8(XI_PTR(unsigned char *, arg1) + (265653), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (265653)) & 0xfeu));
    t196 = xi_ld32(XI_PTR(unsigned char *, ebx) + (244));
    xi_st32(XI_PTR(unsigned char *, arg1) + (184280), (uint32_t)(t196));
    t197 = xi_ld32(XI_PTR(unsigned char *, ebx) + (248));
    xi_st32(XI_PTR(unsigned char *, arg1) + (184284), (uint32_t)(t197));
    t198 = xi_ld32(XI_PTR(unsigned char *, ebx) + (252));
    xi_st32(XI_PTR(unsigned char *, arg1) + (184288), (uint32_t)(t198));
    t199 = (t196 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (128));
    *out_ebx = ebx;
    *out_edx = t199;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t200 = (StAvatarInfo_SendBytePairKind0(t198, 4u, t199, 0u, &pnx_callee_eax), 0u);
    t201 = in_ecx;
    t202 = machine_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t203 = (RecvProc_P7GC_ZONE_shared_step(0u, XI_CAST(unsigned char *, t201), 0x20u, t200, t201, t202, t200, t202), 0u);
    t204 = machine_edx;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t204;
    return (t203 & 0xffffff00u) | 1u;
L_100fadba: ;
E_100fadba:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
    t54 = gcZoneFlgOrSet(0x200u, eax, ecx, edx, &pnx_callee_edx);
    t55 = in_ecx;
    t56 = machine_edx;
    *out_ebx = ebx;
    *out_ecx = t55;
    *out_edx = t56;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t57 = gcZoneFlgOrSet(0x100u, eax, ecx, edx, &pnx_callee_edx);
    t58 = in_ecx;
    t59 = machine_edx;
    eax = t57;
    ecx = t58;
    edx = t59;
L_100fae75: ;
E_100fae75:
    goto L_100fae78;
L_100fadd3: ;
E_100fadd3:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t48 = gcZoneFlgOrSet(0x2000u, eax, ecx, edx, &pnx_callee_edx);
    t49 = in_ecx;
    t50 = machine_edx;
    *out_ebx = ebx;
    *out_ecx = t49;
    *out_edx = t50;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t51 = gcZoneFlgOrSet(0x100u, eax, ecx, edx, &pnx_callee_edx);
    t52 = in_ecx;
    t53 = machine_edx;
    eax = t51;
    ecx = t52;
    edx = t53;
    goto L_100fae75;
L_100fadec: ;
E_100fadec:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t27 = (POLSTAT_OnlineStatGet(&pnx_callee_eax), 0u);
    t28 = in_ecx;
    t29 = machine_edx;
    if (t27 != 1u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    else
    {
        eax = t27;
        ecx = t28;
        edx = t29;
E_100fadf8:
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t30 = POLSTAT_OnlineStatSet(0u, eax, ecx, edx);
        t31 = in_ecx;
        t32 = machine_edx;
        *out_ecx = t31;
        *out_edx = t32;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
        t33 = gcConfSet2(1u, 0u, &pnx_callee_eax);
        t34 = in_ecx;
        t35 = machine_edx;
        eax = t33;
        ecx = t34;
        edx = t35;
    }
E_100fae09:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t36 = gcZoneFlgOrSet(1u, eax, ecx, edx, &pnx_callee_edx);
    t37 = in_ecx;
    t38 = machine_edx;
    *out_ebx = ebx;
    *out_ecx = t37;
    *out_edx = t38;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t39 = gcZoneFlgOrSet(0x100u, eax, ecx, edx, &pnx_callee_edx);
    t40 = in_ecx;
    t41 = machine_edx;
    if (arg_0xc != 0u)
    {
        eax = (t39 & 0xffffff00u) | arg_0xc;
        ecx = t40;
        edx = t41;
        goto L_100fae40;
    }
    eax = (t39 & 0xffffff00u) | arg_0xc;
    ecx = t40;
    edx = t41;
E_100fae25:
    if ((uint8_t)(loc_4 >> 0x10u) != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(loc_4 >> 0x10u);
        goto L_100fae40;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)(loc_4 >> 0x10u);
E_100fae2d:
    if (loc_4 >> 0x18u != 0u)
    {
        eax = (eax & 0xffffff00u) | loc_4 >> 0x18u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | loc_4 >> 0x18u;
E_100fae35:
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
        t42 = (ntSysChatPrint_wrapper(ecx, ebx, 0u, 0u, 0u, eax, 0u, ebx, ecx, edi, edx, esi, 0u, 0u, 0u, 0u), 0u);
        t43 = in_ecx;
        t44 = machine_edx;
        eax = t42;
        ecx = t43;
        edx = t44;
    }
    goto L_100fae7a;
L_100fae40: ;
E_100fae40:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t45 = pnx_gcall(0x100fb660u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
    t46 = in_ecx;
    t47 = machine_edx;
    eax = t45;
    ecx = t46;
    edx = t47;
    goto L_100fae7a;
L_100fae4b: ;
E_100fae4b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t63 = (POLSTAT_OnlineStatGet(&pnx_callee_eax), 0u);
    t64 = in_ecx;
    t65 = machine_edx;
    if (t63 != 1u)
    {
        eax = t63;
        ecx = t64;
        edx = t65;
    }
    else
    {
        eax = t63;
        ecx = t64;
        edx = t65;
E_100fae55:
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t66 = POLSTAT_OnlineStatSet(0u, eax, ecx, edx);
        t67 = in_ecx;
        t68 = machine_edx;
        *out_ecx = t67;
        *out_edx = t68;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
        t69 = gcConfSet2(1u, 0u, &pnx_callee_eax);
        t70 = in_ecx;
        t71 = machine_edx;
        eax = t69;
        ecx = t70;
        edx = t71;
    }
E_100fae68:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t72 = gcZoneFlgOrSet(1u, eax, ecx, edx, &pnx_callee_edx);
    t73 = in_ecx;
    t74 = machine_edx;
    *out_ecx = t73;
    *out_edx = t74;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    t75 = pnx_gcall(0x100fb660u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ebx), 1u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
    t76 = in_ecx;
    t77 = machine_edx;
    eax = t75;
    ecx = t76;
    edx = t77;
    goto L_100fae75;
    return eax;
}
