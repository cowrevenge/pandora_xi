/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10088bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fishing_update_target_window_10088bd0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkTarget_SetName_10150a30.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "rand_103149e0.h"

uint32_t fishing_update_target_window(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d123;
    double d2;
    double d23;
    double d27;
    double d28;
    double d34;
    double d42;
    double d6;
    double d65;
    double d7;
    double d70;
    double d79;
    double d80;
    double d87;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t sf;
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
    uint32_t t124;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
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
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t8;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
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
    double x0;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10088be3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088be3;
    case 0x10088be9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088be9;
    case 0x10088bfau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088bfa;
    case 0x10088c01u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088c01;
    case 0x10088c0bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088c0b;
    case 0x10088c28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088c28;
    case 0x10088c3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088c3a;
    case 0x10088c3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10088c3f;
    case 0x10088c47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10088c47;
    case 0x10088c56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10088c56;
    case 0x10088c61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088c61;
    case 0x10088c88u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088c88;
    case 0x10088c91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10088c91;
    case 0x10088ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088ca1;
    case 0x10088ca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088ca7;
    case 0x10088cacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10088cac;
    case 0x10088cb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088cb1;
    case 0x10088cc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088cc4;
    case 0x10088cccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088ccc;
    case 0x10088cd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10088cd9;
    case 0x10088cedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088ced;
    case 0x10088cf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088cf9;
    case 0x10088cfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10088cfe;
    case 0x10088d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088d03;
    case 0x10088d28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088d28;
    case 0x10088d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088d31;
    case 0x10088d39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088d39;
    case 0x10088d40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088d40;
    case 0x10088d45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088d45;
    case 0x10088d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088d53;
    case 0x10088d83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088d83;
    case 0x10088d97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088d97;
    case 0x10088dabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088dab;
    case 0x10088dcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088dcb;
    case 0x10088dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088dd5;
    case 0x10088debu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088deb;
    case 0x10088e01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088e01;
    case 0x10088e17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088e17;
    case 0x10088e3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088e3a;
    case 0x10088e5cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10088e5c;
    case 0x10088e68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10088e68;
    case 0x10088e71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088e71;
    case 0x10088e84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088e84;
    case 0x10088e8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088e8c;
    case 0x10088ea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088ea4;
    case 0x10088ea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088ea9;
    case 0x10088ec5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088ec5;
    case 0x10088ed4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10088ed4;
    case 0x10088eddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088edd;
    case 0x10088eeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088eea;
    case 0x10088ef0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088ef0;
    case 0x10088f04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088f04;
    case 0x10088f18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088f18;
    case 0x10088f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088f2d;
    case 0x10088f37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088f37;
    case 0x10088f4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088f4d;
    case 0x10088f63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088f63;
    case 0x10088f7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088f7a;
    case 0x10088f80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088f80;
    case 0x10088f85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10088f85;
    case 0x10088f9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088f9b;
    case 0x10088fa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088fa3;
    case 0x10088facu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088fac;
    case 0x10088fb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088fb4;
    case 0x10088fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088fbc;
    case 0x10088fc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10088fc6;
    case 0x10088fd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088fd8;
    case 0x10088fe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10088fe7;
    case 0x10088feeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088fee;
    case 0x10088ff4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10088ff4;
    case 0x10088ffdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10088ffd;
    case 0x10089013u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089013;
    case 0x1008901au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1008901a;
    case 0x10089029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089029;
    case 0x10089036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089036;
    case 0x10089038u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089038;
    case 0x1008903du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1008903d;
    case 0x1008904cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1008904c;
    case 0x1008905bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1008905b;
    case 0x10089061u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089061;
    case 0x10089066u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10089066;
    case 0x1008906bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1008906b;
    case 0x10089082u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089082;
    case 0x1008908du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1008908d;
    case 0x10089092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089092;
    case 0x10089097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_10089097;
    case 0x100890a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100890a7;
    case 0x100890ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100890cc;
    case 0x100890ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100890ce;
    case 0x100890deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_100890de;
    default: break;
    }
E_10088bd0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (4)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
        goto L_10088be9;
    }
E_10088be3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_10088be9: ;
E_10088be9:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x10487eb4u)) + 1u > 3u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_10088f85;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10487eb4u)) + 1u;
E_10088bfa:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100890f0u + ecx * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10088c01u: goto L_10088c01;
    case 0x10088c61u: goto L_10088c61;
    case 0x10088c88u: goto L_10088c88;
    case 0x10088e5cu: goto L_10088e5c;
    default: XI_TRAP(0x10088bfau, "switch");
    }
    return 0;
L_10088c01: ;
E_10088c01:
    if ((XI_GLOBAL(uint32_t, 0x10578478u)) == 0u)
    {
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578478u));
E_10088c0b:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1035baecu));
        xi_st8(XI_PTR(unsigned char *, ecx) + (101), (uint8_t)(2u));
        xi_st32(XI_PTR(unsigned char *, ecx) + (104), (uint32_t)(0x80808080u));
        *out_eax = ecx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
        t116 = (CTkTarget_SetName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578478u))), xi_ld32(pnx_sp0 + (-20)), (XI_GLOBAL(uint32_t, 0x10578478u)), edx), 0u);
        t117 = (*out_edx);
        eax = t116;
        edx = t117;
E_10088c28:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1035bad8u));
        *out_ebx = 0u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1035bad8u, 1u, 0u, in_ebx, 0x10621838u, edi, edx, in_esi, zf, in_ebx, edi, in_esi, 0x1035bad8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t118 = (*out_edx);
        edx = t118;
E_10088c3a:
        eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_10088c3f:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (36)) < 2)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
E_10088c47:
        XI_GLOBAL(uint16_t, 0x10485ff2u) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, 0x1035b564u + ecx * 2u)));
;
    }
E_10088c56:
    t119 = (XI_GLOBAL(uint32_t, 0x10487eb4u));
    XI_GLOBAL(uint32_t, 0x10487eb4u) = (uint32_t)(t119 + 1u);
;
L_10088f85: ;
E_10088f85:
    t120 = xi_ld32(XI_PTR(unsigned char *, eax) + (12)) + xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t120));
    t121 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (4));
    if ((int32_t)t121 >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
        edi = loc_10;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
        edi = loc_10;
E_10088f9b:
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
        eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
    }
E_10088fa3:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (4)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_10088fac:
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(ecx));
        eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
    }
E_10088fb4:
    t122 = (XI_GLOBAL(uint32_t, 0x10578478u));
    if (t122 == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    else
    {
E_10088fbc:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            loc_4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            loc_4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10088fc6:
            d123 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * (double)(XI_GLOBAL(float, 0x1032a3c8u))) / (double)(int32_t)loc_4);
            xi_fpush(pnx_st, pnx_top, d123);
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
            t124 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            eax = t124;
E_10088fd8:
            xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (58), (uint16_t)((uint16_t)eax));
            eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
    }
E_10088fe7:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = edi;
    return xi_ld32(XI_PTR(unsigned char *, eax) + (4));
L_10088c61: ;
E_10088c61:
    XI_GLOBAL(uint32_t, 0x10487eb8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ebcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ec0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ec4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487eb4u) = (uint32_t)(1u);
;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
    goto L_10088f85;
L_10088c88: ;
E_10088c88:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t62 = pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x3fu, 4u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    d65 = xi_fpop(pnx_st, pnx_top);
    eax = t62;
    ecx = t63;
    edx = t64;
    x0 = d65;
E_10088c91:
    if (x0 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10088ca1:
        t66 = (XI_GLOBAL(uint32_t, 0x10487ec4u));
        XI_GLOBAL(uint32_t, 0x10487ec4u) = (uint32_t)(t66 + 1u);
;
    }
E_10088ca7:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t67 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    d70 = xi_fpop(pnx_st, pnx_top);
    eax = t67;
    ecx = t68;
    edx = t69;
    x0 = d70;
E_10088cac:
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t71 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
E_10088cb1:
    t73 = eax + (XI_GLOBAL(uint32_t, 0x10487ebcu));
    t74 = (XI_GLOBAL(uint32_t, 0x10487ebcu));
    XI_GLOBAL(uint32_t, 0x10487ebcu) = (uint32_t)(t73);
;
    if ((int32_t)(eax + t74) <= 5)
    {
        ecx = t73;
    }
    else
    {
        ecx = t73;
E_10088cc4:
        t75 = (XI_GLOBAL(uint32_t, 0x10487ec4u));
        if (t75 != 0u)
        {
E_10088ccc:
            *out_edx = edx;
            t76 = (XI_GLOBAL(uint32_t, 0x10487ee0u));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t77 = CTkInputCtrl_fn_10014cf0(t76, 0u, pnx_st, pnx_top, 0u);
            t78 = (*out_edx);
            d79 = xi_fpop(pnx_st, pnx_top);
            eax = t77;
            edx = t78;
            edi = t76 + 4u;
            x0 = d79;
E_10088cd9:
            *out_edx = edx;
            d80 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (24))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
            xi_fpush(pnx_st, pnx_top, d80);
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t81 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t82 = (*out_edx);
            eax = t81;
            edx = t82;
E_10088ced:
            t83 = eax + xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t83));
            XI_GLOBAL(uint32_t, 0x10487ec4u) = (uint32_t)(0u);
;
            ecx = t83;
        }
    }
E_10088cf9:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t84 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t85 = (*out_ecx);
    t86 = (*out_edx);
    d87 = xi_fpop(pnx_st, pnx_top);
    eax = t84;
    ecx = t85;
    edx = t86;
    x0 = d87;
E_10088cfe:
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t88 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t88;
E_10088d03:
    t89 = (XI_GLOBAL(uint32_t, 0x10487eb8u)) + eax * xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (16));
    t90 = (XI_GLOBAL(uint32_t, 0x10487ee0u));
    t91 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (16));
    t92 = (XI_GLOBAL(uint32_t, 0x10487eb8u));
    XI_GLOBAL(uint32_t, 0x10487eb8u) = (uint32_t)(t89);
;
    if ((int32_t)(t92 + eax * t91) < 6000)
    {
        eax = t90;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_10088f85;
    }
    ecx = t89;
    edx = eax * (uint32_t)(uintptr_t)(t91);
    eax = t90;
E_10088d28:
    t93 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if (t93 == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_10088f85;
    }
E_10088d31:
    xi_st32(XI_PTR(unsigned char *, eax) + (44), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t94 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
E_10088d39:
    if ((int32_t)(eax & 0x80000001u) >= 0)
    {
        eax = eax & 0x80000001u;
    }
    else
    {
        eax = eax & 0x80000001u;
E_10088d40:
        eax = (eax - 1u | 0xfffffffeu) + 1u;
    }
E_10088d45:
    t96 = (XI_GLOBAL(uint32_t, 0x10487ee0u));
    xi_st32(XI_PTR(unsigned char *, t96) + (40), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t97 = rand(XI_CAST(unsigned char *, t96), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t97;
E_10088d53:
    t98 = xi_divs(eax, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (8)) * 2u);
    t99 = xi_mods(eax, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (8)) * 2u);
    t100 = t99 * 0xau + 0x14u;
    XI_GLOBAL(uint32_t, 0x10487eb8u) = (uint32_t)(t100);
;
    t101 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t101));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x37687366u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t101) + (0));
    t102 = xi_ld32(XI_PTR(unsigned char *, t101) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t103 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t102) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t101), 0x37687366u, (uint32_t)(uintptr_t)(t101));
    eax = t103;
E_10088d83:
    t104 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t104));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x38687366u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t104) + (0));
    t105 = xi_ld32(XI_PTR(unsigned char *, t104) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t105) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t104), 0x38687366u, (uint32_t)(uintptr_t)(t104));
    t106 = (*out_edx);
    edx = t106;
E_10088d97:
    t107 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t107));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x39687366u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t107) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t107), 0x39687366u, (uint32_t)(uintptr_t)(t107));
E_10088dab:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t108 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t108));
    t109 = xi_ld32(XI_PTR(unsigned char *, 0x1035b568u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (40)) * 4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t109));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t108) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t108), (uint32_t)(uintptr_t)(t109), (uint32_t)(uintptr_t)(t108), 0u);
E_10088dcb:
    if (xi_ld32(self + (164)) != 0u)
    {
        edi = xi_ld32(self + (164));
E_10088dd5:
        t110 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t110));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x37687366u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0x37687366u, (uint32_t)(uintptr_t)(t110));
E_10088deb:
        t111 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t111));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x38687366u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0x38687366u, (uint32_t)(uintptr_t)(t111));
E_10088e01:
        t112 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t112));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x39687366u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0x39687366u, (uint32_t)(uintptr_t)(t112));
E_10088e17:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        t113 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t113));
        t114 = xi_ld32(XI_PTR(unsigned char *, 0x1035b568u + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (40)) * 4u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t114));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t114), (uint32_t)(uintptr_t)(t113), 0u);
    }
E_10088e3a:
    t115 = (XI_GLOBAL(uint32_t, 0x10487eb4u));
    XI_GLOBAL(uint32_t, 0x10487ebcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ec0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487ec4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10487eb4u) = (uint32_t)(t115 + 1u);
;
L_10088f80: ;
E_10088f80:
    eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10088f85;
L_10088e5c: ;
E_10088e5c:
    d2 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (44));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d2));
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    eax = t3;
    ecx = t4;
    edx = t5;
    x0 = d6;
E_10088e68:
    *out_ecx = ecx;
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - x0);
    xi_fpush(pnx_st, pnx_top, d7);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t8 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    eax = t8;
    ecx = t9;
E_10088e71:
    t10 = (XI_GLOBAL(uint32_t, 0x10487ee0u));
    xi_st32(XI_PTR(unsigned char *, t10) + (44), (uint32_t)(eax));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (44));
    if ((int32_t)t11 >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
        edx = t10;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487ee0u));
        edx = t10;
E_10088e84:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (36)) >= 2)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
E_10088e8c:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            t12 = xi_ld32(self + (160));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
            t13 = xi_ld32(XI_PTR(unsigned char *, 0x1035b55cu + eax * 4u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t13));
            *out_eax = t13;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
            t14 = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t15 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
E_10088ea4:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t18 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
            eax = t18;
E_10088ea9:
            t19 = xi_divs(eax, 6u);
            t20 = xi_mods(eax, 6u);
            t21 = t20 * 0x3cu + 0x12cu;
            t22 = (XI_GLOBAL(uint32_t, 0x10487ee0u));
            xi_st32(XI_PTR(unsigned char *, t22) + (44), (uint32_t)(t21));
            eax = t22;
            ecx = 6u;
            edx = t21;
        }
    }
E_10088ec5:
    d23 = (double)(float)(double)(int32_t)(XI_GLOBAL(uint32_t, 0x10487eb8u));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d23));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t24 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    eax = t24;
    ecx = t25;
    edx = t26;
    x0 = d27;
E_10088ed4:
    *out_ecx = ecx;
    *out_edx = edx;
    d28 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - x0);
    xi_fpush(pnx_st, pnx_top, d28);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t29 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10088edd:
    XI_GLOBAL(uint32_t, 0x10487eb8u) = (uint32_t)(eax);
;
    if ((int32_t)eax >= 0)
    {
        zf = eax == 0u;
        goto L_10088fee;
    }
E_10088eea:
    XI_GLOBAL(uint32_t, 0x10487eb8u) = (uint32_t)(0u);
;
L_10088ef0: ;
E_10088ef0:
    t50 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t50));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x38687366u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t50) + (0));
    t51 = xi_ld32(XI_PTR(unsigned char *, t50) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t51) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t50), 0x38687366u, (uint32_t)(uintptr_t)(t50));
    t52 = (*out_edx);
    edx = t52;
E_10088f04:
    t53 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t53));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x39687366u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t53) + (0));
    t54 = xi_ld32(XI_PTR(unsigned char *, t53) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t55 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t53), 0x39687366u, (uint32_t)(uintptr_t)(t53));
    eax = t55;
E_10088f18:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t56 = xi_ld32(self + (160));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x37687366u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t56) + (0));
    t57 = xi_ld32(XI_PTR(unsigned char *, t56) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t56), 0x37687366u, (uint32_t)(uintptr_t)(t56), 0u);
    t58 = (*out_edx);
    edx = t58;
E_10088f2d:
    if (xi_ld32(self + (164)) != 0u)
    {
        edi = xi_ld32(self + (164));
E_10088f37:
        t59 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t59));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x38687366u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0x38687366u, (uint32_t)(uintptr_t)(t59));
E_10088f4d:
        t60 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t60));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x39687366u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (668))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), 0x39687366u, (uint32_t)(uintptr_t)(t60));
E_10088f63:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        t61 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t61));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x37687366u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x37687366u, (uint32_t)(uintptr_t)(t61), 0u);
    }
E_10088f7a:
    XI_GLOBAL(uint32_t, 0x10487eb4u) = (uint32_t)(0u);
;
    goto L_10088f80;
L_10088fee: ;
E_10088fee:
    if (zf) goto L_10088ef0;
E_10088ff4:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t32 = pnx_gcall(0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 4u, 0x3fu, 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))));
    t33 = (*out_edx);
    d34 = xi_fpop(pnx_st, pnx_top);
    eax = t32;
    edx = t33;
    x0 = d34;
E_10088ffd:
    t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (40));
    if (t35 != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = (XI_GLOBAL(uint32_t, 0x10487ee0u));
        goto L_10089038;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    ecx = (XI_GLOBAL(uint32_t, 0x10487ee0u));
E_10089013:
    if ((eax & 0x4100u) != 0u)
    {
        eax = eax & 0x4100u;
        goto L_10089029;
    }
E_1008901a:
    t36 = (XI_GLOBAL(uint32_t, 0x10487ec0u)) + 1u;
    XI_GLOBAL(uint32_t, 0x10487ec0u) = (uint32_t)(t36);
;
    eax = t36;
L_10089061: ;
E_10089061:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t39 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    d42 = xi_fpop(pnx_st, pnx_top);
    eax = t39;
    ecx = t40;
    edx = t41;
    x0 = d42;
E_10089066:
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t43 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_1008906b:
    t45 = eax + (XI_GLOBAL(uint32_t, 0x10487ebcu));
    t46 = (XI_GLOBAL(uint32_t, 0x10487ebcu));
    XI_GLOBAL(uint32_t, 0x10487ebcu) = (uint32_t)(t45);
;
    if ((int32_t)(eax + t46) > 5)
    {
        ecx = t45;
E_10089082:
        XI_GLOBAL(uint32_t, 0x10487ebcu) = (uint32_t)(0u);
;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t47 = (XiEvent_CodeDeliveryBox_touch_globals_helper((uint32_t *)(uintptr_t)(out_eax)), 0u);
        eax = t47;
E_1008908d:
        if ((int32_t)eax >= 4)
        {
E_10089092:
            eax = 4u;
        }
E_10089097:
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x10487ec0u)) <= (int32_t)(XI_GLOBAL(uint32_t, 0x10487ec4u)))
        {
            sf = (int32_t)((XI_GLOBAL(uint32_t, 0x10487ec0u)) - (XI_GLOBAL(uint32_t, 0x10487ec4u))) < 0;
            of = (((XI_GLOBAL(uint32_t, 0x10487ec0u)) ^ (XI_GLOBAL(uint32_t, 0x10487ec4u))) & ((XI_GLOBAL(uint32_t, 0x10487ec0u)) ^ (XI_GLOBAL(uint32_t, 0x10487ec0u)) - (XI_GLOBAL(uint32_t, 0x10487ec4u)))) >> 0x1fu;
E_100890cc:
            if (sf != of)
            {
E_100890ce:
                t49 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (24)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (4));
                xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (4), (uint32_t)(t49));
            }
E_100890de:
            XI_GLOBAL(uint32_t, 0x10487ec0u) = (uint32_t)(0u);
;
            XI_GLOBAL(uint32_t, 0x10487ec4u) = (uint32_t)(0u);
;
        }
        else
        {
E_100890a7:
            t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (4)) - xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (20)) * eax;
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10487ee0u))) + (4), (uint32_t)(t48));
            XI_GLOBAL(uint32_t, 0x10487ec0u) = (uint32_t)(0u);
;
            XI_GLOBAL(uint32_t, 0x10487ec4u) = (uint32_t)(0u);
;
        }
    }
    goto L_10088f80;
L_10089029: ;
E_10089029:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10089061;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10089036:
L_1008905b: ;
E_1008905b:
    t38 = (XI_GLOBAL(uint32_t, 0x10487ec4u));
    XI_GLOBAL(uint32_t, 0x10487ec4u) = (uint32_t)(t38 + 1u);
;
    goto L_10089061;
L_10089038: ;
E_10089038:
    if (PARITY(eax >> 8u & 5u)) goto L_1008904c;
E_1008903d:
    t37 = (XI_GLOBAL(uint32_t, 0x10487ec0u)) + 1u;
    XI_GLOBAL(uint32_t, 0x10487ec0u) = (uint32_t)(t37);
;
    eax = t37;
    goto L_10089061;
L_1008904c: ;
E_1008904c:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10089061;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    goto L_1008905b;
    return eax;
}
