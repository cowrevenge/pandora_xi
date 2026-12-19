/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10089850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_10089850.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step_10089f40.h"
#include "XiAtelBuff_ctor_v_10089e40.h"
#include "XiAtelBuff_do_rand_10089ee0.h"
#include "XiAtelBuff_fn_10089ff0_10089ff0.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_10089fc0.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a_10089fa0.h"
#include "XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b_10089f50.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "rand_103149e0.h"

uint32_t XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d10;
    double d11;
    double d136;
    double d143;
    double d144;
    double d149;
    double d26;
    double d30;
    double d31;
    double d36;
    double d49;
    double d5;
    double d75;
    double d83;
    double d87;
    double d88;
    double d95;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    double loc_8_f;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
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
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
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
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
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
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10089865u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10089865;
    case 0x1008986eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1008986e;
    case 0x10089873u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10089873;
    case 0x1008987au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1008987a;
    case 0x10089881u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089881;
    case 0x10089886u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089886;
    case 0x10089898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089898;
    case 0x1008989fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1008989f;
    case 0x100898adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100898ad;
    case 0x100898bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100898bc;
    case 0x100898c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100898c7;
    case 0x100898f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100898f0;
    case 0x100898f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100898f5;
    case 0x100898fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100898fa;
    case 0x100898ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100898ff;
    case 0x10089912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089912;
    case 0x1008991bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1008991b;
    case 0x1008992bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1008992b;
    case 0x10089938u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089938;
    case 0x1008994cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1008994c;
    case 0x10089958u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089958;
    case 0x1008995du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1008995d;
    case 0x10089962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089962;
    case 0x10089985u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089985;
    case 0x1008998eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1008998e;
    case 0x10089996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089996;
    case 0x1008999du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1008999d;
    case 0x100899a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100899a2;
    case 0x100899b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100899b0;
    case 0x100899e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100899e0;
    case 0x100899f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100899f4;
    case 0x10089a08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089a08;
    case 0x10089a28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089a28;
    case 0x10089a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089a2f;
    case 0x10089a41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089a41;
    case 0x10089a4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089a4b;
    case 0x10089a61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089a61;
    case 0x10089a77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089a77;
    case 0x10089a8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089a8d;
    case 0x10089ab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089ab0;
    case 0x10089ac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089ac9;
    case 0x10089acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089acd;
    case 0x10089adeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089ade;
    case 0x10089ae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089ae3;
    case 0x10089aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089aee;
    case 0x10089b00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089b00;
    case 0x10089b09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089b09;
    case 0x10089b1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089b1c;
    case 0x10089b24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089b24;
    case 0x10089b3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089b3c;
    case 0x10089b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089b41;
    case 0x10089b5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089b5d;
    case 0x10089b6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089b6c;
    case 0x10089b75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089b75;
    case 0x10089b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089b82;
    case 0x10089b88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089b88;
    case 0x10089b9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089b9c;
    case 0x10089bb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089bb0;
    case 0x10089bc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089bc5;
    case 0x10089bcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089bcf;
    case 0x10089be5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089be5;
    case 0x10089bfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089bfb;
    case 0x10089c12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089c12;
    case 0x10089c21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089c21;
    case 0x10089c27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089c27;
    case 0x10089c42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089c42;
    case 0x10089c4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089c4b;
    case 0x10089c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089c54;
    case 0x10089c57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089c57;
    case 0x10089c5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089c5d;
    case 0x10089c69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089c69;
    case 0x10089c71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089c71;
    case 0x10089c9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089c9e;
    case 0x10089cabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089cab;
    case 0x10089cb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089cb1;
    case 0x10089cbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089cbc;
    case 0x10089cd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089cd6;
    case 0x10089ceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089cee;
    case 0x10089cf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089cf4;
    case 0x10089cfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089cfd;
    case 0x10089d13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089d13;
    case 0x10089d1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089d1a;
    case 0x10089d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089d29;
    case 0x10089d36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089d36;
    case 0x10089d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089d38;
    case 0x10089d3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089d3d;
    case 0x10089d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089d4c;
    case 0x10089d5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089d5b;
    case 0x10089d61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089d61;
    case 0x10089d70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089d70;
    case 0x10089d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089d7a;
    case 0x10089d7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089d7e;
    case 0x10089d80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089d80;
    case 0x10089d9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089d9a;
    case 0x10089dacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089dac;
    case 0x10089daeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089dae;
    case 0x10089db0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089db0;
    case 0x10089dbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089dbe;
    case 0x10089dc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089dc2;
    case 0x10089dd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089dd1;
    case 0x10089dd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089dd3;
    case 0x10089dd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089dd8;
    case 0x10089dddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089ddd;
    case 0x10089df7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089df7;
    case 0x10089e08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089e08;
    case 0x10089e0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089e0e;
    case 0x10089e1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089e1f;
    default: break;
    }
E_10089850:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (4)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee8u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (4));
        goto L_10089873;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10487ee8u));
E_10089865:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
    (XiAtelBuff_fn_10089ff0(0u, (struct XiAtelBuff *)(uintptr_t)(uintptr_t)(self), 1u, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    edx = t1;
E_1008986e:
    ebp = in_ebp;
    edi = in_edi;
L_10089c57: ;
E_10089c57:
    esi = (XI_GLOBAL(uint32_t, 0x10487ee8u));
L_10089c5d: ;
E_10089c5d:
    if ((XI_GLOBAL(uint32_t, 0x10578478u)) == 0u) goto L_10089e1f;
E_10089c69:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_10089e1f;
E_10089c71:
    t141 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t141));
    t142 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t142));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)(double)(int32_t)t142));
    d143 = xi_fr(pnx_fcw, (double)(int32_t)t142 * (double)(XI_GLOBAL(float, 0x1032ae5cu)));
    if (!((double)(XI_GLOBAL(float, 0x1032a3f0u)) <= d143))
    {
        eax = (t141 & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1032a3f0u)), d143, (*pnx_top), 1u, in_fswx);
        ecx = t142;
        loc_4 = t141;
        x0 = xi_fr(pnx_fcw, (double)(int32_t)t142 * (double)(XI_GLOBAL(float, 0x1032ae5cu)));
    }
    else
    {
        eax = (t141 & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1032a3f0u)), d143, (*pnx_top), 1u, in_fswx);
        ecx = t142;
        loc_4 = t141;
        loc_8_f = (double)(float)(double)(int32_t)t142;
        x0 = xi_fr(pnx_fcw, (double)(int32_t)t142 * (double)(XI_GLOBAL(float, 0x1032ae5cu)));
E_10089c9e:
        if (!(x0 <= (double)(XI_GLOBAL(float, 0x1032961cu))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx);
E_10089cab:
            x0 = loc_8_f;
        }
    }
E_10089cb1:
    *out_ecx = ecx;
    *out_edx = edx;
    d144 = xi_fr(pnx_fcw, (double)(int32_t)loc_4 + x0);
    xi_fpush(pnx_st, pnx_top, d144);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t145 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t146 = (*out_ecx);
    t147 = (*out_edx);
    eax = t145;
    ecx = t146;
    edx = t147;
E_10089cbc:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(eax));
    t148 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    d149 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (8)) * (double)(XI_GLOBAL(float, 0x1032a3c8u))) / (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10487ee8u)) + (0)));
    xi_fpush(pnx_st, pnx_top, d149);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t150 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t150;
E_10089cd6:
    t151 = xi_ld32(pnx_sp0 + (-12));
    t152 = xi_ld32(pnx_sp0 + (-16));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (58), (uint16_t)((uint16_t)eax));
    *out_ebx = t151;
    *out_esi = t152;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)(ebp);
    return xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (4));
L_10089873: ;
E_10089873:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t2 = (XiEvent_CodeDeliveryBox_touch_globals_helper((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1008987a:
    if ((int32_t)eax < 4)
    {
        ebp = eax;
    }
    else
    {
E_10089881:
        ebp = 4u;
    }
E_10089886:
    if ((XI_GLOBAL(uint32_t, 0x10487ec8u)) + 1u > 3u) goto L_10089c21;
    eax = (XI_GLOBAL(uint32_t, 0x10487ec8u)) + 1u;
    ecx = (XI_GLOBAL(uint32_t, 0x10487ec8u));
E_10089898:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10089e28u + eax * 4u));
    switch (t4 - XI_RD)
    {
    case 0x1008989fu: goto L_1008989f;
    case 0x100898c7u: goto L_100898c7;
    case 0x100898f5u: goto L_100898f5;
    case 0x10089aeeu: goto L_10089aee;
    default: XI_TRAP(0x10089898u, "switch");
    }
    return 0;
L_1008989f: ;
E_1008989f:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (40)) >= 2)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (40));
        ecx = (XI_GLOBAL(uint32_t, 0x10487ee8u));
E_100898ad:
        XI_GLOBAL(uint16_t, 0x10485ff2u) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, 0x1035b578u + eax * 2u)));
;
    }
E_100898bc:
    XI_GLOBAL(uint32_t, 0x10487ec8u) = (uint32_t)(0u);
;
L_10089c27: ;
E_10089c27:
    t138 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) + xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) * (uint32_t)(uintptr_t)(ebp);
    t139 = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
    t140 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t138));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (4)) >= 0)
    {
        edx = t139 * (uint32_t)(uintptr_t)(ebp);
        ebp = xi_ld32(pnx_sp0 + (-20));
        esi = (XI_GLOBAL(uint32_t, 0x10487ee8u));
        edi = t140;
    }
    else
    {
        edx = t139 * (uint32_t)(uintptr_t)(ebp);
        ebp = xi_ld32(pnx_sp0 + (-20));
        esi = (XI_GLOBAL(uint32_t, 0x10487ee8u));
        edi = t140;
E_10089c42:
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
        esi = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    }
E_10089c4b:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0))) goto L_10089c5d;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10089c54:
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
    goto L_10089c57;
L_100898c7: ;
E_100898c7:
    XI_GLOBAL(uint32_t, 0x10487eccu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ed0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ed4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ed8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ec8u) = (uint32_t)(1u);
;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    (XiAtelBuff_do_rand(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), edx, esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_100898f0:
L_10089c21: ;
E_10089c21:
    ecx = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    goto L_10089c27;
L_100898f5: ;
E_100898f5:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t72 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    d75 = xi_fpop(pnx_st, pnx_top);
    eax = t72;
    ecx = t73;
    edx = t74;
    x0 = d75;
E_100898fa:
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t76 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_100898ff:
    t78 = eax + (XI_GLOBAL(uint32_t, 0x10487ed0u));
    t79 = (XI_GLOBAL(uint32_t, 0x10487ed0u));
    XI_GLOBAL(uint32_t, 0x10487ed0u) = (uint32_t)(t78);
;
    if ((int32_t)(eax + t79) <= 30)
    {
        ecx = t78;
    }
    else
    {
        ecx = t78;
E_10089912:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3fu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t80 = (XiAtelBuff_ctor_v(0x3fu, 4u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t81 = (*out_ecx);
        t82 = (*out_edx);
        d83 = xi_fpop(pnx_st, pnx_top);
        eax = t80;
        ecx = t81;
        edx = t82;
        x0 = d83;
E_1008991b:
        if (x0 == (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
E_1008992b:
            *out_edx = edx;
            t84 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t85 = CTkInputCtrl_fn_10014cf0(t84, 0u, pnx_st, pnx_top, 0u);
            t86 = (*out_edx);
            d87 = xi_fpop(pnx_st, pnx_top);
            eax = t85;
            edx = t86;
            edi = t84 + 4u;
            x0 = d87;
E_10089938:
            *out_edx = edx;
            d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (28))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
            xi_fpush(pnx_st, pnx_top, d88);
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t89 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t90 = (*out_edx);
            eax = t89;
            edx = t90;
E_1008994c:
            t91 = eax + xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t91));
            XI_GLOBAL(uint32_t, 0x10487ed8u) = (uint32_t)(0u);
;
            ecx = t91;
        }
    }
E_10089958:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t92 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t93 = (*out_ecx);
    t94 = (*out_edx);
    d95 = xi_fpop(pnx_st, pnx_top);
    eax = t92;
    ecx = t93;
    edx = t94;
    x0 = d95;
E_1008995d:
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t96 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t96;
E_10089962:
    t97 = (XI_GLOBAL(uint32_t, 0x10487eccu)) + eax * xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (20));
    t98 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    t99 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (20));
    t100 = (XI_GLOBAL(uint32_t, 0x10487eccu));
    XI_GLOBAL(uint32_t, 0x10487eccu) = (uint32_t)(t97);
;
    if ((int32_t)(t100 + eax * t99) < 6000)
    {
        ecx = t98;
        goto L_10089c27;
    }
    ecx = t98;
    edx = eax * (uint32_t)(uintptr_t)(t99);
    eax = t97;
E_10089985:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u) goto L_10089c27;
E_1008998e:
    xi_st32(XI_PTR(unsigned char *, ecx) + (52), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t101 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
E_10089996:
    if ((int32_t)(eax & 0x80000001u) >= 0)
    {
        eax = eax & 0x80000001u;
    }
    else
    {
        eax = eax & 0x80000001u;
E_1008999d:
        eax = (eax - 1u | 0xfffffffeu) + 1u;
    }
E_100899a2:
    t103 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    xi_st32(XI_PTR(unsigned char *, t103) + (48), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t104 = rand(XI_CAST(unsigned char *, t103), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t104;
E_100899b0:
    t105 = xi_divs(eax, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (12)) * 2u);
    t106 = xi_mods(eax, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (12)) * 2u);
    t107 = t106 * 0xau + 0x14u;
    XI_GLOBAL(uint32_t, 0x10487eccu) = (uint32_t)(t107);
;
    t108 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t108));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x37687366u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t108) + (0));
    t109 = xi_ld32(XI_PTR(unsigned char *, t108) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t110 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t109) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t108), 0x37687366u, (uint32_t)(uintptr_t)(t108));
    eax = t110;
E_100899e0:
    t111 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t111));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x38687366u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t111) + (0));
    t112 = xi_ld32(XI_PTR(unsigned char *, t111) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t112) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t111), 0x38687366u, (uint32_t)(uintptr_t)(t111));
    t113 = (*out_edx);
    edx = t113;
E_100899f4:
    t114 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t114));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x39687366u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t114) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t114), 0x39687366u, (uint32_t)(uintptr_t)(t114));
E_10089a08:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t115 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t115));
    t116 = xi_ld32(XI_PTR(unsigned char *, 0x1035b57cu + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (48)) * 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t116));
    *out_eax = t116;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t115) + (0));
    t117 = xi_ld32(XI_PTR(unsigned char *, t115) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t118 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t117) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t115), (uint32_t)(uintptr_t)(t116), (uint32_t)(uintptr_t)(t115), 0u);
    t119 = (*out_edx);
    eax = t118;
    edx = t119;
E_10089a28:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t120 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step((uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t120;
E_10089a2f:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    t121 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (48));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t121));
    *out_eax = eax;
    *out_edx = t121;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t122 = (uint32_t)(uintptr_t)((XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_b((uint32_t)(uintptr_t)(self), t121, eax, eax, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t123 = (*out_edx);
    eax = t122;
    edx = t123;
E_10089a41:
    if (xi_ld32(self + (164)) != 0u)
    {
        edi = xi_ld32(self + (164));
E_10089a4b:
        t124 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t124));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x37687366u));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0x37687366u, (uint32_t)(uintptr_t)(t124));
E_10089a61:
        t125 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t125));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x38687366u));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0x38687366u, (uint32_t)(uintptr_t)(t125));
E_10089a77:
        t126 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t126));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x39687366u));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0x39687366u, (uint32_t)(uintptr_t)(t126));
E_10089a8d:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        t127 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t127));
        t128 = xi_ld32(XI_PTR(unsigned char *, 0x1035b57cu + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (48)) * 4u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t128));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (48));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t129 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (48));
        t130 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t131 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t130) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t128), (uint32_t)(uintptr_t)(t127), 0u);
        t132 = (*out_edx);
        eax = t131;
        edx = t132;
    }
E_10089ab0:
    XI_GLOBAL(uint32_t, 0x10487ed0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ed4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ed8u) = (uint32_t)(0u);
;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t133 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t134 = (*out_ecx);
    t135 = (*out_edx);
    eax = t133;
    ecx = t134;
    edx = t135;
E_10089ac9:
    if (eax != 0u)
    {
E_10089acd:
        d136 = xi_fr(pnx_fcw, (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10487eccu)) * (double)(XI_GLOBAL(float, 0x1032d698u)));
        xi_fpush(pnx_st, pnx_top, d136);
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t137 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        eax = t137;
E_10089ade:
        XI_GLOBAL(uint32_t, 0x10487eccu) = (uint32_t)(eax);
;
    }
E_10089ae3:
    XI_GLOBAL(uint32_t, 0x10487ec8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10487ec8u)) + 1u);
;
    goto L_10089c21;
L_10089aee: ;
E_10089aee:
    d5 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (52));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d5));
    *out_ecx = ecx;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    t6 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t7 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    d10 = xi_fpop(pnx_st, pnx_top);
    eax = t7;
    ecx = t8;
    edx = t9;
    x0 = d10;
E_10089b00:
    *out_edx = edx;
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) - x0);
    xi_fpush(pnx_st, pnx_top, d11);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10089b09:
    t14 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    xi_st32(XI_PTR(unsigned char *, t14) + (52), (uint32_t)(eax));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (52)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee8u));
        ecx = t14;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee8u));
        ecx = t14;
E_10089b1c:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (40)) >= 2)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
E_10089b24:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            t15 = xi_ld32(self + (160));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
            t16 = xi_ld32(XI_PTR(unsigned char *, 0x1035b570u + eax * 4u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
            *out_eax = t16;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
            t17 = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t18 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15), 0u);
            t19 = (*out_ecx);
            t20 = (*out_edx);
            eax = t18;
            ecx = t19;
            edx = t20;
E_10089b3c:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t21 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
            eax = t21;
E_10089b41:
            t22 = xi_divs(eax, 6u);
            t23 = xi_mods(eax, 6u);
            t24 = t23 * 0x3cu + 0x12cu;
            t25 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
            xi_st32(XI_PTR(unsigned char *, t25) + (52), (uint32_t)(t24));
            eax = t25;
            ecx = 6u;
            edx = t24;
        }
    }
E_10089b5d:
    d26 = (double)(float)(double)(int32_t)(XI_GLOBAL(uint32_t, 0x10487eccu));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d26));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t27 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    d30 = xi_fpop(pnx_st, pnx_top);
    eax = t27;
    ecx = t28;
    edx = t29;
    x0 = d30;
E_10089b6c:
    *out_ecx = ecx;
    *out_edx = edx;
    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) - x0);
    xi_fpush(pnx_st, pnx_top, d31);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t32 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_10089b75:
    XI_GLOBAL(uint32_t, 0x10487eccu) = (uint32_t)(eax);
;
    if ((int32_t)eax >= 0)
    {
        zf = eax == 0u;
        goto L_10089cee;
    }
E_10089b82:
    XI_GLOBAL(uint32_t, 0x10487eccu) = (uint32_t)(0u);
;
L_10089b88: ;
E_10089b88:
    t56 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x38687366u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t56) + (0));
    t57 = xi_ld32(XI_PTR(unsigned char *, t56) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t56), 0x38687366u, (uint32_t)(uintptr_t)(t56));
    t58 = (*out_edx);
    edx = t58;
E_10089b9c:
    t59 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t59));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x39687366u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t59) + (0));
    t60 = xi_ld32(XI_PTR(unsigned char *, t59) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t61 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t60) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t59), 0x39687366u, (uint32_t)(uintptr_t)(t59));
    eax = t61;
E_10089bb0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t62 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t62));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x37687366u));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t62) + (0));
    t63 = xi_ld32(XI_PTR(unsigned char *, t62) + (0));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t64 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t63) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t62), 0x37687366u, (uint32_t)(uintptr_t)(t62), 0u);
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_10089bc5:
    if (xi_ld32(self + (164)) != 0u)
    {
        edi = xi_ld32(self + (164));
E_10089bcf:
        t66 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t66));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x38687366u));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0x38687366u, (uint32_t)(uintptr_t)(t66));
E_10089be5:
        t67 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t67));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x39687366u));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0x39687366u, (uint32_t)(uintptr_t)(t67));
E_10089bfb:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        t68 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t68));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x37687366u));
        *out_eax = t68;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t69 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t70 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t69) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x37687366u, (uint32_t)(uintptr_t)(t68), 0u);
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
    }
E_10089c12:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    XI_GLOBAL(uint32_t, 0x10487ec8u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    (XiAtelBuff_fn_10089ff0(0u, (struct XiAtelBuff *)(uintptr_t)(uintptr_t)(self), 1u, eax, edx, esi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    goto L_10089c21;
L_10089cee: ;
E_10089cee:
    if (zf) goto L_10089b88;
E_10089cf4:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3fu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t35 = (XiAtelBuff_ctor_v(0x3fu, 4u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    d36 = xi_fpop(pnx_st, pnx_top);
    eax = t35;
    x0 = d36;
E_10089cfd:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (48)) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = (XI_GLOBAL(uint32_t, 0x10487ee8u));
        goto L_10089d38;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    ecx = (XI_GLOBAL(uint32_t, 0x10487ee8u));
E_10089d13:
    if ((eax & 0x4100u) != 0u)
    {
        eax = eax & 0x4100u;
        goto L_10089d29;
    }
E_10089d1a:
    t37 = (XI_GLOBAL(uint32_t, 0x10487ed4u)) + 1u;
    XI_GLOBAL(uint32_t, 0x10487ed4u) = (uint32_t)(t37);
;
L_10089d61: ;
E_10089d61:
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10487ed4u)) <= (int32_t)(XI_GLOBAL(uint32_t, 0x10487ed8u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ed4u));
        edx = (XI_GLOBAL(uint32_t, 0x10487ed8u));
        sf = (int32_t)((XI_GLOBAL(uint32_t, 0x10487ed4u)) - (XI_GLOBAL(uint32_t, 0x10487ed8u))) < 0;
        of = (((XI_GLOBAL(uint32_t, 0x10487ed4u)) ^ (XI_GLOBAL(uint32_t, 0x10487ed8u))) & ((XI_GLOBAL(uint32_t, 0x10487ed4u)) ^ (XI_GLOBAL(uint32_t, 0x10487ed4u)) - (XI_GLOBAL(uint32_t, 0x10487ed8u)))) >> 0x1fu;
        goto L_10089dae;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10487ed4u));
    edx = (XI_GLOBAL(uint32_t, 0x10487ed8u));
E_10089d70:
    *out_eax = eax;
    t39 = xi_ld32(XI_PTR(unsigned char *, ecx) + (24));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t40 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step((uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t40;
    edi = t39;
E_10089d7a:
    if (eax != 0u)
    {
E_10089d7e:
        edi = edi * 2u;
    }
E_10089d80:
    t41 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (4)) - edi;
    t42 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    xi_st32(XI_PTR(unsigned char *, t42) + (4), (uint32_t)(t41));
    XI_GLOBAL(uint32_t, 0x10487eccu) = (uint32_t)(0u);
;
    *out_eax = t42;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t43 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step((uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t43;
E_10089d9a:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (48));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    (XiAtelBuff_wraps_fishing_resource_resend_step_shared_step_a((uint32_t)(uintptr_t)(self), t44, eax, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10089dac:
L_10089e08: ;
E_10089e08:
    ecx = (XI_GLOBAL(uint32_t, 0x10487ee8u));
L_10089e0e: ;
E_10089e0e:
    XI_GLOBAL(uint32_t, 0x10487ed4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ed8u) = (uint32_t)(0u);
;
    goto L_10089c27;
L_10089d29: ;
E_10089d29:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u)))) goto L_10089d61;
E_10089d36:
L_10089d5b: ;
E_10089d5b:
    XI_GLOBAL(uint32_t, 0x10487ed8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10487ed8u)) + 1u);
;
    goto L_10089d61;
L_10089d38: ;
E_10089d38:
    if (PARITY(eax >> 8u & 5u)) goto L_10089d4c;
E_10089d3d:
    t38 = (XI_GLOBAL(uint32_t, 0x10487ed4u)) + 1u;
    XI_GLOBAL(uint32_t, 0x10487ed4u) = (uint32_t)(t38);
;
    goto L_10089d61;
L_10089d4c: ;
E_10089d4c:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_10089d61;
    goto L_10089d5b;
L_10089dae: ;
E_10089dae:
    if (sf == of) goto L_10089e0e;
E_10089db0:
    t45 = xi_ld32(XI_PTR(unsigned char *, ecx) + (28));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t45));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t46 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
    edi = t45;
E_10089dbe:
    if (eax != 0u)
    {
E_10089dc2:
        d49 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-8)) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
        xi_fpush(pnx_st, pnx_top, d49);
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t50 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        eax = t50;
E_10089dd1:
        edi = eax;
    }
E_10089dd3:
    if ((int32_t)edi < 1)
    {
E_10089dd8:
        edi = 1u;
    }
E_10089ddd:
    t51 = edi + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (4));
    t52 = (XI_GLOBAL(uint32_t, 0x10487ee8u));
    xi_st32(XI_PTR(unsigned char *, t52) + (4), (uint32_t)(t51));
    XI_GLOBAL(uint32_t, 0x10487eccu) = (uint32_t)(0u);
;
    *out_eax = t52;
    *out_edx = t51;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t53 = (XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_10089df7:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    t55 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee8u))) + (48));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t55));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    (XiAtelBuff_wraps_fishing_resource_resend_step_shared_step((uint32_t)(uintptr_t)(self), t55, eax, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_10089e08;
L_10089e1f: ;
E_10089e1f:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)(ebp);
    return xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    return eax;
}
