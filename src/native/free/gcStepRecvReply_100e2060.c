/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e2060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcStepRecvReply_100e2060.h"
#include "FFWCaDecodeReplyBlock_V100_101061b0.h"
#include "FFWCaDecodeReplyUserMessageInfo_10106eb0.h"
#include "FFWCa_format_linkshell_tags_10107370.h"
#include "fn_10312031_10312031.h"
#include "gcCacheIsBusy_100e1b50.h"
#include "gcStepRecvReply_inner_step_10106de0.h"
#include "gcStepRecvReply_inner_step_a_10106cd0.h"
#include "gcStepRecvReply_inner_step_b_100d9320.h"
#include "net_packet_decrypt_100e2860.h"
#include "ntCacheCheckStatus_100d92a0.h"
#include "ntCacheGetPacket_100d8aa0.h"
#include "ntCacheReleasePacket_100d8ae0.h"

uint32_t gcStepRecvReply(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[776];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 736;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_26c;
    uint32_t loc_290;
    uint32_t loc_294;
    uint32_t loc_298;
    uint32_t loc_29c;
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
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100e207bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-664)); in_ebp = xi_ld32(pnx_sp0 + (-660)); in_ebx = xi_ld32(pnx_sp0 + (-656)); *out_ebp = xi_ld32(pnx_sp0 + (-660)); *out_ebx = xi_ld32(pnx_sp0 + (-656)); *out_esi = xi_ld32(pnx_sp0 + (-664)); goto E_100e207b;
    case 0x100e2088u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e2088;
    case 0x100e2093u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e2093;
    case 0x100e209bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e209b;
    case 0x100e20acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; loc_26c = xi_ld32(pnx_sp0 + (-620)); goto E_100e20ac;
    case 0x100e20b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e20b8;
    case 0x100e20cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e20ca;
    case 0x100e20d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e20d5;
    case 0x100e20e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e20e7;
    case 0x100e20f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e20f2;
    case 0x100e20fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e20fa;
    case 0x100e2100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e2100;
    case 0x100e2125u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e2125;
    case 0x100e2128u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_100e2128;
    case 0x100e216eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; zf = in_zf; goto E_100e216e;
    case 0x100e2171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; zf = in_zf; goto E_100e2171;
    case 0x100e2178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2178;
    case 0x100e2184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2184;
    case 0x100e218bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e218b;
    case 0x100e219au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e219a;
    case 0x100e21a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e21a0;
    case 0x100e21adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e21ad;
    case 0x100e21b9u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e21b9;
    case 0x100e21bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e21bf;
    case 0x100e21c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e21c7;
    case 0x100e21d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e21d6;
    case 0x100e21d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e21d8;
    case 0x100e21e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e21e2;
    case 0x100e21e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e21e9;
    case 0x100e21ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e21eb;
    case 0x100e21f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e21f5;
    case 0x100e2207u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2207;
    case 0x100e2211u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2211;
    case 0x100e221bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e221b;
    case 0x100e2230u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2230;
    case 0x100e2242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2242;
    case 0x100e2259u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2259;
    case 0x100e2268u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2268;
    case 0x100e2274u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2274;
    case 0x100e227bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e227b;
    case 0x100e2287u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_100e2287;
    case 0x100e22a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e22a7;
    case 0x100e22b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e22b8;
    case 0x100e22c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e22c2;
    case 0x100e22d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e22d4;
    case 0x100e22e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e22e3;
    case 0x100e22f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e22f5;
    case 0x100e2303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2303;
    case 0x100e231au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e231a;
    case 0x100e232eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e232e;
    case 0x100e2333u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2333;
    case 0x100e2345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2345;
    case 0x100e2353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2353;
    case 0x100e236au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e236a;
    case 0x100e237eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e237e;
    case 0x100e2383u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2383;
    case 0x100e2393u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2393;
    case 0x100e23bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e23ba;
    case 0x100e23c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e23c6;
    case 0x100e23c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e23c9;
    case 0x100e23d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e23d7;
    case 0x100e23e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e23e1;
    case 0x100e23efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e23ef;
    case 0x100e23feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e23fe;
    case 0x100e2406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2406;
    case 0x100e240du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e240d;
    case 0x100e242au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_100e242a;
    case 0x100e244cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e244c;
    case 0x100e2454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2454;
    case 0x100e248cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_100e248c;
    case 0x100e24a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e24a3;
    case 0x100e24afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e24af;
    case 0x100e24b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e24b7;
    case 0x100e24c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e24c1;
    case 0x100e24cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e24cf;
    case 0x100e24e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e24e5;
    case 0x100e24f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e24f4;
    case 0x100e24fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e24fc;
    case 0x100e2503u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2503;
    case 0x100e250du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e250d;
    case 0x100e2514u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2514;
    case 0x100e2533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2533;
    case 0x100e2536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2536;
    case 0x100e2542u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2542;
    case 0x100e2555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2555;
    case 0x100e255fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e255f;
    case 0x100e2577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_100e2577;
    case 0x100e2587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; goto E_100e2587;
    case 0x100e25b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e25b5;
    case 0x100e25c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e25c1;
    case 0x100e25c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e25c9;
    case 0x100e25ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e25eb;
    case 0x100e25fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e25fb;
    case 0x100e2603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2603;
    case 0x100e2606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2606;
    case 0x100e2622u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2622;
    case 0x100e2627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2627;
    case 0x100e262eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e262e;
    case 0x100e2666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2666;
    case 0x100e2672u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2672;
    case 0x100e267bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e267b;
    case 0x100e268au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e268a;
    case 0x100e268eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e268e;
    case 0x100e2697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2697;
    case 0x100e269bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e269b;
    case 0x100e26a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e26a9;
    case 0x100e26b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e26b0;
    case 0x100e26b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e26b6;
    case 0x100e26c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e26c3;
    case 0x100e26cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e26ca;
    case 0x100e26cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e26cf;
    case 0x100e26deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e26de;
    case 0x100e26edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e26ed;
    case 0x100e26fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e26fa;
    case 0x100e2706u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e2706;
    case 0x100e2709u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e2709;
    case 0x100e2714u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e2714;
    case 0x100e2719u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e2719;
    case 0x100e2722u: ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e2722;
    case 0x100e273du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e273d;
    case 0x100e2742u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e2742;
    case 0x100e2756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; goto E_100e2756;
    case 0x100e2775u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e2775;
    case 0x100e2781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e2781;
    case 0x100e2784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e2784;
    case 0x100e278cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e278c;
    case 0x100e2792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e2792;
    case 0x100e27a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e27a9;
    case 0x100e27bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; loc_26c = xi_ld32(pnx_sp0 + (-620)); goto E_100e27ba;
    case 0x100e27c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e27c7;
    case 0x100e27ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e27ce;
    case 0x100e27d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e27d6;
    case 0x100e27d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100e27d8;
    case 0x100e27e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; goto E_100e27e5;
    case 0x100e27edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; goto E_100e27ed;
    case 0x100e27f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; zf = in_zf; goto E_100e27f4;
    case 0x100e27f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100e27f8;
    case 0x100e2805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_29c = xi_ld32(pnx_sp0 + (-668)); loc_298 = xi_ld32(pnx_sp0 + (-664)); loc_294 = xi_ld32(pnx_sp0 + (-660)); loc_290 = xi_ld32(pnx_sp0 + (-656)); goto E_100e2805;
    default: break;
    }
E_100e2060:
    xi_st32(pnx_sp0 + (-656), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(in_edi));
    if (arg3 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_290 = in_ebx;
        loc_294 = in_ebp;
        loc_298 = in_esi;
        loc_29c = in_edi;
        goto L_100e2805;
    }
E_100e207b:
    xi_st32(pnx_sp0 + (-672), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-624))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-676), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-624));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(pnx_sp0 + (-708), xi_ld32(pnx_sp0 + (-664)));
    t2 = ntCacheCheckStatus(t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-624)), in_edi, in_edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_100e2088:
    if (eax != 0u)
    {
        loc_290 = xi_ld32(pnx_sp0 + (-656));
        loc_294 = xi_ld32(pnx_sp0 + (-660));
        loc_298 = xi_ld32(pnx_sp0 + (-664));
        loc_29c = xi_ld32(pnx_sp0 + (-668));
        goto L_100e2805;
    }
E_100e2093:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-672), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    *out_eax = eax;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(pnx_sp0 + (664), xi_ld32(pnx_sp0 + (-660)));
    t6 = ntCacheGetPacket(0u, t5, edi, t5, in_esi, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_100e209b:
    xi_st32(pnx_sp0 + (-620), (uint32_t)(eax));
    if (eax == 0u) goto L_100e27ba;
    ebx = eax;
    loc_26c = eax;
E_100e20ac:
    xi_st32(pnx_sp0 + (-672), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(arg3));
    xi_st8(pnx_sp0 + (-649), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (660), xi_ld32(pnx_sp0 + (-668)));
    t9 = net_packet_decrypt(ecx, arg3, ebx, 0u, 0u, in_df, ebx, edi, 0u, 0u, 0u, 0u, zf, edi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_100e20b8:
    if ((uint8_t)eax == 0u) goto L_100e26ca;
E_100e20ca:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (5)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
        edi = in_edi;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
E_100e20d5:
        t12 = xi_ld8(XI_PTR(unsigned char *, arg2) + (4));
        xi_st8(XI_PTR(unsigned char *, arg2) + (4), (uint8_t)((uint8_t)(t12 + 1u)));
        if ((uint8_t)t12 != 0u)
        {
            eax = (eax & 0xffffff00u) | t12;
            edx = (edx & 0xffffff00u) | (uint8_t)(t12 + 1u);
            edi = in_edi;
        }
        else
        {
            eax = (eax & 0xffffff00u) | t12;
            edx = (edx & 0xffffff00u) | (uint8_t)(t12 + 1u);
E_100e20e7:
            if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
                edi = in_edi;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
E_100e20f2:
                if (xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) == 2u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) - 2u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) - 2u;
E_100e20fa:
                    t13 = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
                    if ((uint16_t)t13 == 0u)
                    {
E_100e2100:
                        t14 = xi_ld16(XI_PTR(unsigned char *, arg2) + (12));
                        xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (-640), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (10))));
                        xi_st16(pnx_sp0 + (-638), (uint16_t)((uint16_t)t14));
                        xi_st32(pnx_sp0 + (-672), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
                        t15 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
                        xi_st32(pnx_sp0 + (-676), (uint32_t)(t15));
                        xi_st32(pnx_sp0 + (-648), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-644), (uint32_t)(0u));
                        *out_eax = t15;
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648));
                        xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-676)));
                        t16 = pnx_gcall((uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                        t17 = (*out_edx);
                        eax = t16;
                        edx = t17;
E_100e2125: ;
                    }
E_100e2128:
                    xi_st32(pnx_sp0 + (-648), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-644), (uint32_t)(0u));
                    t18 = xi_ld16(XI_PTR(unsigned char *, ebx) + (14));
                    xi_st32(pnx_sp0 + (-640), (uint32_t)(t18));
                    t19 = xi_ld16(XI_PTR(unsigned char *, ebx) + (16));
                    xi_st16(pnx_sp0 + (-636), (uint16_t)((uint16_t)t19));
                    xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (-634), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (18))));
                    xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (-632), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (20))));
                    xi_st32(pnx_sp0 + (-672), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
                    t20 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
                    xi_st32(pnx_sp0 + (-676), (uint32_t)(t20));
                    t21 = xi_ld16(XI_PTR(unsigned char *, ebx) + (22));
                    xi_st16(pnx_sp0 + (-630), (uint16_t)((uint16_t)t21));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648));
                    *out_edx = ((edx | t19) & 0xffff0000u) | t21;
                    xi_st32(pnx_sp0 + (676), xi_ld32(pnx_sp0 + (-676)));
                    t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t20));
                    t23 = (*out_ecx);
                    t24 = (*out_edx);
                    eax = t22;
                    ecx = t23;
                    edx = t24;
E_100e216e: ;
                }
E_100e2171:
                t25 = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
                if ((uint16_t)t25 != 3u)
                {
                    edi = in_edi;
                }
                else
                {
E_100e2178:
                    edi = arg2 + 0x20u;
                    eax = 0u;
                    ecx = 0x3du;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                }
            }
        }
E_100e2184:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (10)) >= 0)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (10));
E_100e219a:
            xi_st16(XI_PTR(unsigned char *, arg2) + (30), (uint16_t)(1u));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (10));
E_100e218b:
            xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)(3u));
            edx = arg1;
        }
    }
E_100e21a0:
    if (xi_ld16(XI_PTR(unsigned char *, arg2) + (8)) >= 3u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
        ebp = ebx + 0x18u;
        goto L_100e21d8;
    }
    ebp = ebx + 0x18u;
E_100e21ad:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (5)) == 0u)
    {
        eax = 0u;
        goto L_100e21eb;
    }
    edi = (edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
E_100e21b9:
    eax = 0u;
    ecx = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
L_100e21bf: ;
E_100e21bf:
    if ((int32_t)(ebp - ebx) >= (int32_t)ecx) goto L_100e21e9;
E_100e21c7:
    if ((uint16_t)(eax + 1u) < (uint16_t)edi)
    {
        eax = eax + 1u;
        ebp = ebp + xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) + 1u;
        goto L_100e21bf;
    }
    eax = eax + 1u;
    ebp = ebp + xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) + 1u;
E_100e21d6:
L_100e21eb: ;
E_100e21eb:
    if (ebp == 0u)
    {
        ecx = ecx & 0xffffff00u;
        goto L_100e26c3;
    }
    ecx = ecx & 0xffffff00u;
L_100e21f5: ;
E_100e21f5:
    if ((int32_t)(ebp - ebx) >= (int32_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (8)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
        goto L_100e2697;
    }
    edx = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
    edi = ebp - ebx;
E_100e2207:
    if (xi_ld16(XI_PTR(unsigned char *, arg2) + (8)) >= 3u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
        goto L_100e221b;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
E_100e2211:
    t35 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
    if ((uint8_t)t35 == 0u) goto L_100e2697;
L_100e221b: ;
E_100e221b:
    t36 = xi_ld16(XI_PTR(unsigned char *, arg2) + (28));
    xi_st8(pnx_sp0 + (-625), (uint8_t)((uint8_t)((uint8_t)ecx + 1u)));
    if ((uint8_t)ecx >= (uint16_t)t36)
    {
        edx = (edx & 0xffff0000u) | (uint8_t)ecx;
        ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 1u);
        goto L_100e2697;
    }
    edx = (edx & 0xffff0000u) | (uint8_t)ecx;
    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 1u);
E_100e2230:
    t37 = xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
    xi_st8(XI_PTR(unsigned char *, arg2) + (5), (uint8_t)((uint8_t)(t37 + 1u)));
    if ((uint16_t)eax >= 3u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)(t37 + 1u);
        goto L_100e23d7;
    }
    edx = (edx & 0xffffff00u) | (uint8_t)(t37 + 1u);
E_100e2242:
    if ((int32_t)(ebp + xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) - ebx) >= (int32_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (8)))
    {
        eax = ebp + xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) - ebx;
        ecx = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
        goto L_100e26c3;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
E_100e2259:
    t38 = xi_ld16(XI_PTR(unsigned char *, arg2) + (6));
    t39 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    xi_st16(XI_PTR(unsigned char *, arg2) + (6), (uint16_t)((uint16_t)(t38 + 1u)));
    if (t39 == 0u)
    {
        eax = t39;
        goto L_100e23c9;
    }
E_100e2268:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) - 2u;
        goto L_100e2383;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) - 2u;
E_100e2274:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_100e23c9;
    }
    eax = eax - 1u;
E_100e227b:
    xi_st32(pnx_sp0 + (-672), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(arg2 + 0x20u));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(ebp));
    *out_ebx = ebx;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (676), xi_ld32(pnx_sp0 + (-668)));
    (FFWCaDecodeReplyBlock_V100(ebp, arg2 + 0x20u, 1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t40 = (*out_ecx);
    ecx = t40;
E_100e2287:
    xi_st32(pnx_sp0 + (-684), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
    t41 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    xi_st32(pnx_sp0 + (-688), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2 + 0x20u));
    *out_eax = t41;
    xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-688)));
    t42 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t43 = (*out_ecx);
    eax = t42;
    ecx = t43;
E_100e22a7:
    ebp = ebp + xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) + 1u;
L_100e268a: ;
E_100e268a:
    if (ebp == 0u) goto L_100e26c3;
E_100e268e:
    ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-625));
    goto L_100e21f5;
L_100e21d8: ;
E_100e21d8:
    if ((uint16_t)eax != 4u) goto L_100e22b8;
E_100e21e2:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (5)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
        goto L_100e21eb;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
L_100e21e9: ;
E_100e21e9:
    ebp = 0u;
    goto L_100e21eb;
L_100e22b8: ;
E_100e22b8:
    if ((uint16_t)eax != 3u) goto L_100e21e9;
E_100e22c2:
    if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (11)) & 0x1fu) - 4u > 0x11u)
    {
        eax = (xi_ld8(XI_PTR(unsigned char *, ebx) + (11)) & 0x1fu) - 4u;
        goto L_100e21eb;
    }
    eax = (xi_ld8(XI_PTR(unsigned char *, ebx) + (11)) & 0x1fu) - 4u;
E_100e22d4:
    t26 = xi_ld32(XI_PTR(unsigned char *, 0x100e2814u + xi_ld8(XI_PTR(unsigned char *, 0x100e2820u + eax)) * 4u));
    ecx = xi_ld8(XI_PTR(unsigned char *, 0x100e2820u + eax));
    switch (t26 - XI_RD)
    {
    case 0x100e21ebu: goto L_100e21eb;
    case 0x100e22e3u: goto L_100e22e3;
    case 0x100e2333u: goto L_100e2333;
    default: XI_TRAP(0x100e22dcu, "switch");
    }
    return 0;
L_100e22e3: ;
E_100e22e3:
    xi_st16(pnx_sp0 + (-412), (uint16_t)(0u));
    if (ebp == 0u) goto L_100e21eb;
    edi = 0u;
L_100e22f5: ;
E_100e22f5:
    if ((uint16_t)edi >= xi_ld8(XI_PTR(unsigned char *, arg2) + (5))) goto L_100e21eb;
    edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
E_100e2303:
    xi_st32(pnx_sp0 + (-672), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412))));
    t31 = ebx + xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(ebp));
    *out_esi = arg2;
    *out_ecx = t31;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (688), xi_ld32(pnx_sp0 + (-668)));
    t32 = (gcStepRecvReply_inner_step_a(XI_CAST(uint32_t *, ebp), t31, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_100e231a:
    xi_st16(pnx_sp0 + (-412), (uint16_t)(0u));
    if (eax != 0u)
    {
        ebp = eax;
        edi = edi + 1u;
        goto L_100e22f5;
    }
    ebp = eax;
E_100e232e:
    goto L_100e21eb;
L_100e2333: ;
E_100e2333:
    xi_st16(pnx_sp0 + (-412), (uint16_t)(0u));
    if (ebp == 0u) goto L_100e21eb;
    edi = 0u;
L_100e2345: ;
E_100e2345:
    if ((uint16_t)edi >= xi_ld8(XI_PTR(unsigned char *, arg2) + (5))) goto L_100e21eb;
    edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
E_100e2353:
    xi_st32(pnx_sp0 + (-672), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412))));
    t27 = ebx + xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(ebp));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412));
    *out_ecx = t27;
    xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-668)));
    t28 = (gcStepRecvReply_inner_step(ebp, t27, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412)), edx), 0u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_100e236a:
    xi_st16(pnx_sp0 + (-412), (uint16_t)(0u));
    if (eax != 0u)
    {
        ebp = eax;
        edi = edi + 1u;
        goto L_100e2345;
    }
    ebp = eax;
E_100e237e:
    goto L_100e21eb;
L_100e2383: ;
E_100e2383:
    xi_st32(pnx_sp0 + (-672), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-676), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-484))));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(ebp));
    *out_ebx = ebx;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-484));
    xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-668)));
    (FFWCaDecodeReplyBlock_V100(ebp, (uint32_t)(uintptr_t)(pnx_sp0 + (-484)), 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t44 = (*out_ecx);
    ecx = t44;
E_100e2393:
    xi_st32(pnx_sp0 + (-684), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-484))));
    xi_st32(pnx_sp0 + (-688), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-692), (uint32_t)(arg2 + 0x20u));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2 + 0x20u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-484));
    xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-648)));
    FFWCa_format_linkshell_tags(XI_CAST(unsigned char *, ecx), arg2 + 0x20u, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-484)), ebp, edi, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t45 = (*out_edx);
    edx = t45;
E_100e23ba:
    xi_st32(pnx_sp0 + (-696), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
    t46 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    xi_st32(pnx_sp0 + (-700), (uint32_t)(t46));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648));
    xi_st32(pnx_sp0 + (648), xi_ld32(pnx_sp0 + (-700)));
    t47 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t46));
    t48 = (*out_ecx);
    eax = t47;
    ecx = t48;
E_100e23c6:
L_100e23c9: ;
E_100e23c9:
    ebp = ebp + xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) + 1u;
    goto L_100e268a;
L_100e23d7: ;
E_100e23d7:
    if ((uint16_t)eax != 4u) goto L_100e24b7;
E_100e23e1:
    if ((int32_t)edi >= (int32_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (8)))
    {
        eax = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
    }
    else
    {
E_100e23ef:
        t49 = xi_ld16(XI_PTR(unsigned char *, arg2) + (6));
        t50 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        xi_st16(XI_PTR(unsigned char *, arg2) + (6), (uint16_t)((uint16_t)(t49 + 1u)));
        if (t50 == 0u)
        {
            eax = t50;
        }
        else
        {
E_100e23fe:
            if (xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) == 2u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) - 2u;
E_100e2454:
                xi_st32(pnx_sp0 + (-648), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-644), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2 + 0x20u));
                xi_st32(pnx_sp0 + (-672), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
                t57 = ebx + xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
                xi_st32(pnx_sp0 + (-676), (uint32_t)(t57));
                xi_st32(pnx_sp0 + (-680), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-616), (uint32_t)(0u));
                xi_st8(pnx_sp0 + (-612), (uint8_t)(0u));
                *out_eax = eax;
                *out_edx = t57;
                xi_st32(pnx_sp0 + (700), xi_ld32(pnx_sp0 + (-664)));
                t58 = FFWCaDecodeReplyUserMessageInfo(ebp, t57, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616)), xi_ld32(pnx_sp0 + (-668)), eax, ecx, edi, 0u, ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                t59 = (*out_edx);
                eax = t58;
                edx = t59;
E_100e248c:
                xi_st32(pnx_sp0 + (-684), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-612))));
                t60 = xi_ld32(pnx_sp0 + (-616));
                xi_st32(pnx_sp0 + (-688), (uint32_t)(t60));
                xi_st32(pnx_sp0 + (-692), (uint32_t)(0x10361d70u));
                xi_st32(pnx_sp0 + (-696), (uint32_t)(arg2 + 0x20u));
                *out_ebx = ebx;
                *out_ecx = t60;
                xi_st32(pnx_sp0 + (664), xi_ld32(pnx_sp0 + (-676)));
                fn_10312031(0u, XI_CAST(unsigned char *, arg2 + 0x20u), 0x10361d70u, t60, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t61 = (*out_ecx);
                ecx = t61;
                ebp = eax;
E_100e24a3:
                xi_st32(pnx_sp0 + (-700), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
                t62 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
                xi_st32(pnx_sp0 + (-704), (uint32_t)(t62));
                *out_eax = t62;
                xi_st32(pnx_sp0 + (676), xi_ld32(pnx_sp0 + (-704)));
                t63 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                t64 = (*out_ecx);
                eax = t63;
                ecx = t64;
E_100e24af: ;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) - 2u;
E_100e2406:
                if (eax != 1u)
                {
                    eax = eax - 1u;
                }
                else
                {
                    eax = eax - 1u;
E_100e240d:
                    xi_st8(XI_PTR(unsigned char *, arg2) + (36), (uint8_t)(0u));
                    xi_st32(pnx_sp0 + (-672), (uint32_t)(arg2 + 0x20u));
                    xi_st32(XI_PTR(unsigned char *, arg2) + (32), (uint32_t)(0u));
                    t51 = ebx + xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
                    xi_st32(pnx_sp0 + (-676), (uint32_t)(t51));
                    xi_st32(pnx_sp0 + (-680), (uint32_t)(ebp));
                    *out_eax = eax;
                    *out_ecx = t51;
                    xi_st32(pnx_sp0 + (704), xi_ld32(pnx_sp0 + (-664)));
                    t52 = FFWCaDecodeReplyUserMessageInfo(ebp, t51, xi_ld32(pnx_sp0 + (-672)), xi_ld32(pnx_sp0 + (-668)), eax, ecx, edi, 0u, ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    t53 = (*out_ecx);
                    eax = t52;
                    ecx = t53;
E_100e242a:
                    xi_st32(pnx_sp0 + (-648), (uint32_t)(3u));
                    xi_st32(pnx_sp0 + (-684), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
                    t54 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
                    xi_st32(pnx_sp0 + (-688), (uint32_t)(t54));
                    xi_st32(pnx_sp0 + (-644), (uint32_t)(4u));
                    xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2 + 0x20u));
                    *out_eax = t54;
                    xi_st32(pnx_sp0 + (664), xi_ld32(pnx_sp0 + (-688)));
                    t55 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                    t56 = (*out_ecx);
                    ecx = t56;
                    ebp = eax;
                    eax = t55;
E_100e244c: ;
                }
            }
        }
    }
    goto L_100e268a;
L_100e24b7: ;
E_100e24b7:
    if ((uint16_t)eax != 3u) goto L_100e26c3;
E_100e24c1:
    if ((int32_t)edi >= (int32_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (8)))
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
        goto L_100e268a;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
E_100e24cf:
    t65 = xi_ld16(XI_PTR(unsigned char *, arg2) + (6));
    xi_st16(XI_PTR(unsigned char *, arg2) + (6), (uint16_t)((uint16_t)(t65 + 1u)));
    if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (11)) & 0x1fu) - 4u > 0x11u)
    {
        eax = (xi_ld8(XI_PTR(unsigned char *, ebx) + (11)) & 0x1fu) - 4u;
        goto L_100e268a;
    }
    eax = (xi_ld8(XI_PTR(unsigned char *, ebx) + (11)) & 0x1fu) - 4u;
    edx = xi_ld8(XI_PTR(unsigned char *, ebx) + (11)) & 0x1fu;
E_100e24e5:
    t66 = xi_ld32(XI_PTR(unsigned char *, 0x100e2834u + xi_ld8(XI_PTR(unsigned char *, 0x100e2840u + eax)) * 4u));
    switch (t66 - XI_RD)
    {
    case 0x100e24f4u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100e2840u + eax)); goto L_100e24f4;
    case 0x100e25c9u: goto L_100e25c9;
    case 0x100e268au: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100e2840u + eax)); goto L_100e268a;
    default: XI_TRAP(0x100e24edu, "switch");
    }
    return 0;
L_100e24f4: ;
E_100e24f4:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) == 2u)
    {
E_100e255f:
        xi_st32(pnx_sp0 + (-672), (uint32_t)(arg2 + 0x20u));
        xi_st16(XI_PTR(unsigned char *, arg2) + (32), (uint16_t)(0u));
        t83 = ebx + xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(pnx_sp0 + (-676), (uint32_t)(t83));
        xi_st32(pnx_sp0 + (-680), (uint32_t)(ebp));
        *out_esi = arg2;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (688), xi_ld32(pnx_sp0 + (-668)));
        t84 = (gcStepRecvReply_inner_step_a(XI_CAST(uint32_t *, ebp), t83, xi_ld32(pnx_sp0 + (-672)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t85 = (*out_ecx);
        eax = t84;
        ecx = t85;
E_100e2577:
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u)
        {
            ebp = eax;
            eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        }
        else
        {
            ebp = eax;
E_100e2587:
            t86 = xi_ld32(XI_PTR(unsigned char *, arg2) + (44));
            xi_st32(pnx_sp0 + (-672), (uint32_t)(t86));
            t87 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
            xi_st32(pnx_sp0 + (-676), (uint32_t)(t87));
            t88 = xi_ld16(XI_PTR(unsigned char *, arg2) + (36));
            xi_st32(pnx_sp0 + (-680), (uint32_t)(t88));
            xi_st32(pnx_sp0 + (-684), (uint32_t)(0x10361d60u));
            xi_st32(pnx_sp0 + (-688), (uint32_t)(arg2 + 0x20u));
            xi_st32(pnx_sp0 + (-648), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-644), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2 + 0x20u));
            *out_ebx = ebx;
            *out_eax = t88;
            xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-668)));
            t89 = fn_10312031(0u, XI_CAST(unsigned char *, arg2 + 0x20u), 0x10361d60u, t88, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            eax = t89;
E_100e25b5:
            xi_st32(pnx_sp0 + (-692), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
            t90 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
            xi_st32(pnx_sp0 + (-696), (uint32_t)(t90));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-696)));
            t91 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
            t92 = (*out_ecx);
            eax = t91;
            ecx = t92;
E_100e25c1: ;
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) - 2u;
E_100e24fc:
        if (eax != 1u)
        {
            eax = eax - 1u;
        }
        else
        {
E_100e2503:
            t78 = xi_ld16(XI_PTR(unsigned char *, arg2) + (32));
            if ((uint16_t)t78 < 0x14u)
            {
                ecx = arg2 + 0x20u;
            }
            else
            {
E_100e250d:
                if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
E_100e2514:
                    xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2 + 0x20u));
                    xi_st32(pnx_sp0 + (-648), (uint32_t)(3u));
                    xi_st32(pnx_sp0 + (-672), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
                    t79 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
                    xi_st32(pnx_sp0 + (-676), (uint32_t)(t79));
                    xi_st32(pnx_sp0 + (-644), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (696), xi_ld32(pnx_sp0 + (-676)));
                    pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t79));
E_100e2533: ;
                }
E_100e2536:
                edi = arg2 + 0x20u;
                eax = 0u;
                ecx = 0x3du;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            }
E_100e2542:
            xi_st32(pnx_sp0 + (-672), (uint32_t)(arg2 + 0x20u));
            t80 = ebx + xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
            xi_st32(pnx_sp0 + (-676), (uint32_t)(t80));
            xi_st32(pnx_sp0 + (-680), (uint32_t)(ebp));
            *out_esi = arg2;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (676), xi_ld32(pnx_sp0 + (-668)));
            t81 = (gcStepRecvReply_inner_step_a(XI_CAST(uint32_t *, ebp), t80, arg2 + 0x20u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t82 = (*out_ecx);
            eax = t81;
            ecx = t82;
E_100e2555:
            ebp = eax;
        }
    }
    goto L_100e268a;
L_100e25c9: ;
E_100e25c9:
    edi = arg2 + 0x20u;
    eax = 0u;
    ecx = 0x67u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-672), (uint32_t)(arg2 + 0x20u));
    t67 = xi_ld32(pnx_sp0 + (-620)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-620))) + (8));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(t67));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(ebp));
    *out_eax = xi_ld32(pnx_sp0 + (-620));
    t68 = xi_ld32(pnx_sp0 + (-620));
    xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-668)));
    t69 = (gcStepRecvReply_inner_step(ebp, t67, arg2 + 0x20u, edx), 0u);
    eax = t69;
E_100e25eb:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) == 0u)
    {
        ebp = eax;
    }
    else
    {
        ebp = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
E_100e25fb:
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) == 2u)
        {
E_100e2627:
            t71 = xi_ld16(XI_PTR(unsigned char *, arg2) + (32));
            if ((uint16_t)t71 == 0u) goto L_100e267b;
            edi = 0u;
L_100e262e: ;
E_100e262e:
            xi_st32(pnx_sp0 + (-648), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-644), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2 + 0x20u));
            t72 = arg2 + (uint16_t)edi * 0x28u + 0x44u;
            xi_st32(pnx_sp0 + (-672), (uint32_t)(t72));
            t73 = arg2 + (uint16_t)edi * 0x28u + 0x34u;
            xi_st32(pnx_sp0 + (-676), (uint32_t)(t73));
            t74 = xi_ld32(XI_PTR(unsigned char *, arg2 + (uint16_t)edi * 0x28u + 0x2cu));
            xi_st32(pnx_sp0 + (-680), (uint32_t)(t74));
            xi_st32(pnx_sp0 + (-684), (uint32_t)(0x10361d4cu));
            xi_st32(pnx_sp0 + (-688), (uint32_t)(arg2 + 0x20u));
            *out_ebx = arg2 + 0x20u;
            *out_eax = t74;
            xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-668)));
            t75 = fn_10312031(0u, XI_CAST(unsigned char *, arg2 + 0x20u), 0x10361d4cu, t74, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            eax = t75;
E_100e2666:
            xi_st32(pnx_sp0 + (-692), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
            t76 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
            xi_st32(pnx_sp0 + (-696), (uint32_t)(t76));
            xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-696)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-648))));
E_100e2672:
            if ((uint16_t)(edi + 1u) < xi_ld16(XI_PTR(unsigned char *, arg2) + (32)))
            {
                edi = edi + 1u;
                goto L_100e262e;
            }
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) - 2u;
E_100e2603:
            if (ecx == 1u)
            {
E_100e2606:
                xi_st32(pnx_sp0 + (-648), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-644), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-672), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
                t70 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
                xi_st32(pnx_sp0 + (-676), (uint32_t)(t70));
                xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2 + 0x20u));
                xi_st32(pnx_sp0 + (696), xi_ld32(pnx_sp0 + (-676)));
                pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t70));
E_100e2622: ;
            }
        }
    }
L_100e267b: ;
E_100e267b:
    t77 = xi_ld32(pnx_sp0 + (-620));
    edi = arg2 + 0x20u;
    eax = 0u;
    ecx = 0x67u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ebx = t77;
    goto L_100e268a;
L_100e2697: ;
E_100e2697:
    if (ebp == 0u) goto L_100e26c3;
E_100e269b:
    if ((int32_t)(ebp - ebx) >= (int32_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (8)))
    {
        eax = ebp - ebx;
        ecx = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
        goto L_100e26c3;
    }
    eax = ebp - ebx;
    ecx = xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
E_100e26a9:
    t93 = xi_ld16(XI_PTR(unsigned char *, arg2) + (8));
    if ((uint16_t)t93 == 3u) goto L_100e26b6;
E_100e26b0:
    t94 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
    if ((uint8_t)t94 == 0u) goto L_100e26c3;
L_100e26b6: ;
E_100e26b6:
    *out_ebx = xi_ld32(pnx_sp0 + (-656));
    *out_esi = xi_ld32(pnx_sp0 + (-664));
    *out_edi = xi_ld32(pnx_sp0 + (-668));
    *out_ebp = xi_ld32(pnx_sp0 + (-660));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e26c3: ;
E_100e26c3:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (10)) >= 0) goto L_100e26cf;
L_100e26ca: ;
E_100e26ca:
    xi_st8(pnx_sp0 + (-649), (uint8_t)(1u));
L_100e26cf: ;
E_100e26cf:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-672), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t95 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(pnx_sp0 + (676), xi_ld32(pnx_sp0 + (-660)));
    t96 = (ntCacheReleasePacket(0u, t95, arg3, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t97 = (*out_edx);
    eax = t96;
    edx = t97;
E_100e26de:
    if (xi_ld8(pnx_sp0 + (-649)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-649));
        goto L_100e27a9;
    }
E_100e26ed:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
E_100e26fa:
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) == 2u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) - 2u;
E_100e2742:
            xi_st32(pnx_sp0 + (-648), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-644), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2 + 0x20u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (660), xi_ld32(pnx_sp0 + (-668)));
            t102 = (gcCacheIsBusy((uint32_t *)(uintptr_t)(out_eax)), 0u);
            eax = t102;
E_100e2756:
            xi_st32(pnx_sp0 + (-672), (uint32_t)((uint16_t)eax));
            t103 = xi_ld16(XI_PTR(unsigned char *, ebx) + (14));
            xi_st32(pnx_sp0 + (-676), (uint32_t)(t103));
            t104 = xi_ld16(XI_PTR(unsigned char *, arg2) + (6));
            xi_st32(pnx_sp0 + (-680), (uint32_t)(t104));
            xi_st32(pnx_sp0 + (-684), (uint32_t)(0x10361d3cu));
            xi_st32(pnx_sp0 + (-688), (uint32_t)(arg2 + 0x20u));
            *out_ebx = ebx;
            *out_edx = t104;
            xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-668)));
            fn_10312031(0u, XI_CAST(unsigned char *, arg2 + 0x20u), 0x10361d3cu, t104, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t105 = (*out_edx);
            edx = t105;
E_100e2775:
            xi_st32(pnx_sp0 + (-692), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
            t106 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
            xi_st32(pnx_sp0 + (-696), (uint32_t)(t106));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648));
            xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-696)));
            t107 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t106));
            t108 = (*out_ecx);
            eax = t107;
            ecx = t108;
E_100e2781: ;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (16)) - 2u;
E_100e2706:
            if (eax != 1u)
            {
                eax = eax - 1u;
            }
            else
            {
                eax = eax - 1u;
E_100e2709:
                if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (11)) & 0x1fu) == 4u) goto L_100e2719;
                ebx = (ebx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ebx) + (11)) & 0x1fu);
E_100e2714:
                if ((uint8_t)ebx != 0x15u) goto L_100e2784;
L_100e2719: ;
E_100e2719:
                t98 = xi_ld16(XI_PTR(unsigned char *, arg2) + (32));
                if ((uint16_t)t98 == 0u)
                {
                    eax = arg2 + 0x20u;
                }
                else
                {
E_100e2722:
                    xi_st32(pnx_sp0 + (-644), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2 + 0x20u));
                    xi_st32(pnx_sp0 + (-672), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-648))));
                    t99 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
                    xi_st32(pnx_sp0 + (-676), (uint32_t)(t99));
                    xi_st32(pnx_sp0 + (-648), (uint32_t)(3u));
                    *out_eax = t99;
                    xi_st32(pnx_sp0 + (696), xi_ld32(pnx_sp0 + (-676)));
                    t100 = pnx_gcall((uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                    t101 = (*out_ecx);
                    eax = t100;
                    ecx = t101;
E_100e273d: ;
                }
            }
        }
L_100e2784: ;
E_100e2784:
        xi_st32(pnx_sp0 + (-672), (uint32_t)(0u));
        t109 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
        xi_st32(pnx_sp0 + (-676), (uint32_t)(t109));
        *out_edx = t109;
        xi_st32(pnx_sp0 + (676), xi_ld32(pnx_sp0 + (-676)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t110 = (*out_edx);
        edx = t110;
E_100e278c:
        xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(0u));
    }
E_100e2792:
    t111 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    t112 = xi_ld32(pnx_sp0 + (-660));
    t113 = xi_ld32(pnx_sp0 + (-664));
    t114 = xi_ld32(pnx_sp0 + (-668));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(t111 + 1u)));
    *out_ebx = xi_ld32(pnx_sp0 + (-656));
    *out_esi = t113;
    *out_edi = t114;
    *out_ebp = t112;
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_100e27a9: ;
E_100e27a9:
    xi_st8(XI_PTR(unsigned char *, arg2) + (5), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-656));
    *out_esi = xi_ld32(pnx_sp0 + (-664));
    *out_edi = xi_ld32(pnx_sp0 + (-668));
    *out_ebp = xi_ld32(pnx_sp0 + (-660));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e27ba: ;
E_100e27ba:
    xi_st32(pnx_sp0 + (-672), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-624))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-676), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-624));
    t115 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(pnx_sp0 + (676), xi_ld32(pnx_sp0 + (-664)));
    t116 = ntCacheCheckStatus(t115, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-624)), xi_ld32(pnx_sp0 + (-668)), edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t117 = (*out_ecx);
    t118 = (*out_edx);
    eax = t116;
    ecx = t117;
    edx = t118;
E_100e27c7:
    if (eax != 0u)
    {
        loc_290 = xi_ld32(pnx_sp0 + (-656));
        loc_294 = xi_ld32(pnx_sp0 + (-660));
        loc_298 = xi_ld32(pnx_sp0 + (-664));
        loc_29c = xi_ld32(pnx_sp0 + (-668));
        goto L_100e2805;
    }
E_100e27ce:
    if ((int32_t)xi_ld32(pnx_sp0 + (-624)) < 0)
    {
        eax = xi_ld32(pnx_sp0 + (-624));
        loc_290 = xi_ld32(pnx_sp0 + (-656));
        loc_294 = xi_ld32(pnx_sp0 + (-660));
        loc_298 = xi_ld32(pnx_sp0 + (-664));
        loc_29c = xi_ld32(pnx_sp0 + (-668));
        goto L_100e2805;
    }
    eax = xi_ld32(pnx_sp0 + (-624));
    zf = xi_ld32(pnx_sp0 + (-624)) == 0u;
E_100e27d6:
    if (zf)
    {
E_100e27d8:
        t119 = xi_ld16(XI_PTR(unsigned char *, arg2) + (30));
        if ((uint16_t)t119 != 0u)
        {
E_100e27e5:
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-672), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
            *out_eax = eax;
            t120 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
            xi_st32(pnx_sp0 + (664), xi_ld32(pnx_sp0 + (-660)));
            t121 = gcStepRecvReply_inner_step_b(0u, XI_CAST(unsigned char *, ecx), t120, edi, t120, in_esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t122 = (*out_edx);
            eax = t121;
            edx = t122;
E_100e27ed:
            if (eax == 0u)
            {
E_100e27f4:
                xi_st16(XI_PTR(unsigned char *, arg2) + (30), (uint16_t)(0u));
            }
        }
    }
E_100e27f8:
    *out_ebx = xi_ld32(pnx_sp0 + (-656));
    *out_esi = xi_ld32(pnx_sp0 + (-664));
    *out_edi = xi_ld32(pnx_sp0 + (-668));
    *out_ebp = xi_ld32(pnx_sp0 + (-660));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e2805: ;
E_100e2805:
    *out_ebx = loc_290;
    *out_esi = loc_298;
    *out_edi = loc_29c;
    *out_ebp = loc_294;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
