/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_GetEntryState_1022b8e0.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "MenuPanels_ComputeEntryFlags_1022d370.h"
#include "MenuPanels_ComputeEntryMode_1022d510.h"
#include "MenuPanels_DecodeEntryState_1022d290.h"
#include "MenuPanels_do_known_abilities_bits_get_10223360.h"
#include "TargetMenu_GetActiveEntry16_101304a0.h"
#include "menu_miss00_fn_1022c770_1022c770.h"
#include "player_can_use_item_gate_10097d50.h"

void MenuPanels_GetEntryState(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    int64_t q51;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1022b924u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1022b924;
    case 0x1022b93eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; goto E_1022b93e;
    case 0x1022b9ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_1022b9ce;
    case 0x1022b9d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_1022b9d5;
    case 0x1022b9dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_1022b9dc;
    case 0x1022b9e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_1022b9e0;
    case 0x1022b9e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_1022b9e4;
    case 0x1022b9f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_1022b9f5;
    case 0x1022b9fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_1022b9fc;
    case 0x1022ba03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_1022ba03;
    case 0x1022ba0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_1022ba0a;
    case 0x1022ba0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba0e;
    case 0x1022ba1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba1d;
    case 0x1022ba2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba2e;
    case 0x1022ba34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba34;
    case 0x1022ba3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba3b;
    case 0x1022ba4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba4c;
    case 0x1022ba5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba5b;
    case 0x1022ba60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022ba60;
    case 0x1022ba71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba71;
    case 0x1022ba78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba78;
    case 0x1022ba7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba7f;
    case 0x1022ba88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba88;
    case 0x1022ba8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba8e;
    case 0x1022ba94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022ba94;
    case 0x1022ba9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022ba9c;
    case 0x1022baadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022baad;
    case 0x1022bab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bab6;
    case 0x1022babeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022babe;
    case 0x1022bacfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bacf;
    case 0x1022bad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bad8;
    case 0x1022bae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bae0;
    case 0x1022baf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022baf1;
    case 0x1022bafau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bafa;
    case 0x1022bb09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bb09;
    case 0x1022bb0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bb0d;
    case 0x1022bb1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bb1b;
    case 0x1022bb22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bb22;
    case 0x1022bb2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bb2a;
    case 0x1022bb3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bb3b;
    case 0x1022bb43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bb43;
    case 0x1022bb49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bb49;
    case 0x1022bb4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bb4f;
    case 0x1022bb55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bb55;
    case 0x1022bb5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bb5d;
    case 0x1022bb6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bb6e;
    case 0x1022bb73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bb73;
    case 0x1022bb80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bb80;
    case 0x1022bb84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bb84;
    case 0x1022bb8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bb8c;
    case 0x1022bba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bba0;
    case 0x1022bbaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bbae;
    case 0x1022bbb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bbb3;
    case 0x1022bbbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bbba;
    case 0x1022bbc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bbc5;
    case 0x1022bbd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bbd2;
    case 0x1022bbdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bbdc;
    case 0x1022bbe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bbe5;
    case 0x1022bbf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bbf0;
    case 0x1022bbfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bbfd;
    case 0x1022bc21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bc21;
    case 0x1022bc3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bc3f;
    case 0x1022bc4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bc4a;
    case 0x1022bc50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bc50;
    case 0x1022bc55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bc55;
    case 0x1022bc5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bc5e;
    case 0x1022bc64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bc64;
    case 0x1022bc6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bc6b;
    case 0x1022bc78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bc78;
    case 0x1022bc7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bc7a;
    case 0x1022bc86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bc86;
    case 0x1022bc88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bc88;
    case 0x1022bc92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bc92;
    case 0x1022bc9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bc9b;
    case 0x1022bca3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bca3;
    case 0x1022bcaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bcaa;
    case 0x1022bcbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1022bcbb;
    case 0x1022bcc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bcc3;
    case 0x1022bcd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bcd0;
    case 0x1022bcd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bcd3;
    case 0x1022bcd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bcd9;
    case 0x1022bce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bce7;
    case 0x1022bcedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bced;
    case 0x1022bcf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bcf1;
    case 0x1022bcf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bcf2;
    case 0x1022bcfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1022bcfe;
    case 0x1022bd43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1022bd43;
    default: break;
    }
E_1022b8e0:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg4) + (0), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg5) + (0), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg7) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg8) + (0), (uint8_t)(0u));
    *out_eax = arg8;
    *out_edx = arg7;
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-48)));
    t1 = player_can_use_item_gate();
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx;
        ebp = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
E_1022b924:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t3 = (menu_miss00_fn_1022c770(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10667a70u))), arg1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
            ebx = in_ebx;
            ebp = in_ebp;
            loc_2c = in_esi;
            loc_30 = in_edi;
        }
        else
        {
            esi = t3;
E_1022b93e:
            t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (71));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
            t6 = xi_ld8(XI_PTR(unsigned char *, esi) + (70));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x199u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x40u));
            t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (72));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            t8 = xi_ld8(XI_PTR(unsigned char *, esi) + (68));
            t9 = xi_ld16(XI_PTR(unsigned char *, esi) + (2));
            xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-11), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-10), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-9), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-7), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-6), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-5), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-4), (uint8_t)(t9 == 7u));
            xi_st8(pnx_sp0 + (-3), (uint8_t)(t8 >> 5u & 1u));
            xi_st8(pnx_sp0 + (-2), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
            *out_eax = (t5 & 0xffffff00u) | (t8 >> 5u & 1u);
            *out_edx = (t6 & 0xffffff00u) | t9 == 7u;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
            t10 = Acter_NoneOfIdsInTable_shared_step(0x199u);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            if ((uint8_t)t10 == 0u)
            {
                eax = t10;
                ecx = t11;
                edx = t12;
            }
            else
            {
                eax = t10;
                ecx = t11;
                edx = t12;
E_1022b9ce:
                if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) == 5u)
                {
E_1022b9d5:
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (72)) == 2u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (72));
                        goto L_1022b9e0;
                    }
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (72));
E_1022b9dc:
                    if ((uint8_t)eax != 3u) goto L_1022b9e4;
L_1022b9e0: ;
E_1022b9e0:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                }
            }
L_1022b9e4: ;
E_1022b9e4:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x163u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            t13 = Acter_NoneOfIdsInTable_shared_step(0x163u);
            t14 = (*out_ecx);
            t15 = (*out_edx);
            if ((uint8_t)t13 == 0u)
            {
                eax = t13;
                ecx = t14;
                edx = t15;
            }
            else
            {
                eax = t13;
                ecx = t14;
                edx = t15;
E_1022b9f5:
                if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) == 6u)
                {
E_1022b9fc:
                    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (76)) & 7u) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
E_1022ba03:
                        if ((eax & 0x78u) > 0x38u)
                        {
                            eax = eax & 0x78u;
                        }
                        else
                        {
                            eax = eax & 0x78u;
E_1022ba0a:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                        }
                    }
                }
            }
E_1022ba0e:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x4eu));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
            t16 = Acter_NoneOfIdsInTable_shared_step(0x4eu);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            if ((uint8_t)t16 == 0u)
            {
                eax = t16;
                ecx = t17;
                edx = t18;
                goto L_1022ba5b;
            }
            eax = t16;
            ecx = t17;
            edx = t18;
E_1022ba1d:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x445u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t19 = (MenuPanels_do_known_abilities_bits_get(ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t20 = (*out_ecx);
            t21 = (*out_edx);
            if ((uint8_t)t19 == 0u)
            {
                eax = t19;
                ecx = t20;
                edx = t21;
                goto L_1022ba5b;
            }
            eax = t19;
            ecx = t20;
            edx = t21;
E_1022ba2e:
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) != 1u) goto L_1022ba5b;
E_1022ba34:
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0x8fu) goto L_1022ba4c;
E_1022ba3b:
            if ((xi_ld32(XI_PTR(unsigned char *, esi) + (76)) & 0x7fff80u) != 0x200u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (76)) & 0x7fff80u;
                goto L_1022ba5b;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (76)) & 0x7fff80u;
L_1022ba4c: ;
E_1022ba4c:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
            loc_28 = 8u;
L_1022ba60: ;
E_1022ba60:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x164u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t22 = Acter_NoneOfIdsInTable_shared_step(0x164u);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            if ((uint8_t)t22 == 0u)
            {
                eax = t22;
                ecx = t23;
                edx = t24;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = t22;
                ecx = t23;
                edx = t24;
E_1022ba71:
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (71)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (71));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (71));
E_1022ba78:
                    if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) != 6u)
                    {
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                    }
                    else
                    {
E_1022ba7f:
                        if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0x225u)
                        {
                            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                            loc_28 = xi_ld32(pnx_sp0 + (-40));
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
E_1022ba88:
                            if ((uint16_t)eax == 0x2c7u)
                            {
                                loc_28 = xi_ld32(pnx_sp0 + (-40));
                            }
                            else
                            {
E_1022ba8e:
                                if (xi_ld8(XI_PTR(unsigned char *, esi) + (72)) != 1u)
                                {
                                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                                }
                                else
                                {
E_1022ba94:
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
                                    loc_28 = 8u;
                                }
                            }
                        }
                    }
                }
            }
E_1022ba9c:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x16eu));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t25 = Acter_NoneOfIdsInTable_shared_step(0x16eu);
            t26 = (*out_ecx);
            t27 = (*out_edx);
            if ((uint8_t)t25 == 0u)
            {
                eax = t25;
                ecx = t26;
                edx = t27;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = t25;
                ecx = t26;
                edx = t27;
E_1022baad:
                if ((xi_ld32(XI_PTR(unsigned char *, esi) + (76)) & 0x800000u) == 0u)
                {
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
                else
                {
E_1022bab6:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
                    loc_28 = 8u;
                }
            }
E_1022babe:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x16fu));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t28 = Acter_NoneOfIdsInTable_shared_step(0x16fu);
            t29 = (*out_ecx);
            t30 = (*out_edx);
            if ((uint8_t)t28 == 0u)
            {
                eax = t28;
                ecx = t29;
                edx = t30;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = t28;
                ecx = t29;
                edx = t30;
E_1022bacf:
                if ((xi_ld32(XI_PTR(unsigned char *, esi) + (76)) & 0x1000000u) == 0u)
                {
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
                else
                {
E_1022bad8:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
                    loc_28 = 8u;
                }
            }
E_1022bae0:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x207u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t31 = Acter_NoneOfIdsInTable_shared_step(0x207u);
            t32 = (*out_ecx);
            t33 = (*out_edx);
            if ((uint8_t)t31 == 0u)
            {
                eax = t31;
                ecx = t32;
                edx = t33;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = t31;
                ecx = t32;
                edx = t33;
E_1022baf1:
                if ((xi_ld32(XI_PTR(unsigned char *, esi) + (76)) & 0x20000000u) == 0u)
                {
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
                else
                {
E_1022bafa:
                    t34 = xi_ld32(pnx_sp0 + (-40)) - 4u;
                    t35 = xi_ld32(pnx_sp0 + (-40));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t34));
                    if ((int32_t)(t35 - 4u) >= 1)
                    {
                        eax = t34;
                        loc_28 = t34;
                    }
                    else
                    {
                        eax = t34;
E_1022bb09:
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                        loc_28 = 1u;
                    }
                }
            }
E_1022bb0d:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x4fu));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t36 = Acter_NoneOfIdsInTable_shared_step(0x4fu);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            if ((uint8_t)t36 == 0u)
            {
                eax = t36;
                ecx = t37;
                edx = t38;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = t36;
                ecx = t37;
                edx = t38;
E_1022bb1b:
                if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) != 0xdau)
                {
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
                else
                {
E_1022bb22:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
                    loc_28 = 8u;
                }
            }
E_1022bb2a:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x26du));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t39 = Acter_NoneOfIdsInTable_shared_step(0x26du);
            t40 = (*out_ecx);
            t41 = (*out_edx);
            if ((uint8_t)t39 == 0u)
            {
                eax = t39;
                ecx = t40;
                edx = t41;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = t39;
                ecx = t40;
                edx = t41;
E_1022bb3b:
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) < 1)
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                    goto L_1022bb49;
                }
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
E_1022bb43:
                if ((int16_t)eax <= 6) goto L_1022bb55;
L_1022bb49: ;
E_1022bb49:
                if ((int16_t)eax < 43)
                {
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    goto L_1022bb5d;
                }
E_1022bb4f:
                if ((int16_t)eax > 47)
                {
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    goto L_1022bb5d;
                }
L_1022bb55: ;
E_1022bb55:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
                loc_28 = 8u;
            }
L_1022bb5d: ;
E_1022bb5d:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1fcu));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t42 = Acter_NoneOfIdsInTable_shared_step(0x1fcu);
            t43 = (*out_ecx);
            t44 = (*out_edx);
            if ((uint8_t)t42 == 0u)
            {
                ecx = t43;
                edx = t44;
            }
            else
            {
                ecx = t43;
                edx = t44;
E_1022bb6e:
                xi_st8(pnx_sp0 + (-2), (uint8_t)(1u));
            }
E_1022bb73:
            if ((XI_GLOBAL(uint32_t, 0x105781acu)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781acu));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781acu));
E_1022bb80:
                ebx = 0u;
                edi = 0u;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
L_1022bb84: ;
E_1022bb84:
                if ((uint8_t)ebx != 0u) goto L_1022bc92;
E_1022bb8c:
                xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
                *out_eax = eax;
                *out_edx = edx;
                t45 = (XI_GLOBAL(uint32_t, 0x105781acu));
                xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
                t46 = (TargetMenu_GetActiveEntry16(t45, edi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                t47 = (*out_ecx);
                t48 = (*out_edx);
                if (t46 == 0u)
                {
                    eax = t46;
                    ecx = t47;
                    edx = t48;
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
                else
                {
                    eax = t46;
                    ecx = t47;
E_1022bba0:
                    t49 = xi_ld8(XI_PTR(unsigned char *, eax) + (9));
                    if (t49 == 1u)
                    {
                        eax = t49 - 1u;
                        edx = t49;
                        goto L_1022bc5e;
                    }
                    eax = t49 - 1u;
                    edx = t49;
E_1022bbae:
                    if (eax == 3u)
                    {
                        eax = eax - 3u;
                        goto L_1022bbe5;
                    }
                    eax = eax - 3u;
E_1022bbb3:
                    if (eax != 1u)
                    {
                        eax = eax - 1u;
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        goto L_1022bc88;
                    }
                    eax = eax - 1u;
E_1022bbba:
                    if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) != 4u)
                    {
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        goto L_1022bc88;
                    }
E_1022bbc5:
                    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0x152u)
                    {
                        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                        goto L_1022bc7a;
                    }
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
E_1022bbd2:
                    if ((uint16_t)eax == 0x153u) goto L_1022bc7a;
E_1022bbdc:
                    zf = (uint16_t)((uint16_t)eax - 0x154u) == 0u;
L_1022bc78: ;
E_1022bc78:
                    if (!zf)
                    {
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        goto L_1022bc88;
                    }
L_1022bc7a: ;
E_1022bc7a:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
                    loc_28 = 8u;
L_1022bc86: ;
E_1022bc86:
                    ebx = (ebx & 0xffffff00u) | 1u;
                }
L_1022bc88: ;
E_1022bc88:
                if ((int32_t)(edi + 1u) < 16)
                {
                    edi = edi + 1u;
                    goto L_1022bb84;
                }
            }
L_1022bc92: ;
E_1022bc92:
            if (xi_ld8(pnx_sp0 + (-4)) == 0u)
            {
                ebx = xi_ld32(pnx_sp0 + (-56));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-4));
                ebx = xi_ld32(pnx_sp0 + (-56));
E_1022bc9b:
                if (xi_ld8(pnx_sp0 + (-3)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-3));
E_1022bcaa:
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x248u));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-52)));
                    t55 = Acter_NoneOfIdsInTable_shared_step(0x248u);
                    t56 = (*out_ecx);
                    if ((uint8_t)t55 == 0u)
                    {
                        ecx = t56;
                    }
                    else
                    {
                        ecx = t56;
E_1022bcbb:
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
                    }
                }
                else
                {
E_1022bca3:
                    xi_st8(pnx_sp0 + (-1), (uint8_t)(1u));
                }
E_1022bcc3:
                if (xi_ld8(pnx_sp0 + (-2)) == 0u)
                {
                    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (83));
                }
                else
                {
                    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (83));
E_1022bcd0:
                    eax = eax * 3u;
                }
E_1022bcd3:
                ecx = eax * 3u + 3u;
                eax = 0u;
L_1022bcd9: ;
E_1022bcd9:
                if ((int32_t)xi_ld16(XI_PTR(unsigned char *, 0x10364488u + eax * 2u)) > (int32_t)ecx)
                {
                    edx = xi_ld16(XI_PTR(unsigned char *, 0x10364488u + eax * 2u));
                    goto L_1022bced;
                }
                edx = xi_ld16(XI_PTR(unsigned char *, 0x10364488u + eax * 2u));
E_1022bce7:
                if (eax + 1u < 0x10u)
                {
                    eax = eax + 1u;
                    goto L_1022bcd9;
                }
                eax = eax + 1u;
L_1022bced: ;
E_1022bced:
                if (eax != 0u)
                {
E_1022bcf1:
                    eax = eax - 1u;
                }
E_1022bcf2:
                xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                loc_28 = eax;
            }
E_1022bcfe:
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-36)));
            t57 = MenuPanels_ComputeEntryFlags(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), ebx, edi, edx, esi, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t58 = (*out_edx);
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
            (MenuPanels_ComputeEntryMode((uint32_t)(uintptr_t)(pnx_sp0 + (-40)), t57, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg8));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg7));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(arg5));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
            *out_edx = arg2;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-60)));
            t59 = (MenuPanels_DecodeEntryState(0u, XI_CAST(unsigned char *, arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), arg2, arg3, arg4, arg5, arg6, arg7, arg8, ebx, arg3, edx, esi, arg5, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
            ebp = xi_ld32(pnx_sp0 + (-52));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
        }
    }
E_1022bd43:
    *out_ebx = ebx;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
L_1022ba5b: ;
E_1022ba5b:
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    goto L_1022ba60;
L_1022bbe5: ;
E_1022bbe5:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) != 5u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1022bc88;
    }
E_1022bbf0:
    if ((XI_GLOBAL(uint32_t, 0x10667a78u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10667a78u));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1022bc88;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10667a78u));
E_1022bbfd:
    t50 = xi_ld16(XI_PTR(unsigned char *, esi) + (34));
    q51 = (int64_t)cow_muls(0x66666667u, xi_ld16(XI_PTR(unsigned char *, eax + t50 * 2u)));
    t52 = (uint32_t)((int32_t)cow_qhi(q51) >> 2u);
    if ((int16_t)(t52 + (t52 >> 0x1fu)) <= 0)
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, eax + t50 * 2u));
        eax = t52 >> 0x1fu;
        edx = t52 + (t52 >> 0x1fu);
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1022bc88;
    }
    eax = t52 >> 0x1fu;
    edx = t52 + (t52 >> 0x1fu);
E_1022bc21:
    t53 = xi_divs(((XI_GLOBAL(uint16_t, 0x104856f6u)) & 0x7fffu) << 8u, (uint32_t)(int16_t)edx);
    t54 = xi_mods(((XI_GLOBAL(uint16_t, 0x104856f6u)) & 0x7fffu) << 8u, (uint32_t)(int16_t)edx);
    if ((int16_t)(t53 - 0x100u) >= 0)
    {
        eax = t53 - 0x100u;
        ecx = (uint32_t)(int16_t)edx;
E_1022bc4a:
        if ((int16_t)eax > 256)
        {
E_1022bc50:
            eax = 0x100u;
        }
E_1022bc55:
        xi_st16(XI_PTR(unsigned char *, arg5) + (0), (uint16_t)((uint16_t)eax));
        edx = arg5;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
        ecx = (uint32_t)(int16_t)edx;
E_1022bc3f:
        xi_st16(XI_PTR(unsigned char *, arg5) + (0), (uint16_t)(0u));
        eax = 0u;
        edx = arg5;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
    goto L_1022bc86;
L_1022bc5e: ;
E_1022bc5e:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) != 1u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_1022bc88;
    }
E_1022bc64:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == 0x8fu) goto L_1022bc7a;
E_1022bc6b:
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (76)) & 0x7fff80u;
    zf = (xi_ld32(XI_PTR(unsigned char *, esi) + (76)) & 0x7fff80u) == 0x200u;
    goto L_1022bc78;
}
