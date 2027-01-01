/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10147ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaProf_OnDrawPrimitive_10147ac0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "CTkPersonaProf_OnDrawPrimitive_shared_step_1008ab00.h"
#include "CTkPersonaProf_OnDrawPrimitive_shared_step_a_1008aab0.h"
#include "CTkPersonaProf_OnDrawPrimitive_step_forward_to_XiString_c_str_stub_c_10157120.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"
#include "YkCommon_DrawFractionDefault_101caec0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "linkshell_tag_lookup_15_10107320.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t CTkPersonaProf_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    unsigned af;
    unsigned cf;
    double d64;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_e0;
    uint32_t loc_e8;
    uint32_t loc_ec;
    uint32_t loc_f0;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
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
    switch (pnx_entry)
    {
    case 0x10147ad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_10147ad6;
    case 0x10147ae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_10147ae1;
    case 0x10147aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_10147aee;
    case 0x10147b16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b16;
    case 0x10147b20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b20;
    case 0x10147b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b30;
    case 0x10147b35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b35;
    case 0x10147b3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b3a;
    case 0x10147b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b41;
    case 0x10147b44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b44;
    case 0x10147b46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b46;
    case 0x10147b4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b4d;
    case 0x10147b51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b51;
    case 0x10147b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b63;
    case 0x10147b75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b75;
    case 0x10147b79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147b79;
    case 0x10147ba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10147ba4;
    case 0x10147bbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); goto E_10147bba;
    case 0x10147bc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); goto E_10147bc3;
    case 0x10147beau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); goto E_10147bea;
    case 0x10147c26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10147c26;
    case 0x10147c33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10147c33;
    case 0x10147c4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147c4d;
    case 0x10147c67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10147c67;
    case 0x10147c81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10147c81;
    case 0x10147c98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147c98;
    case 0x10147cb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147cb0;
    case 0x10147cb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147cb8;
    case 0x10147d50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10147d50;
    case 0x10147d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10147d5d;
    case 0x10147d62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10147d62;
    case 0x10147d9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147d9e;
    case 0x10147decu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147dec;
    case 0x10147e37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147e37;
    case 0x10147e69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_10147e69;
    case 0x10147ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); goto E_10147ea2;
    default: break;
    }

    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
        edi = in_edi;
        loc_e0 = in_esi;
        goto L_10147ea2;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    E_10147ad6: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
    {
        edi = in_edi;
        loc_e0 = in_esi;
        goto L_10147bba;
    }
    E_10147ae1: ;
    if ((XI_GLOBAL(uint32_t, 0x10578768u)) == 0u)
    {
        edi = in_edi;
        loc_e0 = in_esi;
        goto L_10147bba;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578768u));
    E_10147aee: ;
    xi_st32(pnx_sp0 + (-228), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x4eu));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0xeu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x4eu, (*out_edx), (pnx_sp0_src - 0xf0u), 0xeu, 0x4eu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x4eu));
    edi = t4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-244), (uint32_t)(0xeu));
    t7 = ~ecx - 1u;
    *out_eax = eax;
    *out_ecx = t7;
    t8 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x4eu, (*out_edx), (pnx_sp0_src - 0xf8u), 0xeu, 0x4eu, &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_ecx);
    eax = t8;
    ecx = t9;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-200));
    edi = t7;
L_10147b16: ;
    E_10147b16: ;
    t10 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t10));
    if ((uint8_t)t10 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t10;
        edx = edx + 1u;
        goto L_10147b16;
    }
    edx = edx + 1u;
    E_10147b20: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
        goto L_10147b41;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
    E_10147b30: ;
    if (eax == 2u) goto L_10147b3a;
    E_10147b35: ;
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_10147b44;
    }
L_10147b3a: ;
    E_10147b3a: ;
    eax = 1u;
L_10147b46: ;
    E_10147b46: ;
    switch (eax)
    {
    case 0: case 1: goto L_10147b4d;
    case 2: goto L_10147b51;
    case 3: goto L_10147b63;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10147b41: ;
    E_10147b41: ;
    cf = eax < 3u;
    zf = eax == 3u;
L_10147b44: ;
    E_10147b44: ;
    if (!cf && !zf) goto L_10147b75;
    goto L_10147b46;
L_10147b4d: ;
    E_10147b4d: ;
    eax = 0u;
L_10147b79: ;
    E_10147b79: ;
    xi_st32(pnx_sp0 + (-232), (uint32_t)(eax));
    t16 = (uint16_t)(XI_GLOBAL(uint32_t, 0x10485678u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0xc8u - edi));
    t17 = edi + pnx_sp0_src - 0xc8u;
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t17));
    *out_eax = 0xc8u - edi;
    t18 = (XI_GLOBAL(uint32_t, 0x10578768u));
    t19 = CTkPersonaProf_OnDrawPrimitive_step_forward_to_XiString_c_str_stub_c(XI_CAST(unsigned char *, t18), eax, t17, 0xc8u - edi, t16, t16, (*out_esi), (pnx_sp0_src - 0xf8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 == 0u)
    {
        ecx = t20;
        edx = t21;
        edi = xi_ld32(pnx_sp0 + (-228));
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
    }
    else
    {
        eax = t19;
        edi = xi_ld32(pnx_sp0 + (-228));
    E_10147ba4: ;
        xi_st32(pnx_sp0 + (-228), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-200))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-200));
        t22 = (XI_GLOBAL(uint32_t, 0x105781f8u));
        { *out_ecx = t22; CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0xecu), (uint32_t)(pnx_sp0_src + (uint32_t)(-200)), 2u, out_ecx, out_edx); }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint8_t)(1u));
        ecx = t23;
        edx = t24;
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
    }
L_10147bba: ;
    E_10147bba: ;
    if ((uint8_t)(XI_GLOBAL(uint32_t, 0x10485684u)) < 3u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10485684u));
    E_10147bc3: ;
        xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0x80808080u));
        t25 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x12u;
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t25));
        t26 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x37u;
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t26));
        *out_edx = t26;
        t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 4u + 0x40u));
        { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t27), 0u, t26, t25, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0xf8u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t28 = (*out_ecx);
        t29 = (*out_edx);
        ecx = t28;
        edx = t29;
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
    }
    E_10147bea: ;
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((XI_GLOBAL(uint16_t, 0x1048567eu))));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(4u));
    *out_eax = (XI_GLOBAL(uint16_t, 0x1048567eu));
    *out_ecx = ecx;
    *out_edx = edx;
    t30 = (XI_GLOBAL(uint16_t, 0x1048567eu));
    t31 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), t30, (*out_edx), (pnx_sp0_src - 0xf0u), 4u, t30, &pnx_callee_eax, out_ecx, out_edx);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t31));
    t34 = (t32 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x34u);
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t34));
    t35 = (t33 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x5eu);
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t35));
    *out_ecx = t34;
    *out_edx = t35;
    { xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(xi_ld32(pnx_sp0 + (-220)))); xi_st32(pnx_sp0 + (-216), (uint32_t)(xi_ld32(pnx_sp0 + (-216)))); xi_st32(pnx_sp0 + (-212), (uint32_t)(xi_ld32(pnx_sp0 + (-212)))); xi_st32(pnx_sp0 + (-208), (uint32_t)(xi_ld32(pnx_sp0 + (-208)))); pnx_callee_eax = (*out_eax); t36 = (draw_string(t35, t34, t31, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0xf4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    *out_ecx = t37;
    *out_edx = t38;
    t39 = player_can_use_item_gate();
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if ((uint8_t)t39 == 0u)
    {
        edx = t41;
        goto L_10147c67;
    }
    eax = t39;
    ecx = t40;
    edx = t41;
    E_10147c26: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t42 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(eax);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if ((uint8_t)t42 == 0u)
    {
        ecx = t43;
        goto L_10147cb8;
    }
    ecx = t43;
    edx = t44;
    E_10147c33: ;
    t45 = (XI_GLOBAL(uint32_t, 0x10482f98u)) >> 0x12u & 0xfu;
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    *out_eax = t45;
    *out_ecx = ecx;
    *out_edx = edx;
    t46 = linkshell_tag_lookup_15(1u, t45, (*out_eax), out_ecx, out_edx);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (t46 == 0u)
    {
        ecx = t47;
        goto L_10147cb8;
    }
    eax = t46;
    ecx = t47;
    edx = t48;
    E_10147c4d: ;
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(eax));
    t49 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x24u);
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t49));
    t50 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x32u);
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t50));
    ecx = t49;
    edx = t50;
    loc_e8 = eax;
    loc_ec = t49;
    loc_f0 = t50;
L_10147cb0: ;
    E_10147cb0: ;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(xi_ld32(pnx_sp0 + (-220)))); xi_st32(pnx_sp0 + (-216), (uint32_t)(xi_ld32(pnx_sp0 + (-216)))); xi_st32(pnx_sp0 + (-212), (uint32_t)(xi_ld32(pnx_sp0 + (-212)))); xi_st32(pnx_sp0 + (-208), (uint32_t)(xi_ld32(pnx_sp0 + (-208)))); pnx_callee_eax = (*out_eax); (draw_string(loc_f0, loc_ec, loc_e8, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0xf4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t57 = (*out_ecx);
    ecx = t57;
L_10147cb8: ;
    E_10147cb8: ;
    xi_st32(pnx_sp0 + (-228), (uint32_t)((XI_GLOBAL(uint16_t, 0x1048567au))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-216));
    *out_edx = (XI_GLOBAL(uint16_t, 0x1048567au));
    t58 = (XI_GLOBAL(uint16_t, 0x1048567au));
    { xi_st32(pnx_sp0 + (-228), (uint32_t)(t58)); xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(xi_ld32(pnx_sp0 + (-220)))); pnx_callee_eax = (*out_eax); t59 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), 0x10352ff0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xf0u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t60 = (*out_edx);
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
    t61 = (t60 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x44u);
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t61));
    t62 = (t59 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x40u);
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t62));
    { xi_st32(pnx_sp0 + (-248), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-216))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), in_af, in_cf, in_df, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10cu), t62, t61, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t63 = (uint16_t)(XI_GLOBAL(uint32_t, 0x1048567cu));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t63));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t63));
    d64 = xi_fr(pnx_fcw, (double)(int32_t)t63 * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(pnx_sp0 + (-232), (float)((float)(double)(float)d64));
    t65 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t65));
    t66 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t66));
    t67 = (t63 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x54u);
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t67));
    t68 = (t65 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x5cu);
    xi_st32(pnx_sp0 + (-248), (uint32_t)(t68));
    *out_edi = edi;
    *out_eax = t66;
    *out_ecx = t67;
    *out_edx = t68;
    { xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(t63)); xi_st32(pnx_sp0 + (-216), (uint32_t)(xi_ld32(pnx_sp0 + (-216)))); xi_st32(pnx_sp0 + (-212), (uint32_t)(xi_ld32(pnx_sp0 + (-212)))); xi_st32(pnx_sp0 + (-208), (uint32_t)(xi_ld32(pnx_sp0 + (-208)))); xi_st32(pnx_sp0 + (-204), (uint32_t)(xi_ld32(pnx_sp0 + (-204)))); xi_st32(pnx_sp0 + (-200), (uint32_t)(xi_ld32(pnx_sp0 + (-200)))); xi_st32(pnx_sp0 + (-196), (uint32_t)(xi_ld32(pnx_sp0 + (-196)))); xi_st32(pnx_sp0 + (-192), (uint32_t)(xi_ld32(pnx_sp0 + (-192)))); pnx_callee_eax = (*out_eax); t69 = (YkCommon_DrawFractionDefault(t68, t67, t66, t65, cow_f2bits((double)(float)d64), 0u, (pnx_sp0_src - 0xfcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t70 = (*out_ecx);
    t71 = (*out_edx);
    *out_ecx = t70;
    *out_edx = t71;
    t72 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(t69);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    if ((uint8_t)t72 == 0u)
    {
        eax = t72;
        edx = t74;
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
        goto L_10147ea2;
    }
    ecx = t73;
    edx = t74;
    E_10147d50: ;
    if ((int32_t)((XI_GLOBAL(uint32_t, 0x10482f9cu)) >> 2u & 3u) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10482f9cu)) >> 2u & 3u;
    E_10147d5d: ;
        if ((int32_t)eax <= 2)
        {
    E_10147d62: ;
            t75 = xi_ld32(XI_PTR(unsigned char *, 0x103716acu + eax * 4u));
            xi_st32(pnx_sp0 + (-228), (uint32_t)(t75));
            xi_st32(pnx_sp0 + (-232), (uint32_t)(0x1034f7e0u));
            xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
            *out_eax = t75;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-216));
            { xi_st32(pnx_sp0 + (-228), (uint32_t)(t75)); xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(xi_ld32(pnx_sp0 + (-220)))); pnx_callee_eax = (*out_eax); t76 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), 0x1034f7e0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xf0u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t77 = (*out_ecx);
            xi_st32(pnx_sp0 + (-240), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
            t78 = (t76 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x91u);
            xi_st32(pnx_sp0 + (-248), (uint32_t)(t78));
            t79 = (t77 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x8cu);
            xi_st32(pnx_sp0 + (-252), (uint32_t)(t79));
            *out_ecx = t79;
            { xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216)))); xi_st32(pnx_sp0 + (-232), (uint32_t)(0x1034f7e0u)); xi_st32(pnx_sp0 + (-228), (uint32_t)(xi_ld32(pnx_sp0 + (-228)))); xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(xi_ld32(pnx_sp0 + (-220)))); pnx_callee_eax = (*out_eax); (draw_string(t79, t78, (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x100u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t80 = (*out_ecx);
            ecx = t80;
        }
    }
    E_10147d9e: ;
    t81 = (uint16_t)(XI_GLOBAL(uint32_t, 0x10482fa4u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t81));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-216));
    *out_edx = t81;
    { xi_st32(pnx_sp0 + (-228), (uint32_t)(t81)); xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(xi_ld32(pnx_sp0 + (-220)))); pnx_callee_eax = (*out_eax); t82 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), 0x10352ff0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xf0u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t83 = (*out_edx);
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
    t84 = (t83 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0xa1u);
    xi_st32(pnx_sp0 + (-248), (uint32_t)(t84));
    t85 = (t82 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x5au);
    xi_st32(pnx_sp0 + (-252), (uint32_t)(t85));
    *out_edx = t84;
    { xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216)))); xi_st32(pnx_sp0 + (-232), (uint32_t)(0x10352ff0u)); xi_st32(pnx_sp0 + (-228), (uint32_t)(xi_ld32(pnx_sp0 + (-228)))); xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(xi_ld32(pnx_sp0 + (-220)))); pnx_callee_eax = (*out_eax); (draw_string(t85, t84, (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x100u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t86 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = t86;
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
        goto L_10147ea2;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_10147dec: ;
    t87 = xi_ld8(XI_PTR(unsigned char *, eax + 0x40decu));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t87));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
    *out_ecx = t87;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-216));
    { xi_st32(pnx_sp0 + (-228), (uint32_t)(t87)); xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(xi_ld32(pnx_sp0 + (-220)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), 0x10352ff0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xf0u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t88 = (*out_ecx);
    t89 = (*out_edx);
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
    t90 = (t88 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x6au);
    xi_st32(pnx_sp0 + (-248), (uint32_t)(t90));
    t91 = (t89 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x6eu);
    xi_st32(pnx_sp0 + (-252), (uint32_t)(t91));
    *out_ecx = t90;
    *out_edx = t91;
    { xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216)))); xi_st32(pnx_sp0 + (-232), (uint32_t)(0x10352ff0u)); xi_st32(pnx_sp0 + (-228), (uint32_t)(xi_ld32(pnx_sp0 + (-228)))); xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(xi_ld32(pnx_sp0 + (-220)))); pnx_callee_eax = (*out_eax); (draw_string(t91, t90, (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x100u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t92 = (*out_ecx);
    t93 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40debu)) == 0u)
    {
        eax = ((XI_GLOBAL(uint32_t, 0x104dfd98u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40debu));
        ecx = t92;
        edx = t93;
        goto L_10147e69;
    }
    eax = ((XI_GLOBAL(uint32_t, 0x104dfd98u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40debu));
    E_10147e37: ;
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x80808080u));
    t94 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x68u;
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t94));
    t95 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xdau;
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t95));
    *out_eax = (uint8_t)eax;
    *out_edx = t95;
    { pnx_callee_eax = (*out_eax); t96 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 4u + 0x50u))), 0u, t95, t94, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0xf8u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t97 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-224));
    *out_edi = edi;
    *out_edx = t97;
    return t96;
L_10147b51: ;
    E_10147b51: ;
    t14 = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t14));
    *out_eax = t14;
    { pnx_callee_eax = (*out_eax); t15 = (CTkPersonaProf_OnDrawPrimitive_shared_step_a(t14, &pnx_callee_eax), pnx_callee_eax); }
    eax = t15;
    goto L_10147b79;
L_10147b63: ;
    E_10147b63: ;
    t12 = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t12));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t13 = (CTkPersonaProf_OnDrawPrimitive_shared_step(t12, &pnx_callee_eax), pnx_callee_eax); }
    eax = t13;
    goto L_10147b79;
L_10147b75: ;
    E_10147b75: ;
    eax = xi_ld32(pnx_sp0 + (-220));
    goto L_10147b79;
L_10147c67: ;
    E_10147c67: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40da8u)) * 4u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_10147cb8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40da8u)) * 4u));
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_10147c81: ;
    t51 = (edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0xefu));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t51));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t51;
    t52 = linkshell_tag_lookup_15(1u, t51, (*out_eax), out_ecx, out_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (t52 == 0u)
    {
        ecx = t53;
        goto L_10147cb8;
    }
    eax = t52;
    ecx = t53;
    edx = t54;
    E_10147c98: ;
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(eax));
    t55 = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x24u);
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t55));
    t56 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0x32u);
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t56));
    ecx = t56;
    loc_e8 = eax;
    eax = t55;
    loc_ec = t55;
    loc_f0 = t56;
    goto L_10147cb0;
L_10147e69: ;
    E_10147e69: ;
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x103718b8u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-216));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-228), (uint32_t)((uint8_t)eax)); xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(xi_ld32(pnx_sp0 + (-220)))); pnx_callee_eax = (*out_eax); t98 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), 0x103718b8u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xf0u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t99 = (*out_edx);
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216))));
    t100 = (t99 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u)) + 0x68u);
    xi_st32(pnx_sp0 + (-248), (uint32_t)(t100));
    t101 = (t98 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) + 0xdau);
    xi_st32(pnx_sp0 + (-252), (uint32_t)(t101));
    *out_eax = t101;
    *out_edx = t100;
    { xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-216)))); xi_st32(pnx_sp0 + (-232), (uint32_t)(0x103718b8u)); xi_st32(pnx_sp0 + (-228), (uint32_t)(xi_ld32(pnx_sp0 + (-228)))); xi_st32(pnx_sp0 + (-224), (uint32_t)(xi_ld32(pnx_sp0 + (-224)))); xi_st32(pnx_sp0 + (-220), (uint32_t)(xi_ld32(pnx_sp0 + (-220)))); pnx_callee_eax = (*out_eax); t102 = (draw_string(t101, t100, (uint32_t)(pnx_sp0_src + (uint32_t)(-216)), 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x100u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
    loc_e0 = xi_ld32(pnx_sp0 + (-224));
L_10147ea2: ;
    E_10147ea2: ;
    *out_esi = loc_e0;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
