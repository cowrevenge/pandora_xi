/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10215a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_10215a50.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_wrapper_10216970.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_10211ec0.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_a_10215050.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_b_10215030.h"
#include "game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10212050.h"
#include "gcConfFlagGet_100e47c0.h"
#include "gcConfSet2_100e46a0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step_10215f90.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step_a_102148a0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_step_C_10214e70.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_c;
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
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10215a5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10215a5a;
    case 0x10215a6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215a6c;
    case 0x10215a7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215a7e;
    case 0x10215a99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215a99;
    case 0x10215aa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215aa0;
    case 0x10215aaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215aae;
    case 0x10215ac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215ac4;
    case 0x10215acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215acd;
    case 0x10215ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215ad1;
    case 0x10215ad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215ad6;
    case 0x10215adfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215adf;
    case 0x10215ae2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215ae2;
    case 0x10215ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215ae7;
    case 0x10215af4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215af4;
    case 0x10215b03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215b03;
    case 0x10215b11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215b11;
    case 0x10215b28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215b28;
    case 0x10215b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215b2f;
    case 0x10215b36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215b36;
    case 0x10215b43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215b43;
    case 0x10215b4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215b4c;
    case 0x10215b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215b63;
    case 0x10215b74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10215b74;
    case 0x10215b85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10215b85;
    case 0x10215b8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10215b8d;
    case 0x10215bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215bb4;
    case 0x10215bcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215bca;
    case 0x10215bd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215bd3;
    case 0x10215bdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10215bde;
    case 0x10215be7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215be7;
    case 0x10215beau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215bea;
    case 0x10215c10u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215c10;
    case 0x10215c28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_10215c28;
    case 0x10215c42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215c42;
    case 0x10215c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215c59;
    case 0x10215ce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215ce8;
    case 0x10215d4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215d4e;
    case 0x10215d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215d63;
    case 0x10215d71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215d71;
    case 0x10215d79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215d79;
    case 0x10215d7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215d7f;
    case 0x10215d83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215d83;
    case 0x10215d91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215d91;
    case 0x10215dfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215dfa;
    case 0x10215dffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215dff;
    case 0x10215e09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215e09;
    case 0x10215e10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215e10;
    case 0x10215e1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215e1a;
    case 0x10215e24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215e24;
    case 0x10215e26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215e26;
    case 0x10215e30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215e30;
    case 0x10215e38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215e38;
    case 0x10215e3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215e3e;
    case 0x10215e42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215e42;
    case 0x10215e47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10215e47;
    case 0x10215eacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215eac;
    case 0x10215eb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215eb4;
    case 0x10215ec8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215ec8;
    case 0x10215eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10215ecc;
    case 0x10215ed2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215ed2;
    case 0x10215ef1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10215ef1;
    case 0x10215ef8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215ef8;
    case 0x10215effu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215eff;
    case 0x10215f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215f0a;
    case 0x10215f13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215f13;
    case 0x10215f1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215f1a;
    case 0x10215f21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215f21;
    case 0x10215f28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10215f28;
    case 0x10215f38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10215f38;
    case 0x10215f3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10215f3b;
    case 0x10215f3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10215f3e;
    case 0x10215f42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10215f42;
    case 0x10215f47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10215f47;
    case 0x10215f4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10215f4d;
    case 0x10215f51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10215f51;
    case 0x10215f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10215f58;
    case 0x10215f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10215f5e;
    case 0x10215f62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10215f62;
    case 0x10215f69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10215f69;
    case 0x10215f6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10215f6f;
    case 0x10215f73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10215f73;
    case 0x10215f7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10215f7a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(7u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = gcConfFlagGet(7u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_10215a5a: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c3u), (uint8_t)((uint8_t)eax != 0u));
    *out_eax = (eax & 0xffffff00u) | (uint8_t)eax != 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = gcConfFlagGet(xi_ld32(pnx_sp0 + (-12)));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    E_10215a6c: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(9u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u), (uint8_t)((uint8_t)eax != 0u));
    *out_eax = eax;
    *out_ecx = (ecx & 0xffffff00u) | (uint8_t)eax != 0u;
    *out_edx = edx;
    t7 = gcConfFlagGet(xi_ld32(pnx_sp0 + (-16)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    E_10215a7e: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c5u), (uint8_t)((uint8_t)eax == 0u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u)) == 0u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)eax == 0u;
        goto L_10215b03;
    }
    edx = (edx & 0xffffff00u) | (uint8_t)eax == 0u;
    eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u));
    E_10215a99: ;
    if (eax != 1u) goto L_10215bea;
    E_10215aa0: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu)) & 1u)) goto L_10215bea;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu));
    E_10215aae: ;
    t10 = (eax & 0xffffff00u) | (eax & 0xfeu);
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu), (uint32_t)(t10));
    if ((int32_t)t11 < 0) goto L_10215bea;
    eax = t10;
    ecx = t11;
    E_10215ac4: ;
    if ((int32_t)ecx > 2) goto L_10215bea;
    E_10215acd: ;
    if ((eax & 2u) != 0u)
    {
    E_10215ad1: ;
        if (ecx != 2u)
        {
            ecx = ecx - 2u;
        }
        else
        {
            ecx = ecx - 2u;
    E_10215ad6: ;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(9u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t12 = gcConfSet2(9u, 1u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
    E_10215adf: ;
        }
    E_10215ae2: ;
        *out_eax = eax;
        *out_edx = edx;
        t15 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    E_10215ae7: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = edx;
    menu_holdtime_fn_10210fc0(0u, XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), 0u, out_edx, &pnx_callee_esi);
    t17 = (*out_edx);
    edx = t17;
    E_10215af4: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u), (uint8_t)(0u));
    esi = xi_ld32(pnx_sp0 + (-4));
L_10215c10: ;
    E_10215c10: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ecx = (uint32_t)(uintptr_t)(self);
        loc_1c = in_ebp;
        loc_20 = in_edi;
        loc_18 = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    E_10215c28: ;
        t33 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t33));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t34 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t34));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        t35 = game_call_helper_indirect_h_shared_step_shared_step_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    E_10215c42: ;
        t38 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), (uint16_t)((uint16_t)(((t38 ^ eax) & 0xfu) ^ t38)));
        edx = ((t38 ^ eax) & 0xfu) ^ ((ecx & 0xffff0000u) | t38);
        ecx = (ecx & 0xffff0000u) | t38;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
    E_10215c59: ;
    t39 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au));
    t40 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17au));
    t41 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18eu), (uint16_t)((uint16_t)t41));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u), (uint16_t)((uint16_t)(t39 + t40)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
    t42 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au), (uint16_t)((uint16_t)((uint16_t)t41 + t42)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17eu)) + (uint16_t)(t39 + t40))));
    t43 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au));
    t44 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x186u));
    t45 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
    t46 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x184u));
    t47 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u));
    t48 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x194u), (uint16_t)((uint16_t)(t43 + (uint16_t)(t44 - t45))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u), (uint16_t)((uint16_t)((uint16_t)(t46 - t47) - t48)));
    *out_eax = (eax & 0xffff0000u) | (uint16_t)(t43 + (uint16_t)(t44 - t45));
    t49 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    t50 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-44)), (*out_edx), (pnx_sp0_src - 0x30u), out_ecx, out_edx);
    eax = t50;
    ebx = t49;
    E_10215ce8: ;
    t51 = xi_ld32(XI_PTR(unsigned char *, ebx + 0xcu)) - 1u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    t52 = xi_ld32(XI_PTR(unsigned char *, ebx + 8u));
    esi = eax;
    edi = t52;
    ecx = t51 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t51 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t53 = xi_ld32(XI_PTR(unsigned char *, ebx + 0xcu));
    t54 = xi_ld32(XI_PTR(unsigned char *, ebx + 8u));
    xi_st8(XI_PTR(unsigned char *, t53 + t54 - 1u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x14u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x16u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x10u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au))));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x12u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
    t55 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x18u), (uint16_t)((uint16_t)t55));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x1au), (uint16_t)(0u));
    { *out_edx = (t54 & 0xffff0000u) | t55; game_call_helper_indirect_h_shared_step_shared_step(ebx, xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), (*out_eax), (*out_esi), (pnx_sp0_src - 0x34u), out_ecx, out_edx, &pnx_callee_esi); }
    esi = ebx + 0x10u;
    E_10215d4e: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x10u));
    eax = 0u;
    edx = esi;
    ebx = 0u;
    loc_10 = 0u;
    loc_14 = 0u;
    loc_c = (uint32_t)(uintptr_t)(self) + 0x10u;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_10215d63: ;
    E_10215d63: ;
    if (xi_ld32(XI_PTR(unsigned char *, loc_c)) == 0u) goto L_10215ed2;
    ecx = xi_ld32(XI_PTR(unsigned char *, loc_c));
    E_10215d71: ;
    if (eax != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u)))
    {
    E_10215d7f: ;
        t57 = xi_ld8(XI_PTR(unsigned char *, ecx + 0x28u));
        xi_st8(XI_PTR(unsigned char *, ecx + 0x28u), (uint8_t)(t57 & 0xfdu));
    }
    else
    {
    E_10215d79: ;
        t56 = xi_ld8(XI_PTR(unsigned char *, ecx + 0x28u));
        xi_st8(XI_PTR(unsigned char *, ecx + 0x28u), (uint8_t)((uint8_t)(t56 | 2u)));
    }
    E_10215d83: ;
    if (eax != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u)) - 1u)
    {
        esi = ecx + 0x10u;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u)) - 1u;
        goto L_10215dff;
    }
    esi = ecx + 0x10u;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u)) - 1u;
    E_10215d91: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    t58 = xi_ld16(XI_PTR(unsigned char *, edx + 6u));
    t59 = xi_ld16(XI_PTR(unsigned char *, edx + 0xau));
    t60 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
    t61 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    xi_st16(XI_PTR(unsigned char *, esi + 4u), (uint16_t)((uint16_t)t61));
    xi_st16(XI_PTR(unsigned char *, esi + 6u), (uint16_t)((uint16_t)(t58 + (uint16_t)(t59 + t60))));
    xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)((uint16_t)((uint16_t)t61 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au)))));
    t62 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu));
    xi_st16(XI_PTR(unsigned char *, esi + 2u), (uint16_t)((uint16_t)(t62 + (uint16_t)(t58 + (uint16_t)(t59 + t60)))));
    t63 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
    t64 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u));
    t65 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    xi_st16(XI_PTR(unsigned char *, esi + 0xau), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, esi + 8u), (uint16_t)((uint16_t)((uint16_t)(t63 - t64) - t65)));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x17cu;
    t66 = game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self) + 0x17cu, xi_ld32(pnx_sp0 + (-44)), (*out_ebp), (*out_ebx), (*out_edi), ((edx | t61) & 0xffff0000u) | (uint16_t)(t62 + (uint16_t)(t58 + (uint16_t)(t59 + t60))), (*out_esi), 0u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t66;
    E_10215dfa: ;
L_10215eb4: ;
    E_10215eb4: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t77 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t77));
    *out_eax = eax;
    t78 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_step_C(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi, ebx, esi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), t77, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_eax, out_edx);
    eax = t78;
    E_10215ec8: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    loc_18 = eax;
L_10215ecc: ;
    E_10215ecc: ;
    eax = xi_ld32(pnx_sp0 + (-20));
    edx = esi;
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10215ed2: ;
    E_10215ed2: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx + 1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 4u));
    if ((int16_t)(ebx + 1u) < 31)
    {
        loc_10 = ebx + 1u;
        ebx = ebx + 1u;
        loc_14 = eax + 1u;
        eax = eax + 1u;
        loc_c = loc_c + 4u;
        goto L_10215d63;
    }
    eax = eax + 1u;
    esi = loc_c + 4u;
    E_10215ef1: ;
    *out_esi = esi;
    *out_edi = 0u;
    *out_edx = edx;
    t79 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step((uint32_t)(uintptr_t)(self), eax, (*out_esi));
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
    E_10215ef8: ;
    *out_edx = edx;
    { pnx_callee_esi = (*out_esi); menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step_a((uint32_t)(uintptr_t)(self), (*out_eax), out_edx, &pnx_callee_esi); }
    t81 = (*out_edx);
    edx = t81;
    E_10215eff: ;
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ebx = xi_ld32(pnx_sp0 + (-36));
        esi = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ebx = xi_ld32(pnx_sp0 + (-36));
        esi = xi_ld32(pnx_sp0 + (-40));
    E_10215f0a: ;
        t82 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u));
        if ((t82 & 0xfu) != 0u)
        {
    E_10215f13: ;
            t83 = xi_ld16(pnx_sp0 + (-24));
            if ((uint16_t)t83 == 0u)
            {
    E_10215f1a: ;
                *out_eax = eax;
                *out_edx = edx;
                t84 = game_call_helper_indirect_h_shared_step_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
                t85 = (*out_edx);
                eax = t84;
                edx = t85;
    E_10215f21: ;
                t86 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u));
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), (uint8_t)(t86 & 0xf0u));
            }
        }
    }
    E_10215f28: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
        goto L_10215f6f;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u));
    E_10215f38: ;
    if (ebp == 1u) goto L_10215f5e;
    ebp = ebp - 1u;
    E_10215f3b: ;
    if (ebp == 1u) goto L_10215f4d;
    E_10215f3e: ;
    if (ecx == 0u) goto L_10215f7a;
    E_10215f42: ;
    (KaHelpMes_ClearHelpMes_wrapper(XI_CAST(unsigned char *, ecx), (pnx_sp0_src - 0x24u), &pnx_callee_eax), pnx_callee_eax);
    E_10215f47: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return;
L_10215b03: ;
    E_10215b03: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu)) & 1u)) goto L_10215bea;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu));
    E_10215b11: ;
    t18 = (eax & 0xffffff00u) | (eax & 0xfeu);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu), (uint32_t)(t18));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u));
        goto L_10215bde;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u));
    E_10215b28: ;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10215bca;
    }
    eax = eax - 1u;
    E_10215b2f: ;
    if (eax != 1u) goto L_10215bea;
    E_10215b36: ;
    if ((XI_GLOBAL(uint32_t, 0x10664520u)) == 0u) goto L_10215bea;
    eax = (XI_GLOBAL(uint32_t, 0x10664520u));
    E_10215b43: ;
    if (!((XI_GLOBAL(uint8_t, 0x1066452cu)) & 1u))
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1066452cu));
    E_10215b4c: ;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xd2u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(9u));
        XI_GLOBAL(uint8_t, 0x1066452cu) = (uint8_t)((uint8_t)(eax | 1u));
        *out_eax = eax;
        *out_ecx = (ecx & 0xffffff00u) | (uint8_t)(eax | 1u);
        *out_edx = edx;
        t19 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xd2u, (*out_edx), (pnx_sp0_src - 0x10u), 9u, 0xd2u, &pnx_callee_eax, out_ecx, out_edx);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    E_10215b63: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xd3u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(9u));
        XI_GLOBAL(uint32_t, 0x10664534u) = (uint32_t)(eax);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t22 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xd3u, (*out_edx), (pnx_sp0_src - 0x18u), 9u, 0xd3u, &pnx_callee_eax, out_ecx, out_edx);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    E_10215b74: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xd4u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
        XI_GLOBAL(uint32_t, 0x10664538u) = (uint32_t)(eax);
        *out_eax = eax;
        *out_edx = edx;
        t25 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xd4u, (*out_edx), (pnx_sp0_src - 0x20u), 9u, 0xd4u, &pnx_callee_eax, out_ecx, out_edx);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    E_10215b85: ;
        XI_GLOBAL(uint32_t, 0x1066453cu) = (uint32_t)(eax);
    }
    E_10215b8d: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t27 = xi_ld32(XI_PTR(unsigned char *, 0x10664534u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u)) * 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10215c00u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u));
    *out_edx = edx;
    t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u));
    t29 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x10215c00u, (uint32_t)(uintptr_t)(self), t27, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    E_10215bb4: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u)) + 1u)));
    esi = xi_ld32(pnx_sp0 + (-4));
    goto L_10215c10;
L_10215bca: ;
    E_10215bca: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(8u));
    *out_edx = edx;
    gcConfSet2(8u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
    t31 = (*out_edx);
    edx = t31;
    E_10215bd3: ;
    esi = xi_ld32(pnx_sp0 + (-4));
    goto L_10215c10;
L_10215bde: ;
    E_10215bde: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(8u));
    *out_edx = edx;
    gcConfSet2(8u, 1u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
    t32 = (*out_edx);
    edx = t32;
    E_10215be7: ;
L_10215bea: ;
    E_10215bea: ;
    esi = xi_ld32(pnx_sp0 + (-4));
    goto L_10215c10;
L_10215dff: ;
    E_10215dff: ;
    if (eax > 3u)
    {
        ebx = 0x80404040u;
        goto L_10215e47;
    }
    E_10215e09: ;
    switch (eax)
    {
    case 0: goto L_10215e10;
    case 1: goto L_10215e26;
    case 2: goto L_10215e38;
    case 3: goto L_10215e42;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_10215e10: ;
    E_10215e10: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c3u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c3u));
        ebx = 0x80404040u;
        goto L_10215e47;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c3u));
    E_10215e1a: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
        ebx = 0x80404040u;
        goto L_10215e47;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
    E_10215e24: ;
L_10215e42: ;
    E_10215e42: ;
    ebx = 0x80808080u;
L_10215e47: ;
    E_10215e47: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    t68 = xi_ld16(XI_PTR(unsigned char *, edx + 6u));
    t69 = xi_ld16(XI_PTR(unsigned char *, edx + 0xau));
    t70 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
    t71 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    xi_st16(XI_PTR(unsigned char *, esi + 4u), (uint16_t)((uint16_t)t71));
    xi_st16(XI_PTR(unsigned char *, esi + 6u), (uint16_t)((uint16_t)(t68 + (uint16_t)(t69 + t70))));
    xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)((uint16_t)((uint16_t)t71 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au)))));
    t72 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu));
    xi_st16(XI_PTR(unsigned char *, esi + 2u), (uint16_t)((uint16_t)(t72 + (uint16_t)(t68 + (uint16_t)(t69 + t70)))));
    t73 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
    t74 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u));
    t75 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    xi_st16(XI_PTR(unsigned char *, esi + 0xau), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, esi + 8u), (uint16_t)((uint16_t)((uint16_t)(t73 - t74) - t75)));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x17cu;
    t76 = game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self) + 0x17cu, xi_ld32(pnx_sp0 + (-44)), (*out_ebp), (*out_ebx), (*out_edi), ((edx | t71) & 0xffff0000u) | (uint16_t)(t72 + (uint16_t)(t68 + (uint16_t)(t69 + t70))), (*out_esi), 0u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t76;
    E_10215eac: ;
    if ((uint8_t)eax != 1u)
    {
        ebx = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_10215ecc;
    }
    ebx = xi_ld32(pnx_sp0 + (-16));
    goto L_10215eb4;
L_10215e26: ;
    E_10215e26: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c3u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c3u));
        ebx = 0x80404040u;
        goto L_10215e47;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c3u));
    E_10215e30: ;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c4u));
L_10215e3e: ;
    E_10215e3e: ;
    if ((uint8_t)eax == 0u)
    {
        ebx = 0x80404040u;
        goto L_10215e47;
    }
    goto L_10215e42;
L_10215e38: ;
    E_10215e38: ;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c5u));
    goto L_10215e3e;
L_10215f4d: ;
    E_10215f4d: ;
    if (ecx == 0u) goto L_10215f7a;
    E_10215f51: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x17u));
    *out_edi = 0u;
    CTkHelp_SetHelpString_wrapper(XI_CAST(unsigned char *, ecx), 0x17u, (*out_edx), (pnx_sp0_src - 0x28u), out_ecx, out_edx);
    E_10215f58: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return;
L_10215f5e: ;
    E_10215f5e: ;
    if (ecx == 0u) goto L_10215f7a;
    E_10215f62: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x16u));
    *out_edi = 0u;
    CTkHelp_SetHelpString_wrapper(XI_CAST(unsigned char *, ecx), 0x16u, (*out_edx), (pnx_sp0_src - 0x28u), out_ecx, out_edx);
    E_10215f69: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return;
L_10215f6f: ;
    E_10215f6f: ;
    if (ecx != 0u)
    {
    E_10215f73: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x15u));
        *out_edi = 0u;
        CTkHelp_SetHelpString_wrapper(XI_CAST(unsigned char *, ecx), 0x15u, (*out_edx), (pnx_sp0_src - 0x28u), out_ecx, out_edx);
    }
L_10215f7a: ;
    E_10215f7a: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return;
}
