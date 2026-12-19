/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e37a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvStdChat_100e37a0.h"
#include "RecvStdChat_inner_step_100da5e0.h"
#include "RecvStdChat_step_chat_text_count_display_chars_100da380.h"
#include "RecvStdChat_step_chat_text_count_display_chars_a_100da2a0.h"
#include "RecvStdChat_step_chat_text_count_display_chars_b_100da200.h"
#include "RecvStdChat_step_chat_text_count_display_chars_c_100da170.h"
#include "RecvStdChat_step_send_0x0B6_chat_name_100a40a0.h"
#include "SetLastTeller_100e3e10.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "enQueAddSizeGet_100dddb0.h"
#include "fn_10312090_10312090.h"
#include "gcGroupNumGet_100e8f70.h"
#include "guid_parse_or_format_100fd910.h"
#include "linkshell_format_chat_prefix_100e3750.h"
#include "ntSysChatPrint_100d9b20.h"
#include "player_get_linkshell_id_100e3730.h"

uint32_t RecvStdChat(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[428];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 388;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_11c;
    uint32_t loc_120;
    uint32_t loc_138;
    uint32_t loc_140;
    uint32_t loc_144;
    uint32_t loc_148;
    uint32_t loc_14c;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t11;
    uint32_t t12;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100e37afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebp = xi_ld32(pnx_sp0 + (-296)); in_ebx = xi_ld32(pnx_sp0 + (-292)); *out_ebp = xi_ld32(pnx_sp0 + (-296)); *out_ebx = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_100e37af;
    case 0x100e37e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e37e3;
    case 0x100e37f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100e37f5;
    case 0x100e3801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100e3801;
    case 0x100e3828u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100e3828;
    case 0x100e383au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e383a;
    case 0x100e3871u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100e3871;
    case 0x100e3875u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100e3875;
    case 0x100e388bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100e388b;
    case 0x100e38a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e38a0;
    case 0x100e38b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); goto E_100e38b9;
    case 0x100e38c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); goto E_100e38c3;
    case 0x100e38d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e38d4;
    case 0x100e38e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e38e2;
    case 0x100e38e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e38e8;
    case 0x100e38f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e38f2;
    case 0x100e38feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e38fe;
    case 0x100e3908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3908;
    case 0x100e3913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3913;
    case 0x100e3922u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3922;
    case 0x100e3931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3931;
    case 0x100e393cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e393c;
    case 0x100e3940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3940;
    case 0x100e394cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e394c;
    case 0x100e3968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_100e3968;
    case 0x100e3992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3992;
    case 0x100e39a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e39a6;
    case 0x100e39b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e39b5;
    case 0x100e39ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e39ce;
    case 0x100e39e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e39e7;
    case 0x100e3a12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); goto E_100e3a12;
    case 0x100e3a1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3a1a;
    case 0x100e3a32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3a32;
    case 0x100e3a5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_148 = xi_ld32(pnx_sp0 + (-328)); goto E_100e3a5a;
    case 0x100e3a62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3a62;
    case 0x100e3a67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3a67;
    case 0x100e3a6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3a6a;
    case 0x100e3a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3a71;
    case 0x100e3a78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3a78;
    case 0x100e3a7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3a7d;
    case 0x100e3a84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3a84;
    case 0x100e3acau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3aca;
    case 0x100e3ad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3ad2;
    case 0x100e3b00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3b00;
    case 0x100e3b08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3b08;
    case 0x100e3b31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_100e3b31;
    case 0x100e3b3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_100e3b3c;
    case 0x100e3b46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3b46;
    case 0x100e3b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3b56;
    case 0x100e3b7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_100e3b7f;
    case 0x100e3b8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_100e3b8a;
    case 0x100e3b91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3b91;
    case 0x100e3ba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3ba1;
    case 0x100e3bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3bb4;
    case 0x100e3be8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3be8;
    case 0x100e3bf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3bf0;
    case 0x100e3c04u: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_100e3c04;
    case 0x100e3c19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3c19;
    case 0x100e3c21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3c21;
    case 0x100e3c4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_100e3c4b;
    case 0x100e3c53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3c53;
    case 0x100e3c60u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3c60;
    case 0x100e3c85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_100e3c85;
    case 0x100e3c8du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3c8d;
    case 0x100e3ca8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3ca8;
    case 0x100e3cb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3cb7;
    case 0x100e3cc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3cc6;
    case 0x100e3cd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3cd6;
    case 0x100e3cf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3cf1;
    case 0x100e3d10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3d10;
    case 0x100e3d17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3d17;
    case 0x100e3d21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3d21;
    case 0x100e3d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3d31;
    case 0x100e3d3bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3d3b;
    case 0x100e3d4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3d4a;
    case 0x100e3d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14c = xi_ld32(pnx_sp0 + (-332)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3d4b;
    case 0x100e3d50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100e3d50;
    case 0x100e3d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14c = xi_ld32(pnx_sp0 + (-332)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3d53;
    case 0x100e3d57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14c = xi_ld32(pnx_sp0 + (-332)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3d57;
    case 0x100e3d64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14c = xi_ld32(pnx_sp0 + (-332)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100e3d64;
    default: break;
    }
E_100e37a0:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-360), xi_ld32(pnx_sp0 + (-304)));
    t1 = (player_get_linkshell_id((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100e37af:
    xi_st8(pnx_sp0 + (-280), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-252), (uint8_t)((uint16_t)eax != 0u));
    t3 = xi_ld16(XI_PTR(unsigned char *, arg3) + (0));
    xi_st8(pnx_sp0 + (-248), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t3 >> 9u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x18u));
    xi_st8(pnx_sp0 + (-40), (uint8_t)(0u));
    *out_eax = (eax & 0xffffff00u) | (uint16_t)eax != 0u;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
    t4 = (enQueAddSizeGet(0x18u, t3 >> 9u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t4;
E_100e37e3:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + 1u));
    if ((int32_t)(eax + 1u) <= 150)
    {
        edx = eax + 1u;
        loc_11c = eax + 1u;
    }
    else
    {
E_100e37f5:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(0x96u));
        edx = 0x96u;
        loc_11c = 0x96u;
    }
E_100e3801:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (5)) & 8u) == 0u)
    {
        eax = arg3 + 0x17u;
        ebx = 0u;
        loc_120 = 0u;
    }
    else
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
E_100e3828:
        xi_st32(pnx_sp0 + (-276), (uint32_t)(arg3 + 0x17u));
        xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-312), (uint32_t)(arg3 + 0x17u));
        *out_eax = arg3 + 0x17u;
        xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
        t5 = guid_parse_or_format(arg3 + 0x17u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), eax, 0u, ebx, ecx, edi, edx, esi, &pnx_callee_ebx);
        eax = t5;
E_100e383a:
        t6 = xi_ld32(pnx_sp0 + (-22));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(t6));
        t7 = xi_ld32(pnx_sp0 + (-284));
        t8 = xi_ld32(pnx_sp0 + (-24));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
        ecx = 5u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t9 = t7 + xi_ld32(pnx_sp0 + (-276)) - eax;
        xi_st32(pnx_sp0 + (-284), (uint32_t)(t9));
        edx = t9;
        ebx = t8;
        loc_11c = t9;
        loc_120 = t6;
    }
E_100e3871:
    if (edx != 0u)
    {
E_100e3875:
        esi = eax;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
        ecx = edx >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = edx & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        eax = edx;
    }
E_100e388b:
    xi_st8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(arg3 + 8u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
    fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-208)), arg3 + 8u, 0xfu, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    edx = t10;
E_100e38a0:
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    xi_st8(pnx_sp0 + (-193), (uint8_t)(0u));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-316)));
    t11 = pnx_gcall(0x100da580u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))), 0x16u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_100e38b9:
    if (!(xi_ld8(XI_PTR(unsigned char *, arg3) + (5)) & 1u))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
        goto L_100e38e2;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
E_100e38c3:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x10361e04u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248));
    xi_st32(pnx_sp0 + (316), xi_ld32(pnx_sp0 + (-304)));
    t14 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), 0x10361e04u, 0x10u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_100e38d4:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (5)) & 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
        goto L_100e3992;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
L_100e38e2: ;
E_100e38e2:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) == 0x19u) goto L_100e38fe;
E_100e38e8:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
    t17 = (chat_sender_is_blacklisted(ecx, 0u, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_100e38f2:
    if (eax == 1u) goto L_100e3d64;
L_100e38fe: ;
E_100e38fe:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (5)) & 1u) goto L_100e3992;
E_100e3908:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 1u > 0x22u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 1u;
        goto L_100e3992;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 1u;
E_100e3913:
    t19 = xi_ld32(XI_PTR(unsigned char *, 0x100e3d74u + xi_ld8(XI_PTR(unsigned char *, 0x100e3d7cu + eax)) * 4u));
    switch (t19 - XI_RD)
    {
    case 0x100e3922u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100e3d7cu + eax)); goto L_100e3922;
    case 0x100e3992u: goto L_100e3992;
    default: XI_TRAP(0x100e391bu, "switch");
    }
    return 0;
L_100e3922: ;
E_100e3922:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
    t20 = RecvStdChat_inner_step(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), in_df, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_100e3931:
    if ((uint8_t)eax == 1u) goto L_100e3d64;
E_100e393c:
    if ((uint8_t)eax == 2u)
    {
E_100e3940:
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x159u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)(9u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
        t23 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x159u);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
E_100e394c:
        xi_st32(pnx_sp0 + (-316), (uint32_t)(0x159u));
        edi = eax;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        xi_st32(pnx_sp0 + (-320), (uint32_t)(9u));
        t26 = ~ecx - 1u;
        xi_st32(pnx_sp0 + (-276), (uint32_t)(t26));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-312)));
        t27 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x159u);
        eax = t27;
E_100e3968:
        t28 = xi_ld32(pnx_sp0 + (-276));
        esi = eax;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
        ecx = t28 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st8(pnx_sp0 + (-280), (uint8_t)(1u));
        ecx = t28 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t28 - 0xc0u), (uint8_t)(0u));
        eax = t28;
        edx = t28;
    }
L_100e3992: ;
E_100e3992:
    t29 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
    if ((uint8_t)t29 > 0x23u)
    {
        eax = t29;
        goto L_100e3d64;
    }
    eax = t29;
    esi = (uint8_t)t29;
E_100e39a6:
    t30 = xi_ld32(XI_PTR(unsigned char *, 0x100e3da0u + xi_ld8(XI_PTR(unsigned char *, 0x100e3de8u + esi)) * 4u));
    switch (t30 - XI_RD)
    {
    case 0x100e39b5u: goto L_100e39b5;
    case 0x100e39ceu: goto L_100e39ce;
    case 0x100e39e7u: goto L_100e39e7;
    case 0x100e3a1au: goto L_100e3a1a;
    case 0x100e3a62u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x100e3de8u + esi)); goto L_100e3a62;
    case 0x100e3b08u: goto L_100e3b08;
    case 0x100e3b56u: goto L_100e3b56;
    case 0x100e3ba1u: goto L_100e3ba1;
    case 0x100e3bf0u: goto L_100e3bf0;
    case 0x100e3c21u: goto L_100e3c21;
    case 0x100e3c53u: goto L_100e3c53;
    case 0x100e3ca8u: goto L_100e3ca8;
    case 0x100e3cb7u: goto L_100e3cb7;
    case 0x100e3cd6u: goto L_100e3cd6;
    case 0x100e3cf1u: goto L_100e3cf1;
    case 0x100e3d31u: goto L_100e3d31;
    case 0x100e3d57u: goto L_100e3d57;
    case 0x100e3d64u: goto L_100e3d64;
    default: XI_TRAP(0x100e39aeu, "switch");
    }
    return 0;
L_100e39b5: ;
E_100e39b5:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x103601c0u));
    loc_140 = 0x103601c0u;
L_100e3c04: ;
E_100e3c04:
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t104 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t104));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(ebx));
    t105 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(t105));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = t104;
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-312)));
    t106 = ntSysChatPrint(eax, t105, ebx, t104, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), loc_140, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), af, cf, in_df, eax, 0u, ebx, ecx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t107 = (*out_edx);
    eax = t106;
    edx = t107;
E_100e3c19:
L_100e3d53: ;
E_100e3d53:
    if (eax == 0u) goto L_100e3d64;
L_100e3d57: ;
E_100e3d57:
    *out_ebx = xi_ld32(pnx_sp0 + (-292));
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    *out_edi = xi_ld32(pnx_sp0 + (-304));
    *out_ebp = xi_ld32(pnx_sp0 + (-296));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e39ce: ;
E_100e39ce:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x10361df8u));
    loc_140 = 0x10361df8u;
    goto L_100e3c04;
L_100e39e7: ;
E_100e39e7:
    t99 = xi_ld32(pnx_sp0 + (-280));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t99));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(0x3fu));
    xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t100 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(t100));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(ebx));
    t101 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(t101));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_edx = t101;
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-304)));
    t102 = (RecvStdChat_step_chat_text_count_display_chars_c(XI_CAST(unsigned char *, t100), eax, t101, ebx, t100, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), 0x3fu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
E_100e3a12:
    goto L_100e3d53;
L_100e3a1a: ;
E_100e3a1a:
    t91 = xi_ld32(pnx_sp0 + (-280));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t91));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0u));
    t92 = xi_ld16(XI_PTR(unsigned char *, arg3) + (6));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t92));
    *out_ebx = ebx;
    *out_eax = t91;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
    t93 = pnx_gcall(0x101cbc10u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t92), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint32_t)(uintptr_t)(t91));
    eax = t93;
E_100e3a32:
    xi_st32(pnx_sp0 + (-316), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(0x3fu));
    xi_st32(pnx_sp0 + (-332), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t94 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(t94));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(ebx));
    t95 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t95));
    t96 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t96));
    *out_ebx = ebx;
    *out_edx = t96;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
    t97 = (RecvStdChat_step_chat_text_count_display_chars_b(XI_CAST(unsigned char *, t95), t96, t95, ebx, t94, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), 0x3fu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232)), eax, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t98 = (*out_edx);
    eax = t97;
    edx = t98;
E_100e3a5a:
    goto L_100e3d53;
L_100e3a62: ;
E_100e3a62:
    if (esi == 0x22u)
    {
E_100e3a78:
        xi_st8(pnx_sp0 + (-284), (uint8_t)(0x4au));
    }
    else
    {
        esi = esi - 0x22u;
E_100e3a67:
        if (esi == 1u)
        {
E_100e3a71:
            xi_st8(pnx_sp0 + (-284), (uint8_t)(0x45u));
        }
        else
        {
E_100e3a6a:
            xi_st8(pnx_sp0 + (-284), (uint8_t)(0x3fu));
        }
    }
E_100e3a7d:
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (6)) == 0u)
    {
E_100e3ad2:
        t85 = xi_ld32(pnx_sp0 + (-280));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(t85));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
        xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
        t86 = xi_ld32(pnx_sp0 + (-284));
        xi_st32(pnx_sp0 + (-324), (uint32_t)(t86));
        xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
        t87 = xi_ld32(pnx_sp0 + (-288));
        xi_st32(pnx_sp0 + (-332), (uint32_t)(t87));
        xi_st32(pnx_sp0 + (-336), (uint32_t)(ebx));
        t88 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
        xi_st32(pnx_sp0 + (-340), (uint32_t)(t88));
        xi_st32(pnx_sp0 + (-344), (uint32_t)(eax));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = t88;
        xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
        t89 = (RecvStdChat_step_chat_text_count_display_chars(XI_CAST(unsigned char *, t87), eax, t88, ebx, t87, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), t86, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t90 = (*out_edx);
        eax = t89;
        edx = t90;
E_100e3b00: ;
    }
    else
    {
E_100e3a84:
        t76 = xi_ld8(XI_PTR(unsigned char *, arg3) + (6));
        xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-252), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (7))));
        t77 = xi_ld32(pnx_sp0 + (-280));
        xi_st8(pnx_sp0 + (-276), (uint8_t)((uint8_t)t76));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(t77));
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
        xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
        t78 = xi_ld32(pnx_sp0 + (-276));
        xi_st32(pnx_sp0 + (-324), (uint32_t)(t78));
        t79 = xi_ld32(pnx_sp0 + (-252));
        xi_st32(pnx_sp0 + (-328), (uint32_t)(t79));
        t80 = xi_ld32(pnx_sp0 + (-284));
        xi_st32(pnx_sp0 + (-332), (uint32_t)(t80));
        xi_st32(pnx_sp0 + (-336), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
        t81 = xi_ld32(pnx_sp0 + (-288));
        xi_st32(pnx_sp0 + (-340), (uint32_t)(t81));
        xi_st32(pnx_sp0 + (-344), (uint32_t)(ebx));
        t82 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
        xi_st32(pnx_sp0 + (-348), (uint32_t)(t82));
        xi_st32(pnx_sp0 + (-352), (uint32_t)(eax));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = t82;
        xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
        t83 = (RecvStdChat_step_chat_text_count_display_chars_a(XI_CAST(unsigned char *, t81), eax, t82, ebx, t81, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), t80, t79, t78, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), edx, of, t79, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t84 = (*out_edx);
        eax = t83;
        edx = t84;
E_100e3aca: ;
    }
    goto L_100e3d53;
L_100e3b08: ;
E_100e3b08:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x10361decu));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t69 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t69));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(ebx));
    t70 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(t70));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t69;
    *out_edx = t70;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-312)));
    t71 = ntSysChatPrint(eax, t70, ebx, t69, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), 0x10361decu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), af, cf, in_df, eax, 0u, ebx, ecx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    eax = t71;
    ecx = t72;
    edx = t73;
E_100e3b31:
    if (eax == 0u) goto L_100e3d64;
E_100e3b3c:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-304)));
    t74 = (SetLastTeller((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), (*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_100e3b46:
    *out_ebx = xi_ld32(pnx_sp0 + (-292));
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    *out_edi = xi_ld32(pnx_sp0 + (-304));
    *out_ebp = xi_ld32(pnx_sp0 + (-296));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e3b56: ;
E_100e3b56:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x10361de0u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t62 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t62));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(ebx));
    t63 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(t63));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t62;
    *out_edx = t63;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-312)));
    t64 = ntSysChatPrint(eax, t63, ebx, t62, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), 0x10361de0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), af, cf, in_df, eax, 0u, ebx, ecx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
E_100e3b7f:
    if (eax == 0u) goto L_100e3d64;
E_100e3b8a:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-304)));
    t67 = gcGroupNumGet(0u, eax);
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_100e3b91:
    *out_ebx = xi_ld32(pnx_sp0 + (-292));
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    *out_edi = xi_ld32(pnx_sp0 + (-304));
    *out_ebp = xi_ld32(pnx_sp0 + (-296));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e3ba1: ;
E_100e3ba1:
    t56 = xi_ld32(pnx_sp0 + (-252));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
    (linkshell_format_chat_prefix((uint32_t)(uintptr_t)(pnx_sp0 + (-40)), eax, t56, eax, 0u, t56, edx, esi), 0u);
E_100e3bb4:
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    xi_st32(pnx_sp0 + (-332), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0x10361dd0u));
    xi_st32(pnx_sp0 + (-340), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t57 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t57));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(ebx));
    t58 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t58));
    t59 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t59));
    *out_ebx = ebx;
    *out_eax = t58;
    *out_edx = t57;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-328)));
    t60 = ntSysChatPrint(t59, t58, ebx, t57, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), 0x10361dd0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), af, cf, in_df, eax, 0u, ebx, ecx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_100e3be8:
    goto L_100e3d53;
L_100e3bf0: ;
E_100e3bf0:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x10361dc4u));
    loc_140 = 0x10361dc4u;
    goto L_100e3c04;
L_100e3c21: ;
E_100e3c21:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x103601c0u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t52 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t52));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(ebx));
    t53 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(t53));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = t52;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
    xi_st32(pnx_sp0 + (328), xi_ld32(pnx_sp0 + (-312)));
    t54 = ntSysChatPrint(0u, t53, ebx, t52, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), 0x103601c0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), af, cf, in_df, eax, 0u, ebx, ecx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_100e3c4b:
    goto L_100e3d53;
L_100e3c53: ;
E_100e3c53:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    if (xi_ld8(pnx_sp0 + (-208)) == 0u) goto L_100e3c8d;
E_100e3c60:
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x103601c0u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t44 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(ebx));
    t45 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = t44;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-312)));
    t46 = ntSysChatPrint(0u, t45, ebx, t44, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), 0x103601c0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248)), af, cf, in_df, eax, 0u, ebx, ecx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_100e3c85:
    goto L_100e3d53;
L_100e3c8d: ;
E_100e3c8d:
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x10361dc0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t48 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t48));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(ebx));
    t49 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
    ecx = t48;
    edx = t49;
    loc_140 = t48;
    loc_148 = t49;
    loc_138 = 0x10361dc0u;
    loc_144 = ebx;
    loc_14c = 0u;
L_100e3d4b: ;
E_100e3d4b:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-304)));
    t50 = ntSysChatPrint(loc_14c, loc_148, loc_144, loc_140, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), loc_138, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), af, cf, in_df, eax, 0u, ebx, ecx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_100e3d50:
    goto L_100e3d53;
L_100e3ca8: ;
E_100e3ca8:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x10361da0u));
    loc_138 = 0x10361da0u;
L_100e3d3b: ;
E_100e3d3b:
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t42 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(ebx));
    t43 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t43));
    ecx = t42;
    edx = t43;
    loc_140 = t42;
    loc_148 = t43;
    loc_144 = ebx;
L_100e3d4a: ;
E_100e3d4a:
    xi_st32(pnx_sp0 + (-332), (uint32_t)(eax));
    loc_14c = eax;
    goto L_100e3d4b;
L_100e3cb7: ;
E_100e3cb7:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
    t40 = (RecvStdChat_step_send_0x0B6_chat_name(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), in_df, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), edi, (*out_edx), esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_100e3cc6:
    *out_ebx = xi_ld32(pnx_sp0 + (-292));
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    *out_edi = xi_ld32(pnx_sp0 + (-304));
    *out_ebp = xi_ld32(pnx_sp0 + (-296));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e3cd6: ;
E_100e3cd6:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x10361dc0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t38 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(ebx));
    t39 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t39));
    ecx = t39;
    edx = t38;
    loc_140 = t38;
    loc_148 = t39;
    loc_138 = 0x10361dc0u;
    loc_144 = ebx;
    goto L_100e3d4a;
L_100e3cf1: ;
E_100e3cf1:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x10361dc0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    t31 = xi_ld32(pnx_sp0 + (-288));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(ebx));
    t32 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t32;
    *out_edx = t31;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
    t33 = ntSysChatPrint(eax, t32, ebx, t31, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), 0x10361dc0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), af, cf, in_df, eax, 0u, ebx, ecx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_100e3d10:
    if (eax == 0u) goto L_100e3d64;
E_100e3d17:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-304)));
    t36 = (SetLastTeller((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208)), (*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_100e3d21:
    *out_ebx = xi_ld32(pnx_sp0 + (-292));
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    *out_edi = xi_ld32(pnx_sp0 + (-304));
    *out_ebp = xi_ld32(pnx_sp0 + (-296));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100e3d31: ;
E_100e3d31:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x10361dc0u));
    loc_138 = 0x10361dc0u;
    goto L_100e3d3b;
L_100e3d64: ;
E_100e3d64:
    *out_ebx = xi_ld32(pnx_sp0 + (-292));
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    *out_edi = xi_ld32(pnx_sp0 + (-304));
    *out_ebp = xi_ld32(pnx_sp0 + (-296));
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
