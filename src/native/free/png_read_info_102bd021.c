/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bd021.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_info_102bd021.h"
#include "fn_10317270_10317270.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_handle_as_unknown_102c3bfa.h"
#include "png_sig_cmp_102c354e.h"

void png_read_info(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    case 0x102bd034u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102bd034;
    case 0x102bd04bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd04b;
    case 0x102bd060u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd060;
    case 0x102bd067u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd067;
    case 0x102bd06cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd06c;
    case 0x102bd07du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102bd07d;
    case 0x102bd084u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102bd084;
    case 0x102bd08bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102bd08b;
    case 0x102bd090u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd090;
    case 0x102bd096u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd096;
    case 0x102bd098u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd098;
    case 0x102bd09du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd09d;
    case 0x102bd0a1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd0a1;
    case 0x102bd0afu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd0af;
    case 0x102bd0b8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_102bd0b8;
    case 0x102bd0c0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_102bd0c0;
    case 0x102bd0ceu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_102bd0ce;
    case 0x102bd0d9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_102bd0d9;
    case 0x102bd0e4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_102bd0e4;
    case 0x102bd0e6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd0e6;
    case 0x102bd0f8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd0f8;
    case 0x102bd0ffu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd0ff;
    case 0x102bd109u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd109;
    case 0x102bd10eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd10e;
    case 0x102bd120u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd120;
    case 0x102bd127u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd127;
    case 0x102bd131u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd131;
    case 0x102bd136u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd136;
    case 0x102bd143u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_102bd143;
    case 0x102bd150u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_102bd150;
    case 0x102bd15bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd15b;
    case 0x102bd162u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd162;
    case 0x102bd165u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd165;
    case 0x102bd16fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd16f;
    case 0x102bd181u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_102bd181;
    case 0x102bd188u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd188;
    case 0x102bd191u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_102bd191;
    case 0x102bd19du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd19d;
    case 0x102bd1a8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd1a8;
    case 0x102bd1b3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd1b3;
    case 0x102bd1b8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd1b8;
    case 0x102bd1beu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd1be;
    case 0x102bd1c5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_102bd1c5;
    case 0x102bd1d0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd1d0;
    case 0x102bd1d7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd1d7;
    case 0x102bd1e1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd1e1;
    case 0x102bd1e6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd1e6;
    case 0x102bd1f8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd1f8;
    case 0x102bd203u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd203;
    case 0x102bd215u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd215;
    case 0x102bd21cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd21c;
    case 0x102bd226u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd226;
    case 0x102bd22bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd22b;
    case 0x102bd23du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd23d;
    case 0x102bd244u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd244;
    case 0x102bd24eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd24e;
    case 0x102bd253u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd253;
    case 0x102bd265u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd265;
    case 0x102bd26cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd26c;
    case 0x102bd276u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd276;
    case 0x102bd27bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd27b;
    case 0x102bd28du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd28d;
    case 0x102bd294u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd294;
    case 0x102bd29eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd29e;
    case 0x102bd2a3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd2a3;
    case 0x102bd2b5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd2b5;
    case 0x102bd2bcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd2bc;
    case 0x102bd2c6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd2c6;
    case 0x102bd2cbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd2cb;
    case 0x102bd2ddu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd2dd;
    case 0x102bd2e4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd2e4;
    case 0x102bd2eeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd2ee;
    case 0x102bd2f3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd2f3;
    case 0x102bd305u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd305;
    case 0x102bd30cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd30c;
    case 0x102bd316u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd316;
    case 0x102bd31bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd31b;
    case 0x102bd32du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd32d;
    case 0x102bd334u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd334;
    case 0x102bd33eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd33e;
    case 0x102bd343u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd343;
    case 0x102bd355u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd355;
    case 0x102bd35cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd35c;
    case 0x102bd366u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd366;
    case 0x102bd36bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd36b;
    case 0x102bd37du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd37d;
    case 0x102bd384u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd384;
    case 0x102bd38eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd38e;
    case 0x102bd393u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd393;
    case 0x102bd3a5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd3a5;
    case 0x102bd3acu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd3ac;
    case 0x102bd3b6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd3b6;
    case 0x102bd3bbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd3bb;
    case 0x102bd3cdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd3cd;
    case 0x102bd3d4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd3d4;
    case 0x102bd3deu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd3de;
    case 0x102bd3e3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd3e3;
    case 0x102bd3f5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd3f5;
    case 0x102bd3fcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd3fc;
    case 0x102bd406u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd406;
    case 0x102bd408u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd408;
    case 0x102bd41au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd41a;
    case 0x102bd421u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd421;
    case 0x102bd42bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd42b;
    case 0x102bd42du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd42d;
    case 0x102bd43fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd43f;
    case 0x102bd446u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd446;
    case 0x102bd450u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd450;
    case 0x102bd452u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd452;
    case 0x102bd464u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd464;
    case 0x102bd470u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd470;
    case 0x102bd475u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd475;
    case 0x102bd47du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd47d;
    case 0x102bd482u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd482;
    case 0x102bd484u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd484;
    case 0x102bd48du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd48d;
    case 0x102bd491u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd491;
    case 0x102bd49bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd49b;
    case 0x102bd4a2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd4a2;
    case 0x102bd4a9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd4a9;
    case 0x102bd4b2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd4b2;
    case 0x102bd4b6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd4b6;
    case 0x102bd4bbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd4bb;
    case 0x102bd4c1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; goto E_102bd4c1;
    case 0x102bd4c3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd4c3;
    case 0x102bd4ccu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd4cc;
    default: break;
    }
E_102bd021:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (300)) >= 8u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg_0x4;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (300));
        esi = arg_0x4;
E_102bd034:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
        t1 = 8u - (uint8_t)eax;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
        t2 = (uint8_t)eax + arg_0x8 + 0x20u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall(0x102c3c7du, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
        t3 = in_ecx;
        t4 = machine_edx;
        ecx = t3;
        edx = t4;
        ebx = (uint8_t)eax;
        edi = t1;
E_102bd04b:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
        t5 = arg_0x8 + 0x20u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
        xi_st8(XI_PTR(unsigned char *, esi) + (300), (uint8_t)(8u));
        *out_eax = t5;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        t6 = png_sig_cmp(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)), 0u, esi, &pnx_callee_eax);
        t7 = in_ecx;
        t8 = machine_edx;
        eax = t6;
        ecx = t7;
        edx = t8;
E_102bd060:
        if (eax != 0u)
        {
E_102bd067:
            if (ebx >= 4u) goto L_102bd08b;
E_102bd06c:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(edi - 4u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
            t9 = arg_0x8 + 0x20u;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
            *out_eax = t9;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
            t10 = png_sig_cmp(XI_CAST(unsigned char *, ecx), t9, ebx, edi - 4u, 0u, esi, &pnx_callee_eax);
            t11 = in_ecx;
            t12 = machine_edx;
            eax = t10;
            ecx = t11;
            edx = t12;
E_102bd07d:
            if (eax == 0u) goto L_102bd08b;
E_102bd084:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c7e80u));
            loc_14 = 0x103c7e80u;
L_102bd090: ;
E_102bd090:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (png_error(0u, esi, loc_14, in_ebp, ebx, in_ecx, edi, edx, esi, ebx, edi, edx, esi, esi, loc_14, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
            t13 = machine_edx;
            edx = t13;
E_102bd096:
            ecx = xi_ld32(pnx_sp0 + (-20));
        }
E_102bd098:
        if (ebx >= 3u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
E_102bd09d:
            t14 = xi_ld8(XI_PTR(unsigned char *, esi) + (105));
            xi_st8(XI_PTR(unsigned char *, esi) + (105), (uint8_t)((uint8_t)(t14 | 0x10u)));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
L_102bd0a1: ;
E_102bd0a1:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102c3c7du, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), 4u);
    t15 = in_ecx;
    t16 = machine_edx;
    ecx = t15;
    edx = t16;
E_102bd0af:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    t17 = (png_get_uint_32(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), &pnx_callee_eax), 0u);
    t18 = in_ecx;
    t19 = machine_edx;
    eax = t17;
    ecx = t18;
    edx = t19;
E_102bd0b8:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    pnx_gcall(0x102c3647u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t20 = in_ecx;
    t21 = machine_edx;
    ecx = t20;
    edx = t21;
    ebx = eax;
E_102bd0c0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x11cu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_eax = esi + 0x11cu;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-28)));
    t22 = (png_crc_read(esi, esi + 0x11cu, 4u, machine_eax, in_ecx, edx), 0u);
    t23 = in_ecx;
    t24 = machine_edx;
    eax = t22;
    ecx = t23;
    edx = t24;
E_102bd0ce:
    if (ebx > 0x7fffffffu)
    {
E_102bd0d9:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c7e40u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-8)));
        (png_error(0u, esi, 0x103c7e40u, in_ebp, ebx, in_ecx, edi, edx, esi, ebx, edi, edx, esi, esi, 0x103c7e40u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        t25 = machine_edx;
        edx = t25;
E_102bd0e4:
        ecx = 0x103c7e40u;
    }
E_102bd0e6:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e04u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
    *out_eax = esi + 0x11cu;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t26 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e04u, 4u, 0u, edx, &pnx_callee_edx);
    t27 = in_ecx;
    t28 = machine_edx;
    eax = t26;
    ecx = t27;
    edx = t28;
E_102bd0f8:
    if (eax != 0u) goto L_102bd10e;
E_102bd0ff:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    t29 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102c49bfu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(ebx));
    t30 = in_ecx;
    t31 = machine_edx;
    ecx = t30;
    edx = t31;
E_102bd109:
L_102bd475: ;
E_102bd475:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_102bd0a1;
L_102bd08b: ;
E_102bd08b:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c7e58u));
    loc_14 = 0x103c7e58u;
    goto L_102bd090;
L_102bd10e: ;
E_102bd10e:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e14u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
    *out_eax = esi + 0x11cu;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t32 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e14u, 4u, 0u, edx, &pnx_callee_edx);
    t33 = in_ecx;
    t34 = machine_edx;
    eax = t32;
    ecx = t33;
    edx = t34;
E_102bd120:
    if (eax != 0u) goto L_102bd136;
E_102bd127:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    t35 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102c4c1au, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t35), (uint32_t)(uintptr_t)(ebx));
    t36 = in_ecx;
    t37 = machine_edx;
    ecx = t36;
    edx = t37;
E_102bd131:
    goto L_102bd475;
L_102bd136: ;
E_102bd136:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi + 0x11cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = esi + 0x11cu;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t38 = png_handle_as_unknown(esi, esi + 0x11cu, ecx, edx, &pnx_callee_edx);
    t39 = machine_edx;
    eax = t38;
    edx = t39;
E_102bd143:
    t40 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    if (eax == 0u)
    {
        eax = esi + 0x11cu;
        ecx = t40;
        goto L_102bd1c5;
    }
    eax = esi + 0x11cu;
    ecx = t40;
E_102bd150:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e0cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t41 = fn_10317270(XI_CAST(unsigned char *, ecx), eax, 0x10342e0cu, 4u, 0u, edx, &pnx_callee_edx);
    t42 = in_ecx;
    t43 = machine_edx;
    eax = t41;
    ecx = t42;
    edx = t43;
E_102bd15b:
    if (eax == 0u)
    {
E_102bd162:
        t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
        xi_st32(XI_PTR(unsigned char *, esi) + (104), (uint32_t)(t44 | 4u));
    }
E_102bd165:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    t45 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t46 = pnx_gcall(0x102c627du, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)(ebx));
    t47 = in_ecx;
    t48 = machine_edx;
    eax = t46;
    ecx = t47;
    edx = t48;
E_102bd16f:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10342e1cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi + 0x11cu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    t49 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e1cu, 4u, 0u, edx, &pnx_callee_edx);
    t50 = in_ecx;
    t51 = machine_edx;
    eax = t49;
    ecx = t50;
    edx = t51;
    ebx = esi + 0x11cu;
E_102bd181:
    if (eax != 0u) goto L_102bd191;
E_102bd188:
    t52 = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
    xi_st32(XI_PTR(unsigned char *, esi) + (104), (uint32_t)(t52 | 2u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_102bd0a1;
L_102bd191: ;
E_102bd191:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e0cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-16)));
    t53 = fn_10317270(XI_CAST(unsigned char *, ecx), ebx, 0x10342e0cu, 4u, 0u, edx, &pnx_callee_edx);
    t54 = in_ecx;
    t55 = machine_edx;
    eax = t53;
    ecx = t54;
    edx = t55;
E_102bd19d:
    if (eax != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_102bd0a1;
    }
E_102bd1a8:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (104)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
        goto L_102bd484;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
E_102bd1b3:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c7e24u));
    loc_14 = 0x103c7e24u;
L_102bd1b8: ;
E_102bd1b8:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    (png_error(0u, esi, loc_14, in_ebp, ebx, in_ecx, edi, edx, esi, ebx, edi, edx, esi, esi, loc_14, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
E_102bd1be:
L_102bd4cc: ;
E_102bd4cc:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102bd1c5: ;
E_102bd1c5:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e1cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t57 = fn_10317270(XI_CAST(unsigned char *, ecx), eax, 0x10342e1cu, 4u, 0u, edx, &pnx_callee_edx);
    t58 = in_ecx;
    t59 = machine_edx;
    eax = t57;
    ecx = t58;
    edx = t59;
E_102bd1d0:
    if (eax != 0u) goto L_102bd1e6;
E_102bd1d7:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    t60 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t60));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x102c4adbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t60), (uint32_t)(uintptr_t)(ebx));
    t61 = in_ecx;
    t62 = machine_edx;
    ecx = t61;
    edx = t62;
E_102bd1e1:
    goto L_102bd475;
L_102bd1e6: ;
E_102bd1e6:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e0cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
    *out_eax = esi + 0x11cu;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t63 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e0cu, 4u, 0u, edx, &pnx_callee_edx);
    t64 = in_ecx;
    t65 = machine_edx;
    eax = t63;
    ecx = t64;
    edx = t65;
E_102bd1f8:
    if (eax == 0u) goto L_102bd49b;
E_102bd203:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e24u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
    *out_eax = esi + 0x11cu;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t66 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e24u, 4u, 0u, edx, &pnx_callee_edx);
    t67 = in_ecx;
    t68 = machine_edx;
    eax = t66;
    ecx = t67;
    edx = t68;
E_102bd215:
    if (eax != 0u)
    {
E_102bd22b:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e2cu));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
        *out_eax = esi + 0x11cu;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t72 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e2cu, 4u, 0u, edx, &pnx_callee_edx);
        t73 = in_ecx;
        t74 = machine_edx;
        eax = t72;
        ecx = t73;
        edx = t74;
E_102bd23d:
        if (eax != 0u)
        {
E_102bd253:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e34u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
            *out_eax = esi + 0x11cu;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t78 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e34u, 4u, 0u, edx, &pnx_callee_edx);
            t79 = in_ecx;
            t80 = machine_edx;
            eax = t78;
            ecx = t79;
            edx = t80;
E_102bd265:
            if (eax != 0u)
            {
E_102bd27b:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e3cu));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                *out_eax = esi + 0x11cu;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t84 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e3cu, 4u, 0u, edx, &pnx_callee_edx);
                t85 = in_ecx;
                t86 = machine_edx;
                eax = t84;
                ecx = t85;
                edx = t86;
E_102bd28d:
                if (eax != 0u)
                {
E_102bd2a3:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e54u));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                    *out_eax = esi + 0x11cu;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                    t90 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e54u, 4u, 0u, edx, &pnx_callee_edx);
                    t91 = in_ecx;
                    t92 = machine_edx;
                    eax = t90;
                    ecx = t91;
                    edx = t92;
E_102bd2b5:
                    if (eax != 0u)
                    {
E_102bd2cb:
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e5cu));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                        *out_eax = esi + 0x11cu;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        t96 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e5cu, 4u, 0u, edx, &pnx_callee_edx);
                        t97 = in_ecx;
                        t98 = machine_edx;
                        eax = t96;
                        ecx = t97;
                        edx = t98;
E_102bd2dd:
                        if (eax != 0u)
                        {
E_102bd2f3:
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e64u));
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                            *out_eax = esi + 0x11cu;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                            t102 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e64u, 4u, 0u, edx, &pnx_callee_edx);
                            t103 = in_ecx;
                            t104 = machine_edx;
                            eax = t102;
                            ecx = t103;
                            edx = t104;
E_102bd305:
                            if (eax != 0u)
                            {
E_102bd31b:
                                xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e6cu));
                                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                                *out_eax = esi + 0x11cu;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                t108 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e6cu, 4u, 0u, edx, &pnx_callee_edx);
                                t109 = in_ecx;
                                t110 = machine_edx;
                                eax = t108;
                                ecx = t109;
                                edx = t110;
E_102bd32d:
                                if (eax != 0u)
                                {
E_102bd343:
                                    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e74u));
                                    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                                    *out_eax = esi + 0x11cu;
                                    *out_edx = edx;
                                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                    t114 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e74u, 4u, 0u, edx, &pnx_callee_edx);
                                    t115 = in_ecx;
                                    t116 = machine_edx;
                                    eax = t114;
                                    ecx = t115;
                                    edx = t116;
E_102bd355:
                                    if (eax != 0u)
                                    {
E_102bd36b:
                                        xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e84u));
                                        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                                        *out_eax = esi + 0x11cu;
                                        *out_edx = edx;
                                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                        t120 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e84u, 4u, 0u, edx, &pnx_callee_edx);
                                        t121 = in_ecx;
                                        t122 = machine_edx;
                                        eax = t120;
                                        ecx = t121;
                                        edx = t122;
E_102bd37d:
                                        if (eax != 0u)
                                        {
E_102bd393:
                                            xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                                            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e44u));
                                            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                                            *out_eax = esi + 0x11cu;
                                            *out_edx = edx;
                                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                            t126 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e44u, 4u, 0u, edx, &pnx_callee_edx);
                                            t127 = in_ecx;
                                            t128 = machine_edx;
                                            eax = t126;
                                            ecx = t127;
                                            edx = t128;
E_102bd3a5:
                                            if (eax != 0u)
                                            {
E_102bd3bb:
                                                xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                                                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e7cu));
                                                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                                                *out_eax = esi + 0x11cu;
                                                *out_edx = edx;
                                                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                                t132 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e7cu, 4u, 0u, edx, &pnx_callee_edx);
                                                t133 = in_ecx;
                                                t134 = machine_edx;
                                                eax = t132;
                                                ecx = t133;
                                                edx = t134;
E_102bd3cd:
                                                if (eax != 0u)
                                                {
E_102bd3e3:
                                                    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                                                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e8cu));
                                                    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                                                    *out_eax = esi + 0x11cu;
                                                    *out_edx = edx;
                                                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                                    t138 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e8cu, 4u, 0u, edx, &pnx_callee_edx);
                                                    t139 = in_ecx;
                                                    t140 = machine_edx;
                                                    eax = t138;
                                                    ecx = t139;
                                                    edx = t140;
E_102bd3f5:
                                                    if (eax != 0u)
                                                    {
E_102bd408:
                                                        xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                                                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e94u));
                                                        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                                                        *out_eax = esi + 0x11cu;
                                                        *out_edx = edx;
                                                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                                        t144 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e94u, 4u, 0u, edx, &pnx_callee_edx);
                                                        t145 = in_ecx;
                                                        t146 = machine_edx;
                                                        eax = t144;
                                                        ecx = t145;
                                                        edx = t146;
E_102bd41a:
                                                        if (eax != 0u)
                                                        {
E_102bd42d:
                                                            xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                                                            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342e9cu));
                                                            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                                                            *out_eax = esi + 0x11cu;
                                                            *out_edx = edx;
                                                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                                            t150 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342e9cu, 4u, 0u, edx, &pnx_callee_edx);
                                                            t151 = in_ecx;
                                                            t152 = machine_edx;
                                                            eax = t150;
                                                            ecx = t151;
                                                            edx = t152;
E_102bd43f:
                                                            if (eax != 0u)
                                                            {
E_102bd452:
                                                                xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                                                                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10342ea4u));
                                                                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x11cu));
                                                                *out_eax = esi + 0x11cu;
                                                                *out_edx = edx;
                                                                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                                                t156 = fn_10317270(XI_CAST(unsigned char *, ecx), esi + 0x11cu, 0x10342ea4u, 4u, 0u, edx, &pnx_callee_edx);
                                                                t157 = in_ecx;
                                                                t158 = machine_edx;
                                                                eax = t156;
                                                                ecx = t157;
                                                                edx = t158;
E_102bd464:
                                                                xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                                                                t159 = arg_0x8;
                                                                xi_st32(pnx_sp0 + (-24), (uint32_t)(t159));
                                                                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                                                                if (eax != 0u)
                                                                {
                                                                    loc_18 = t159;
                                                                    loc_14 = ebx;
                                                                    loc_1c = esi;
E_102bd47d:
                                                                    *out_ebx = ebx;
                                                                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                                                    pnx_gcall(0x102c627du, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(loc_18), (uint32_t)(uintptr_t)(loc_14));
                                                                    t162 = in_ecx;
                                                                    t163 = machine_edx;
                                                                    ecx = t162;
                                                                    edx = t163;
E_102bd482: ;
                                                                }
                                                                else
                                                                {
                                                                    loc_18 = t159;
                                                                    loc_14 = ebx;
                                                                    loc_1c = esi;
E_102bd470:
                                                                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                                                    pnx_gcall(0x102c6136u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(loc_18), (uint32_t)(uintptr_t)(loc_14));
                                                                    t160 = in_ecx;
                                                                    t161 = machine_edx;
                                                                    ecx = t160;
                                                                    edx = t161;
                                                                }
                                                            }
                                                            else
                                                            {
E_102bd446:
                                                                xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                                                                t153 = arg_0x8;
                                                                xi_st32(pnx_sp0 + (-24), (uint32_t)(t153));
                                                                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                                                                *out_ecx = ecx;
                                                                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
                                                                pnx_gcall(0x102c5728u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t153), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                                                                t154 = in_ecx;
                                                                t155 = machine_edx;
                                                                ecx = t154;
                                                                edx = t155;
E_102bd450: ;
                                                            }
                                                        }
                                                        else
                                                        {
E_102bd421:
                                                            xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                                                            t147 = arg_0x8;
                                                            xi_st32(pnx_sp0 + (-24), (uint32_t)(t147));
                                                            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                                                            *out_ecx = ecx;
                                                            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                                                            pnx_gcall(0x102c5f85u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t147), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                                                            t148 = in_ecx;
                                                            t149 = machine_edx;
                                                            ecx = t148;
                                                            edx = t149;
E_102bd42b: ;
                                                        }
                                                    }
                                                    else
                                                    {
E_102bd3fc:
                                                        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                                                        t141 = arg_0x8;
                                                        xi_st32(pnx_sp0 + (-24), (uint32_t)(t141));
                                                        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                                                        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                                                        pnx_gcall(0x102c6037u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t141), (uint32_t)(uintptr_t)(ebx));
                                                        t142 = in_ecx;
                                                        t143 = machine_edx;
                                                        ecx = t142;
                                                        edx = t143;
E_102bd406: ;
                                                    }
                                                }
                                                else
                                                {
E_102bd3d4:
                                                    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                                                    t135 = arg_0x8;
                                                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t135));
                                                    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                                                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                                    pnx_gcall(0x102c558au, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t135), (uint32_t)(uintptr_t)(ebx));
                                                    t136 = in_ecx;
                                                    t137 = machine_edx;
                                                    ecx = t136;
                                                    edx = t137;
E_102bd3de: ;
                                                }
                                            }
                                            else
                                            {
E_102bd3ac:
                                                xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                                                t129 = arg_0x8;
                                                xi_st32(pnx_sp0 + (-24), (uint32_t)(t129));
                                                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                                                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                                pnx_gcall(0x102c5423u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t129), (uint32_t)(uintptr_t)(ebx));
                                                t130 = in_ecx;
                                                t131 = machine_edx;
                                                ecx = t130;
                                                edx = t131;
E_102bd3b6: ;
                                            }
                                        }
                                        else
                                        {
E_102bd384:
                                            xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                                            t123 = arg_0x8;
                                            xi_st32(pnx_sp0 + (-24), (uint32_t)(t123));
                                            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                                            *out_ecx = ecx;
                                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
                                            pnx_gcall(0x102c5254u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t123), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                                            t124 = in_ecx;
                                            t125 = machine_edx;
                                            ecx = t124;
                                            edx = t125;
E_102bd38e: ;
                                        }
                                    }
                                    else
                                    {
E_102bd35c:
                                        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                                        t117 = arg_0x8;
                                        xi_st32(pnx_sp0 + (-24), (uint32_t)(t117));
                                        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                                        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                                        pnx_gcall(0x102c4d70u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t117), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                                        t118 = in_ecx;
                                        t119 = machine_edx;
                                        ecx = t118;
                                        edx = t119;
E_102bd366: ;
                                    }
                                }
                                else
                                {
E_102bd334:
                                    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                                    t111 = arg_0x8;
                                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t111));
                                    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                                    *out_ecx = ecx;
                                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                                    pnx_gcall(0x102c5b02u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t111), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                                    t112 = in_ecx;
                                    t113 = machine_edx;
                                    ecx = t112;
                                    edx = t113;
E_102bd33e: ;
                                }
                            }
                            else
                            {
E_102bd30c:
                                xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                                t105 = arg_0x8;
                                xi_st32(pnx_sp0 + (-24), (uint32_t)(t105));
                                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                                pnx_gcall(0x102c5e30u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t105), (uint32_t)(uintptr_t)(ebx));
                                t106 = in_ecx;
                                t107 = machine_edx;
                                ecx = t106;
                                edx = t107;
E_102bd316: ;
                            }
                        }
                        else
                        {
E_102bd2e4:
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                            t99 = arg_0x8;
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(t99));
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                            pnx_gcall(0x102c5c44u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t99), (uint32_t)(uintptr_t)(ebx));
                            t100 = in_ecx;
                            t101 = machine_edx;
                            ecx = t100;
                            edx = t101;
E_102bd2ee: ;
                        }
                    }
                    else
                    {
E_102bd2bc:
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                        t93 = arg_0x8;
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(t93));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                        *out_ecx = ecx;
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
                        pnx_gcall(0x102c5ba3u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t93), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                        t94 = in_ecx;
                        t95 = machine_edx;
                        ecx = t94;
                        edx = t95;
E_102bd2c6: ;
                    }
                }
                else
                {
E_102bd294:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                    t87 = arg_0x8;
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t87));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                    *out_ecx = ecx;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                    pnx_gcall(0x102c5a36u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t87), (uint32_t)(uintptr_t)(ebx));
                    t88 = in_ecx;
                    t89 = machine_edx;
                    ecx = t88;
                    edx = t89;
E_102bd29e: ;
                }
            }
            else
            {
E_102bd26c:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                t81 = arg_0x8;
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t81));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
                pnx_gcall(0x102c4c5du, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t81), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
                t82 = in_ecx;
                t83 = machine_edx;
                ecx = t82;
                edx = t83;
E_102bd276: ;
            }
        }
        else
        {
E_102bd244:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
            t75 = arg_0x8;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t75));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall(0x102c4e6eu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t75), (uint32_t)(uintptr_t)(ebx));
            t76 = in_ecx;
            t77 = machine_edx;
            ecx = t76;
            edx = t77;
E_102bd24e: ;
        }
    }
    else
    {
E_102bd21c:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
        t69 = arg_0x8;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t69));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall(0x102c58bdu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t69), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
        t70 = in_ecx;
        t71 = machine_edx;
        ecx = t70;
        edx = t71;
E_102bd226: ;
    }
    goto L_102bd475;
L_102bd484: ;
E_102bd484:
    t56 = xi_ld8(XI_PTR(unsigned char *, esi) + (294));
    if ((uint8_t)t56 != 3u) goto L_102bd4cc;
E_102bd48d:
    if ((eax & 2u) != 0u) goto L_102bd4cc;
E_102bd491:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c7e08u));
    loc_14 = 0x103c7e08u;
    goto L_102bd1b8;
L_102bd49b: ;
E_102bd49b:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (104)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
        goto L_102bd4a9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
E_102bd4a2:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c7e24u));
    loc_14 = 0x103c7e24u;
L_102bd4bb: ;
E_102bd4bb:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    (png_error(0u, esi, loc_14, in_ebp, ebx, in_ecx, edi, edx, esi, ebx, edi, edx, esi, esi, loc_14, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx), 0u);
E_102bd4c1:
L_102bd4c3: ;
E_102bd4c3:
    t165 = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
    xi_st32(XI_PTR(unsigned char *, esi) + (104), (uint32_t)(t165 | 4u));
    xi_st32(XI_PTR(unsigned char *, esi) + (268), (uint32_t)(ebx));
    goto L_102bd4cc;
L_102bd4a9: ;
E_102bd4a9:
    t164 = xi_ld8(XI_PTR(unsigned char *, esi) + (294));
    if ((uint8_t)t164 != 3u) goto L_102bd4c3;
E_102bd4b2:
    if ((eax & 2u) != 0u) goto L_102bd4c3;
E_102bd4b6:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c7e08u));
    loc_14 = 0x103c7e08u;
    goto L_102bd4bb;
}
