/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLStatus_10115d50.h"
#include "ntTcpDLLStatus_step_debug_print_md5_10116de0.h"
#include "ntTcpDLLStatus_step_nt_queue_push_1026dbcc.h"
#include "perror_fragment_wrapper_f_1026db8d.h"
#include "debug_print_md5_10116d30.h"
#include "ntTcpDLLStatus_inner_step_10116520.h"
#include "nt_thread_close_1026dae6.h"
#include "operator_delete_10311bf0.h"
#include "perror_fragment_wrapper_e_1026dbaf.h"

uint32_t ntTcpDLLStatus(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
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
    switch (pnx_entry)
    {
    case 0x10115d6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10115d6c;
    case 0x10115d7eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10115d7e;
    case 0x10115d9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115d9e;
    case 0x10115da5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115da5;
    case 0x10115db4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115db4;
    case 0x10115dc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115dc3;
    case 0x10115dd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115dd9;
    case 0x10115dedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115ded;
    case 0x10115df3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115df3;
    case 0x10115e09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10115e09;
    case 0x10115e29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115e29;
    case 0x10115e3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115e3f;
    case 0x10115e53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115e53;
    case 0x10115e59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115e59;
    case 0x10115e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10115e6b;
    case 0x10115e7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10115e7d;
    case 0x10115e8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115e8c;
    case 0x10115ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115ea2;
    case 0x10115ebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115ebc;
    case 0x10115eceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10115ece;
    case 0x10115eebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10115eeb;
    case 0x10115f08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10115f08;
    case 0x10115f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10115f14;
    case 0x10115f31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115f31;
    case 0x10115f47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115f47;
    case 0x10115f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115f60;
    case 0x10115f72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10115f72;
    case 0x10115f7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10115f7c;
    case 0x10115fa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10115fa7;
    case 0x10115fceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115fce;
    case 0x10115fe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115fe4;
    case 0x10115ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10115ffa;
    case 0x10116010u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10116010;
    case 0x10116030u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10116030;
    case 0x10116035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10116035;
    case 0x10116046u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10116046;
    case 0x10116054u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10116054;
    case 0x1011606du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1011606d;
    case 0x1011607fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1011607f;
    case 0x10116098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10116098;
    case 0x101160aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101160aa;
    case 0x101160c3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101160c3;
    case 0x101160cdu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101160cd;
    case 0x101160ecu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101160ec;
    case 0x1011610fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1011610f;
    case 0x10116123u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10116123;
    case 0x1011612eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1011612e;
    case 0x1011613fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1011613f;
    case 0x10116172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10116172;
    case 0x1011617du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1011617d;
    case 0x1011619au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1011619a;
    case 0x101161a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101161a3;
    case 0x101161bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101161ba;
    case 0x101161ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101161cc;
    case 0x101161e5u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101161e5;
    case 0x10116208u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10116208;
    case 0x10116221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10116221;
    case 0x1011623bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1011623b;
    case 0x1011624du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1011624d;
    case 0x10116267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10116267;
    case 0x10116275u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10116275;
    case 0x10116281u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10116281;
    case 0x1011628eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1011628e;
    case 0x10116299u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10116299;
    case 0x101162a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101162a3;
    case 0x101162c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101162c0;
    case 0x101162c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101162c4;
    case 0x101162ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101162dd;
    case 0x101162f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101162f4;
    case 0x10116307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10116307;
    case 0x10116335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10116335;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x4f1a8u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x4f1a8u));
        esi = arg_0x4;
        edi = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x4f1acu));
        goto L_10115d7e;
    }
    E_10115d6c: ;
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10115d7e: ;
    E_10115d7e: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi + 0x2f0d4u));
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi)); (perror_fragment_wrapper_e(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi + 0x2f0d4u, (*out_ebp), (*out_edx), (pnx_sp0_src - 0x28u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x4f1a8u)) - 1u > 0x14u) goto L_10116281;
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x4f1a8u)) - 1u;
    ecx = t1;
    edx = t2;
    ebx = esi + 0x2f0d4u;
    E_10115d9e: ;
    switch (eax)
    {
    case 1: goto L_10115da5;
    case 2: goto L_10115dc3;
    case 3: goto L_10115e29;
    case 4: goto L_10115e8c;
    case 15: goto L_10115f31;
    case 16: goto L_10115fce;
    case 0: case 8: goto L_10116054;
    case 18: goto L_1011606d;
    case 17: case 19: case 20: goto L_10116098;
    case 5: goto L_10116172;
    case 6: goto L_101161ba;
    case 10: case 11: case 12: case 13: case 14: goto L_10116275;
    case 7: goto L_1011628e;
    case 9: goto L_101162f4;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10115da5: ;
    E_10115da5: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x2f0f8u)) != 6u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x2f0f8u));
        goto L_1011619a;
    }
    E_10115db4: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(0x64u));
L_1011617d: ;
    E_1011617d: ;
    t134 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, esi + 0x4f1a8u), (uint32_t)(0u));
    t135 = xi_ld32(pnx_sp0 + (-24));
    t136 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0xffffffffu));
    *out_ebx = t134;
    *out_esi = t135;
    *out_edi = t136;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_10115dc3: ;
    E_10115dc3: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t112 = (perror_fragment_wrapper_f(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t113 = (*out_ecx);
    t114 = (*out_edx);
    if ((int32_t)t112 < 0) goto L_101161cc;
    ecx = t113;
    edx = t114;
    E_10115dd9: ;
    t115 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t115));
    arg_0x4 = t115;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = t115; t116 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, t115), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t117 = (*out_ecx);
    t118 = (*out_edx);
    eax = t116;
    ecx = t117;
    edx = t118;
    zf = t116 == 5u;
L_10115ded: ;
    E_10115ded: ;
    if (zf) goto L_1011623b;
    E_10115df3: ;
    t119 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t119));
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = t119; t120 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, t119), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t121 = (*out_ecx);
    t122 = (*out_edx);
    if (t120 != 4u)
    {
        ecx = t121;
        edx = t122;
    E_10116221: ;
        xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(0x65u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    }
    else
    {
    E_10115e09: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        t123 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x20u));
        t124 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(t123));
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    }
L_101162a3: ;
    E_101162a3: ;
    t129 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, esi + 0x4f1a8u), (uint32_t)(0u));
    t130 = xi_ld32(pnx_sp0 + (-24));
    t131 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0xffffffffu));
    *out_ebx = t129;
    *out_esi = t130;
    *out_edi = t131;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_10115e29: ;
    E_10115e29: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t92 = (perror_fragment_wrapper_f(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t93 = (*out_ecx);
    t94 = (*out_edx);
    if ((int32_t)t92 < 0) goto L_101161cc;
    ecx = t93;
    edx = t94;
    E_10115e3f: ;
    t95 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t95));
    arg_0x4 = t95;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = t95; t96 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, t95), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t97 = (*out_ecx);
    t98 = (*out_edx);
    eax = t96;
    ecx = t97;
    edx = t98;
    zf = t96 == 0x20u;
L_10115e53: ;
    E_10115e53: ;
    if (zf) goto L_10115f60;
    E_10115e59: ;
    t99 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t99));
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = eax; t100 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, t99), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t101 = (*out_ecx);
    if (t100 != 4u)
    {
        eax = t100;
        ecx = t101;
    E_10115e7d: ;
        xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(0x65u));
    }
    else
    {
    E_10115e6b: ;
        t102 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x20u));
        t103 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(t102));
        eax = t103;
        ecx = t102;
    }
L_10115f7c: ;
    E_10115f7c: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, esi + 0x4f1a8u), (uint32_t)(0u));
    t108 = xi_ld32(pnx_sp0 + (-32));
    t109 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0xffffffffu));
    *out_ebx = t108;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = t109;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_10115e8c: ;
    E_10115e8c: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t76 = (perror_fragment_wrapper_f(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t77 = (*out_ecx);
    t78 = (*out_edx);
    if ((int32_t)t76 < 0) goto L_101161cc;
    ecx = t77;
    edx = t78;
    E_10115ea2: ;
    t79 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t79));
    arg_0x4 = t79;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = t79; t80 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, t79), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t81 = (*out_ecx);
    t82 = (*out_edx);
    if (t80 != 0xbu)
    {
        eax = t80;
        edx = t82;
        goto L_10115ffa;
    }
    ecx = t81;
    edx = t82;
    E_10115ebc: ;
    t83 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_eax = t83;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); t84 = ntTcpDLLStatus_step_debug_print_md5(edi, t83, 0u, (*out_ebx), (pnx_sp0_src - 0x2cu), &pnx_callee_ebx); }
    t85 = (*out_ecx);
    t86 = (*out_edx);
    if (t84 != 0u)
    {
        eax = t84;
        ecx = t85;
        edx = t86;
        goto L_10115f08;
    }
    eax = t84;
    edx = t86;
L_10115ece: ;
    E_10115ece: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(0x67u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    goto L_1011617d;
L_10115eeb: ;
    E_10115eeb: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(0x65u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    goto L_1011617d;
L_10115f08: ;
    E_10115f08: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x144u)) != 0u) goto L_10116267;
    E_10115f14: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(0x68u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    goto L_101162a3;
L_10115f31: ;
    E_10115f31: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t69 = (perror_fragment_wrapper_f(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t70 = (*out_ecx);
    t71 = (*out_edx);
    if ((int32_t)t69 < 0) goto L_101161cc;
    ecx = t70;
    edx = t71;
    E_10115f47: ;
    t72 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t72));
    arg_0x4 = t72;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = t72; t73 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, t72), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t74 = (*out_ecx);
    t75 = (*out_edx);
    eax = t73;
    ecx = t74;
    edx = t75;
    zf = t73 == 3u;
    goto L_10115e53;
L_10115f60: ;
    E_10115f60: ;
    t104 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t104));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = t104;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); t105 = ntTcpDLLStatus_step_debug_print_md5(edi, t104, 0u, (*out_ebx), (pnx_sp0_src - 0x2cu), &pnx_callee_ebx); }
    t106 = (*out_ecx);
    t107 = (*out_edx);
    if (t105 != 0u)
    {
        eax = t105;
        edx = t107;
        goto L_10115fa7;
    }
    eax = t105;
    ecx = t106;
    E_10115f72: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(0x67u));
    goto L_10115f7c;
L_10115fa7: ;
    E_10115fa7: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, esi + 0x4f1a8u), (uint32_t)(0u));
    t110 = xi_ld32(pnx_sp0 + (-32));
    t111 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0u));
    *out_ebx = t110;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = t111;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_10115fce: ;
    E_10115fce: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t56 = (perror_fragment_wrapper_f(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    if ((int32_t)t56 < 0) goto L_101161cc;
    ecx = t57;
    edx = t58;
    E_10115fe4: ;
    t59 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t59));
    arg_0x4 = t59;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = t59; t60 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, t59), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if (t60 == 3u)
    {
        ecx = t61;
        edx = t62;
        goto L_10116030;
    }
    eax = t60;
    edx = t62;
L_10115ffa: ;
    E_10115ffa: ;
    t87 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t87));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = eax; t88 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, t87), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t89 = (*out_edx);
    if (t88 != 4u)
    {
        eax = t88;
        edx = t89;
        goto L_10115eeb;
    }
    E_10116010: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    t90 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x20u));
    t91 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(t90));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    goto L_1011617d;
L_10116030: ;
    E_10116030: ;
    t63 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t63));
    eax = t63;
    loc_24 = t63;
L_10116035: ;
    E_10116035: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); t64 = ntTcpDLLStatus_step_debug_print_md5(edi, loc_24, 0u, (*out_ebx), (pnx_sp0_src - 0x2cu), &pnx_callee_ebx); }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if (t64 == 0u)
    {
        eax = t64;
        edx = t66;
        goto L_10115ece;
    }
    ecx = t65;
    edx = t66;
    E_10116046: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
L_10116054: ;
    E_10116054: ;
    t67 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, esi + 0x4f1a8u), (uint32_t)(0u));
    t68 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0u));
    *out_ebx = t67;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = t68;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_1011606d: ;
    E_1011606d: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t35 = (perror_fragment_wrapper_f(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if ((int32_t)t35 < 0) goto L_101160aa;
    ecx = t36;
    edx = t37;
    E_1011607f: ;
    t38 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t38));
    arg_0x4 = t38;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = t38; t39 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, t38), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    ecx = t40;
    edx = t41;
    zf = t39 == 0x23u;
L_10116123: ;
    E_10116123: ;
    t42 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t42));
    if (zf)
    {
        eax = t42;
        loc_24 = t42;
        goto L_10116035;
    }
    eax = t42;
    loc_24 = t42;
    E_1011612e: ;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = eax; t43 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, loc_24), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t44 = (*out_edx);
    if (t43 != 4u)
    {
        eax = t43;
        edx = t44;
        goto L_10115eeb;
    }
    E_1011613f: ;
    t45 = xi_ld32(XI_PTR(unsigned char *, edi + 0x138u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    t46 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x20u));
    t47 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(t46));
    *out_ebx = ebx;
    *out_eax = t45;
    *out_edx = t46;
    t48 = debug_print_md5(edi, t45, (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), out_ecx);
    t49 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi + 0x138u), (uint32_t)(t48));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    goto L_1011617d;
L_10116098: ;
    E_10116098: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t28 = (perror_fragment_wrapper_f(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if ((int32_t)t28 >= 0)
    {
        ecx = t29;
        edx = t30;
        goto L_1011610f;
    }
L_101160aa: ;
    E_101160aa: ;
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x2f0f8u)) != 6u) goto L_10116281;
    E_101160c3: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x2f0fcu)) == 0u) goto L_101160ec;
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x2f0fcu));
    E_101160cd: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(eax));
    t50 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, esi + 0x4f1a8u), (uint32_t)(0u));
    t51 = xi_ld32(pnx_sp0 + (-24));
    t52 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0xffffffffu));
    *out_ebx = t50;
    *out_esi = t51;
    *out_edi = t52;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_101160ec: ;
    E_101160ec: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(0x65u));
    t53 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, esi + 0x4f1a8u), (uint32_t)(0u));
    t54 = xi_ld32(pnx_sp0 + (-24));
    t55 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0xffffffffu));
    *out_ebx = t53;
    *out_esi = t54;
    *out_edi = t55;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_1011610f: ;
    E_1011610f: ;
    t31 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t31));
    arg_0x4 = t31;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = t31; t32 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, t31), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    ecx = t33;
    edx = t34;
    zf = t32 == 3u;
    goto L_10116123;
L_10116172: ;
    E_10116172: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x2f0f8u)) != 6u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x2f0f8u));
        goto L_1011619a;
    }
    goto L_1011617d;
L_1011619a: ;
    E_1011619a: ;
    if (eax == 4u) goto L_10116275;
    E_101161a3: ;
    t137 = xi_ld32(pnx_sp0 + (-32));
    t138 = xi_ld32(pnx_sp0 + (-24));
    t139 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(1u));
    *out_ebx = t137;
    *out_esi = t138;
    *out_edi = t139;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_101161ba: ;
    E_101161ba: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t21 = (perror_fragment_wrapper_f(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((int32_t)t21 >= 0)
    {
        ecx = t22;
        edx = t23;
        goto L_10116208;
    }
L_101161cc: ;
    E_101161cc: ;
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x2f0f8u)) != 6u) goto L_10116281;
    E_101161e5: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(0x65u));
    t132 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, esi + 0x4f1a8u), (uint32_t)(0u));
    t133 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0xffffffffu));
    *out_ebx = t132;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = t133;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_10116208: ;
    E_10116208: ;
    t24 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t24));
    arg_0x4 = t24;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = t24; t25 = (ntTcpDLLStatus_inner_step(XI_CAST(uint32_t *, t24), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    zf = t25 == 0xbu;
    goto L_10115ded;
L_1011623b: ;
    E_1011623b: ;
    t125 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t125));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t125;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); t126 = ntTcpDLLStatus_step_debug_print_md5(edi, t125, 0u, (*out_ebx), (pnx_sp0_src - 0x2cu), &pnx_callee_ebx); }
    t127 = (*out_ecx);
    t128 = (*out_edx);
    if (t126 != 0u)
    {
        eax = t126;
        ecx = t127;
        goto L_10116267;
    }
    ecx = t127;
    edx = t128;
    E_1011624d: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(0x67u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    goto L_101162a3;
L_10116267: ;
    E_10116267: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); (ntTcpDLLStatus_step_nt_queue_push(ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (*out_ebp), (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
L_10116275: ;
    E_10116275: ;
    xi_st32(XI_PTR(unsigned char *, esi + 0x4f1a8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0u));
L_10116281: ;
    E_10116281: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_1011628e: ;
    E_1011628e: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x2f0f8u)) != 6u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x2f0f8u));
        goto L_101162c0;
    }
    E_10116299: ;
    xi_st32(XI_PTR(unsigned char *, edi + 0x13cu), (uint32_t)(0x65u));
    goto L_101162a3;
L_101162c0: ;
    E_101162c0: ;
    if (eax != 0u) goto L_101162dd;
    E_101162c4: ;
    t16 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, esi + 0x4f1a8u), (uint32_t)(0u));
    t17 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0u));
    *out_ebx = t16;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = t17;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_101162dd: ;
    E_101162dd: ;
    t18 = xi_ld32(pnx_sp0 + (-32));
    t19 = xi_ld32(pnx_sp0 + (-24));
    t20 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(1u));
    *out_ebx = t18;
    *out_esi = t19;
    *out_edi = t20;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_101162f4: ;
    E_101162f4: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi + 0x3f12cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = esi + 0x3f12cu;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); t4 = (nt_thread_close(XI_CAST(unsigned char *, (*out_ecx)), esi + 0x3f12cu, (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u) goto L_10116335;
    ecx = t5;
    edx = t6;
    E_10116307: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, esi + 0x4f1acu));
    xi_st32(XI_PTR(unsigned char *, esi + 0x4f1a8u), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
    *out_eax = t7;
    t8 = operator_delete(t7, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    operator_delete(esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx);
    t11 = xi_ld32(pnx_sp0 + (-32));
    t12 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(0u));
    *out_ebx = t11;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = t12;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
L_10116335: ;
    E_10116335: ;
    t13 = xi_ld32(pnx_sp0 + (-32));
    t14 = xi_ld32(pnx_sp0 + (-24));
    t15 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg2), (uint32_t)(1u));
    *out_ebx = t13;
    *out_esi = t14;
    *out_edi = t15;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return 1u;
}
