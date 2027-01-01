/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ff3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_OnKeyDown_101ff3e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "YkWndMessage_OnKeyDown_inner_step_100f71b0.h"
#include "YkWndMessage_OnKeyDown_inner_step_a_100f70a0.h"
#include "YkWndMessage_OnKeyDown_inner_step_b_100f7060.h"
#include "YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4_100f7340.h"
#include "YkWndMessage_YkWndMessage_SaveInputString_101feec0.h"
#include "fn_10312031_10312031.h"
#include "gcPMsgSendFriendRequest_100f6fe0.h"
#include "gcPMsgSendKnockMessage2_100f7130.h"
#include "gcPMsgSendKnockMessage_100f70e0.h"
#include "pol_viewer_api_slot_10bc_1031120e.h"

uint32_t YkWndMessage_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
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
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x101ff3fcu: ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-336)); in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebx = xi_ld32(pnx_sp0 + (-328)); *out_ebx = xi_ld32(pnx_sp0 + (-328)); *out_edi = xi_ld32(pnx_sp0 + (-336)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_101ff3fc;
    case 0x101ff40bu: ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-336)); in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebx = xi_ld32(pnx_sp0 + (-328)); *out_ebx = xi_ld32(pnx_sp0 + (-328)); *out_edi = xi_ld32(pnx_sp0 + (-336)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_101ff40b;
    case 0x101ff414u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff414;
    case 0x101ff429u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff429;
    case 0x101ff436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff436;
    case 0x101ff443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff443;
    case 0x101ff44au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff44a;
    case 0x101ff46eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff46e;
    case 0x101ff485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff485;
    case 0x101ff4abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff4ab;
    case 0x101ff4b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff4b4;
    case 0x101ff4c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff4c5;
    case 0x101ff4e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff4e3;
    case 0x101ff4ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff4eb;
    case 0x101ff4f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff4f3;
    case 0x101ff4f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff4f7;
    case 0x101ff4fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff4fa;
    case 0x101ff502u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff502;
    case 0x101ff510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff510;
    case 0x101ff53fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff53f;
    case 0x101ff565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff565;
    case 0x101ff56du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff56d;
    case 0x101ff57fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff57f;
    case 0x101ff58bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff58b;
    case 0x101ff58fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff58f;
    case 0x101ff5acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff5ac;
    case 0x101ff5b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff5b1;
    case 0x101ff5cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff5cb;
    case 0x101ff5ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff5ce;
    case 0x101ff603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff603;
    case 0x101ff629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff629;
    case 0x101ff631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff631;
    case 0x101ff643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff643;
    case 0x101ff64fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff64f;
    case 0x101ff653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff653;
    case 0x101ff670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff670;
    case 0x101ff675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff675;
    case 0x101ff68fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff68f;
    case 0x101ff692u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff692;
    case 0x101ff6c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff6c7;
    case 0x101ff6cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff6cf;
    case 0x101ff6e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff6e0;
    case 0x101ff705u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff705;
    case 0x101ff70au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff70a;
    case 0x101ff718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff718;
    case 0x101ff729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff729;
    case 0x101ff75fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff75f;
    case 0x101ff764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff764;
    case 0x101ff768u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff768;
    case 0x101ff76cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff76c;
    case 0x101ff775u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff775;
    case 0x101ff77fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff77f;
    case 0x101ff786u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff786;
    case 0x101ff795u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff795;
    case 0x101ff7a1u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-336)); in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebx = xi_ld32(pnx_sp0 + (-328)); *out_ebx = xi_ld32(pnx_sp0 + (-328)); *out_edi = xi_ld32(pnx_sp0 + (-336)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_101ff7a1;
    case 0x101ff7aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff7ae;
    case 0x101ff7bau: ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-336)); in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebx = xi_ld32(pnx_sp0 + (-328)); *out_ebx = xi_ld32(pnx_sp0 + (-328)); *out_edi = xi_ld32(pnx_sp0 + (-336)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_101ff7ba;
    case 0x101ff7c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff7c3;
    case 0x101ff7d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff7d2;
    case 0x101ff7deu: ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-336)); in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebx = xi_ld32(pnx_sp0 + (-328)); *out_ebx = xi_ld32(pnx_sp0 + (-328)); *out_edi = xi_ld32(pnx_sp0 + (-336)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_101ff7de;
    case 0x101ff7ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff7eb;
    case 0x101ff7f7u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-336)); in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebx = xi_ld32(pnx_sp0 + (-328)); *out_ebx = xi_ld32(pnx_sp0 + (-328)); *out_edi = xi_ld32(pnx_sp0 + (-336)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_101ff7f7;
    case 0x101ff804u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff804;
    case 0x101ff810u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-336)); in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebx = xi_ld32(pnx_sp0 + (-328)); *out_ebx = xi_ld32(pnx_sp0 + (-328)); *out_edi = xi_ld32(pnx_sp0 + (-336)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_101ff810;
    case 0x101ff81du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101ff81d;
    case 0x101ff829u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-336)); in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebx = xi_ld32(pnx_sp0 + (-328)); *out_ebx = xi_ld32(pnx_sp0 + (-328)); *out_edi = xi_ld32(pnx_sp0 + (-336)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_101ff829;
    case 0x101ff83au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-336)); in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebx = xi_ld32(pnx_sp0 + (-328)); *out_ebx = xi_ld32(pnx_sp0 + (-328)); *out_edi = xi_ld32(pnx_sp0 + (-336)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_101ff83a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-328), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(in_edi));
    if ((uint32_t)(int16_t)arg1 - 3u > 0xfu)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_101ff83a;
    }
    E_101ff3fc: ;
    switch ((uint32_t)((uint32_t)(int16_t)arg1 - 3u))
    {
    case 0: goto L_101ff7f7;
    case 1: goto L_101ff7de;
    case 2: goto L_101ff7a1;
    case 3: goto L_101ff7ba;
    case 5: case 9: goto L_101ff810;
    case 14: goto L_101ff40b;
    case 15: goto L_101ff829;
    case 4: case 6: case 7: case 8: case 10: case 11: case 12: case 13: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; goto L_101ff83a;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101ff40b: ;
    E_101ff40b: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(1u));
    *out_edx = in_edx;
    (YkWndMessage_YkWndMessage_SaveInputString(XI_CAST(struct YkWndMessage *, (uint32_t)(uintptr_t)(self)), 1u, (uint32_t)(int16_t)arg1 - 3u, (*out_edx), (pnx_sp0_src - 0x158u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    ecx = t15;
    edx = t16;
    E_101ff414: ;
    edi = (uint32_t)(uintptr_t)(self) + 0x53u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u) goto L_101ff7c3;
    ecx = ~ecx - 1u;
    E_101ff429: ;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_101ff7c3;
    }
    E_101ff436: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) > 7u) goto L_101ff764;
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_101ff443: ;
    switch (eax)
    {
    case 0: goto L_101ff44a;
    case 1: goto L_101ff4b4;
    case 2: goto L_101ff4eb;
    case 3: goto L_101ff56d;
    case 4: goto L_101ff631;
    case 5: goto L_101ff6cf;
    case 7: goto L_101ff70a;
    case 6: goto L_101ff764;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101ff44a: ;
    E_101ff44a: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x101ff8a0u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x53u));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t76 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t77 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu)) + 0x80u));
    t78 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19cu));
    t79 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x1cu, (*out_edx), (pnx_sp0_src - 0x16cu), 9u, 0x1cu, &pnx_callee_eax, out_ecx, out_edx);
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
    ebp = t77;
    edi = t78;
    E_101ff46e: ;
    xi_st32(pnx_sp0 + (-356), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x188u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebp));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x188u;
    t81 = NetCellFont_GetRecordWordFwd(ebp, (*out_eax), out_ecx, out_edx);
    eax = t81;
    E_101ff485: ;
    t82 = ((uint32_t)(uint8_t)eax << 8u | (edi & 0xf0000u)) << 8u | (uint16_t)edi;
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t82));
    t83 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x198u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t83));
    *out_eax = t83;
    *out_edx = edi & 0xf0000u;
    { pnx_callee_eax = (*out_eax); t84 = (YkWndMessage_OnKeyDown_inner_step_a(t83, t82, xi_ld32(pnx_sp0 + (-360)), xi_ld32(pnx_sp0 + (-356)), xi_ld32(pnx_sp0 + (-352)), xi_ld32(pnx_sp0 + (-348)), xi_ld32(pnx_sp0 + (-344)), (pnx_sp0_src - 0x174u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
    E_101ff4ab: ;
    ebp = xi_ld32(pnx_sp0 + (-340));
L_101ff768: ;
    E_101ff768: ;
    if (eax == 0u)
    {
    E_101ff76c: ;
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    E_101ff775: ;
            xi_st32(pnx_sp0 + (-340), (uint32_t)(0x10u));
            *out_eax = eax;
            *out_edx = edx;
            t86 = KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 0x10u, (pnx_sp0_src - 0x158u), &pnx_callee_eax, out_edx);
            t87 = (*out_edx);
            eax = t86;
            edx = t87;
        }
    E_101ff77f: ;
        XI_GLOBAL(uint8_t, 0x10663ac8u) = (uint8_t)(1u);
    }
    E_101ff786: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x10385210u));
    *out_eax = eax;
    *out_edx = edx;
    t88 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385210u, (*out_esi), (pnx_sp0_src - 0x158u), out_edx);
    t89 = (*out_edx);
    eax = t88;
    edx = t89;
    E_101ff795: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-328));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-336));
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_101ff4b4: ;
    E_101ff4b4: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0x101ff8a0u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x53u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(9u));
    *out_eax = eax;
    t70 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x1cu, (*out_edx), (pnx_sp0_src - 0x168u), 9u, 0x1cu, &pnx_callee_eax, out_ecx, out_edx);
    eax = t70;
    E_101ff4c5: ;
    xi_st32(pnx_sp0 + (-352), (uint32_t)(eax));
    t71 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d8u));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t71));
    t72 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d4u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t72));
    t73 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t73));
    *out_eax = t73;
    *out_edx = t72;
    { xi_st32(pnx_sp0 + (-364), (uint32_t)(t73)); xi_st32(pnx_sp0 + (-360), (uint32_t)(t72)); t74 = YkWndMessage_OnKeyDown_inner_step_b(eax, xi_ld32(pnx_sp0 + (-348)), 0x101ff8a0u, 0x11u, t71, (pnx_sp0_src - 0x170u)); }
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
    E_101ff4e3: ;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff4eb: ;
    E_101ff4eb: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u));
        goto L_101ff502;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u));
    ecx = (uint32_t)(uintptr_t)(self) + 0x53u;
L_101ff4f3: ;
    E_101ff4f3: ;
    if ((uint8_t)eax == 7u)
    {
    E_101ff4f7: ;
        xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)(0u));
    }
    E_101ff4fa: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
        ecx = ecx + 1u;
        goto L_101ff4f3;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
L_101ff502: ;
    E_101ff502: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(1u));
    pol_viewer_api_slot_10bc(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    E_101ff510: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0x101ff8a0u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x188u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x53u));
    t63 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu)) + 0x80u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t63));
    *out_eax = t63;
    t64 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19cu));
    t65 = NetCellFont_GetRecordWordFwd(t63, (*out_eax), out_ecx, out_edx);
    eax = t65;
    edi = t64;
    E_101ff53f: ;
    t66 = ((uint32_t)(uint8_t)eax << 8u | (edi & 0xf0000u)) << 8u | (uint16_t)edi;
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t66));
    t67 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x198u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t67));
    *out_eax = t67;
    *out_edx = edi & 0xf0000u;
    { pnx_callee_eax = (*out_eax); t68 = (gcPMsgSendFriendRequest(t67, t66, xi_ld32(pnx_sp0 + (-356)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), xi_ld32(pnx_sp0 + (-348)), 0x101ff8a0u, 0x14u, (pnx_sp0_src - 0x170u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
    E_101ff565: ;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff56d: ;
    E_101ff56d: ;
    t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu)) + 0x80u));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(t47));
    *out_eax = t47;
    *out_edx = edx;
    t48 = NetCellFont_GetRecordWordFwd(t47, (*out_eax), out_ecx, out_edx);
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
    E_101ff57f: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t50 = (NT_NT_SYS_getWorldNameForKita((XI_GLOBAL(uint32_t, 0x103601bcu)), eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
    E_101ff58b: ;
    if (eax == 0u)
    {
    E_101ff5b1: ;
        t53 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
        xi_st32(pnx_sp0 + (-340), (uint32_t)(t53));
        xi_st32(pnx_sp0 + (-344), (uint32_t)(0x1034f7e0u));
        xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
        *out_ebx = (uint32_t)(uintptr_t)(self) + 0x53u;
        { xi_st32(pnx_sp0 + (-340), (uint32_t)(t53)); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); xi_st32(pnx_sp0 + (-332), (uint32_t)(xi_ld32(pnx_sp0 + (-332)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), 0x1034f7e0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x160u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    E_101ff5cb: ;
    }
    else
    {
    E_101ff58f: ;
        xi_st32(pnx_sp0 + (-340), (uint32_t)(eax));
        t52 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
        xi_st32(pnx_sp0 + (-344), (uint32_t)(t52));
        xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10385224u));
        xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
        *out_ebx = (uint32_t)(uintptr_t)(self) + 0x53u;
        { xi_st32(pnx_sp0 + (-344), (uint32_t)(t52)); xi_st32(pnx_sp0 + (-340), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), 0x10385224u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    E_101ff5ac: ;
    }
    E_101ff5ce: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0x101ff8a0u));
    t54 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x204u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t54));
    t55 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x200u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t55));
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x53u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu)) + 0x80u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t56));
    *out_eax = t56;
    t57 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19cu));
    t58 = NetCellFont_GetRecordWordFwd(t56, (*out_eax), out_ecx, out_edx);
    eax = t58;
    edi = t57;
    E_101ff603: ;
    t59 = ((uint32_t)(uint8_t)eax << 8u | (edi & 0xf0000u)) << 8u | (uint16_t)edi;
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t59));
    t60 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x198u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t60));
    *out_eax = t60;
    *out_edx = edi & 0xf0000u;
    { pnx_callee_eax = (*out_eax); t61 = (gcPMsgSendKnockMessage(t60, t59, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), xi_ld32(pnx_sp0 + (-356)), xi_ld32(pnx_sp0 + (-352)), xi_ld32(pnx_sp0 + (-348)), 0x101ff8a0u, 0x13u, (pnx_sp0_src - 0x178u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
    E_101ff629: ;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff631: ;
    E_101ff631: ;
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu)) + 0x80u));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(t33));
    *out_eax = t33;
    *out_edx = edx;
    t34 = NetCellFont_GetRecordWordFwd(t33, (*out_eax), out_ecx, out_edx);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
    E_101ff643: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t36 = (NT_NT_SYS_getWorldNameForKita((XI_GLOBAL(uint32_t, 0x103601bcu)), eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    E_101ff64f: ;
    if (eax == 0u)
    {
    E_101ff675: ;
        t39 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
        xi_st32(pnx_sp0 + (-340), (uint32_t)(t39));
        xi_st32(pnx_sp0 + (-344), (uint32_t)(0x1034f7e0u));
        xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
        *out_ebx = (uint32_t)(uintptr_t)(self) + 0x53u;
        { xi_st32(pnx_sp0 + (-340), (uint32_t)(t39)); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); xi_st32(pnx_sp0 + (-332), (uint32_t)(xi_ld32(pnx_sp0 + (-332)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), 0x1034f7e0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x160u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    E_101ff68f: ;
    }
    else
    {
    E_101ff653: ;
        xi_st32(pnx_sp0 + (-340), (uint32_t)(eax));
        t38 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
        xi_st32(pnx_sp0 + (-344), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10385224u));
        xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
        *out_ebx = (uint32_t)(uintptr_t)(self) + 0x53u;
        { xi_st32(pnx_sp0 + (-344), (uint32_t)(t38)); xi_st32(pnx_sp0 + (-340), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), 0x10385224u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    E_101ff670: ;
    }
    E_101ff692: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0x101ff8a0u));
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x204u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t40));
    t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x200u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x53u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
    t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d8u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t42));
    t43 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d4u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t43));
    t44 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t44));
    *out_eax = t43;
    *out_edx = t42;
    { xi_st32(pnx_sp0 + (-372), (uint32_t)(t44)); xi_st32(pnx_sp0 + (-368), (uint32_t)(t43)); t45 = gcPMsgSendKnockMessage2((uint32_t)(pnx_sp0_src + (uint32_t)(-320)), (uint32_t)(uintptr_t)(self) + 0x53u, t41, t40, 0x101ff8a0u, 0x13u, t42, (pnx_sp0_src - 0x178u)); }
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    E_101ff6c7: ;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff6cf: ;
    E_101ff6cf: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0x101ff920u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x53u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1fu));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(9u));
    *out_eax = eax;
    t26 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x1fu, (*out_edx), (pnx_sp0_src - 0x168u), 9u, 0x1fu, &pnx_callee_eax, out_ecx, out_edx);
    eax = t26;
    E_101ff6e0: ;
    xi_st32(pnx_sp0 + (-352), (uint32_t)(eax));
    t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d4u));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t27));
    t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t28));
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t29));
    t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t30));
    *out_eax = t28;
    *out_edx = t30;
    { xi_st32(pnx_sp0 + (-368), (uint32_t)(t30)); xi_st32(pnx_sp0 + (-364), (uint32_t)(t29)); t31 = YkWndMessage_OnKeyDown_inner_step(t27, eax, xi_ld32(pnx_sp0 + (-348)), 0x101ff920u, 0x12u, t28, (pnx_sp0_src - 0x174u)); }
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
    E_101ff705: ;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff70a: ;
    E_101ff70a: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(1u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = edx;
    t18 = pol_viewer_api_slot_10bc(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    E_101ff718: ;
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(9u));
    pol_viewer_api_slot_10bc(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    E_101ff729: ;
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0x101ff920u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x53u));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d4u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t23));
    *out_eax = t22;
    *out_edx = t21;
    { xi_st32(pnx_sp0 + (-396), (uint32_t)(t23)); xi_st32(pnx_sp0 + (-392), (uint32_t)(t22)); t24 = YkWndMessage_OnKeyDown_step_gcPMsgReplyFriendAcceptAndRequest4(t20, (uint32_t)(uintptr_t)(self) + 0x53u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x101ff920u, 0x15u, t21, (pnx_sp0_src - 0x190u)); }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    E_101ff75f: ;
    ebp = in_ebp;
    goto L_101ff768;
L_101ff764: ;
    E_101ff764: ;
    eax = xi_ld32(pnx_sp0 + (-324));
    ebp = in_ebp;
    goto L_101ff768;
L_101ff7a1: ;
    E_101ff7a1: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(1u));
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 3u; t13 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    E_101ff7ae: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-328));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-336));
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101ff7ba: ;
    E_101ff7ba: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0u));
    *out_edx = in_edx;
    t11 = (YkWndMessage_YkWndMessage_SaveInputString(XI_CAST(struct YkWndMessage *, (uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(int16_t)arg1 - 3u, (*out_edx), (pnx_sp0_src - 0x158u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101ff7c3: ;
    E_101ff7c3: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x10385210u));
    *out_eax = eax;
    *out_edx = edx;
    t90 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385210u, (*out_esi), (pnx_sp0_src - 0x158u), out_edx);
    t91 = (*out_edx);
    eax = t90;
    edx = t91;
    E_101ff7d2: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-328));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-336));
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101ff7de: ;
    E_101ff7de: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(4u));
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 3u; t9 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    E_101ff7eb: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-328));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-336));
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101ff7f7: ;
    E_101ff7f7: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(5u));
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 3u; t7 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 5u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    E_101ff804: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-328));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-336));
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101ff810: ;
    E_101ff810: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(3u));
    *out_edx = in_edx;
    { pnx_callee_eax = (uint32_t)(int16_t)arg1 - 3u; t5 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 3u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    E_101ff81d: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-328));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-336));
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101ff829: ;
    E_101ff829: ;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(2u));
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x150u), xi_ld32(XI_PTR(unsigned char *, t2 + 8u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x10662d40u)), 0u, 3u, 2u, 0u, 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101ff83a: ;
    E_101ff83a: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
