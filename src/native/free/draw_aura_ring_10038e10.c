/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "draw_aura_ring_10038e10.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "config_get_value_10193850.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t draw_aura_ring(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[276];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 236;
double d33;
    double d35;
    double d37;
    double d42;
    double d47;
    double d50;
    double d56;
    double d79;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_98;
    uint32_t loc_a4;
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
    uint32_t t34;
    uint32_t t36;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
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
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10038e28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-176)); in_ebx = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-172)); *out_edi = xi_ld32(pnx_sp0 + (-176)); goto E_10038e28;
    case 0x10038e2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-176)); in_ebx = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-172)); *out_edi = xi_ld32(pnx_sp0 + (-176)); goto E_10038e2f;
    case 0x10038e36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-176)); in_ebx = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-172)); *out_edi = xi_ld32(pnx_sp0 + (-176)); goto E_10038e36;
    case 0x10038e3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-176)); in_ebx = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-172)); *out_edi = xi_ld32(pnx_sp0 + (-176)); goto E_10038e3a;
    case 0x10038e3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-176)); in_ebx = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-172)); *out_edi = xi_ld32(pnx_sp0 + (-176)); goto E_10038e3e;
    case 0x10038e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-176)); in_ebx = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-172)); *out_edi = xi_ld32(pnx_sp0 + (-176)); goto E_10038e40;
    case 0x10038e49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-176)); in_ebx = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-172)); *out_edi = xi_ld32(pnx_sp0 + (-176)); goto E_10038e49;
    case 0x10038e52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-176)); in_ebx = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-172)); *out_edi = xi_ld32(pnx_sp0 + (-176)); goto E_10038e52;
    case 0x10038e5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-176)); in_ebx = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-172)); *out_edi = xi_ld32(pnx_sp0 + (-176)); goto E_10038e5d;
    case 0x10038e74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038e74;
    case 0x10038e8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038e8a;
    case 0x10038ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038ea0;
    case 0x10038eb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038eb6;
    case 0x10038eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038ecc;
    case 0x10038ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038ee2;
    case 0x10038ef8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038ef8;
    case 0x10038f10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038f10;
    case 0x10038f28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038f28;
    case 0x10038f40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038f40;
    case 0x10038f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038f58;
    case 0x10038f70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038f70;
    case 0x10038f88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038f88;
    case 0x10038fa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038fa0;
    case 0x10038fb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038fb8;
    case 0x10038fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_10038fc9;
    case 0x10038fd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_10038fd0;
    case 0x10038fe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_10038fe0;
    case 0x10038ff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10038ff1;
    case 0x10039007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10039007;
    case 0x1003901du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003901d;
    case 0x10039035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10039035;
    case 0x1003904du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003904d;
    case 0x10039064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_10039064;
    case 0x10039076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10039076;
    case 0x1003909fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003909f;
    case 0x100390a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100390a5;
    case 0x100390b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100390b2;
    case 0x100390b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100390b8;
    case 0x100390fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100390fb;
    case 0x1003913au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003913a;
    case 0x10039197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10039197;
    case 0x100391f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100391f3;
    case 0x1003921cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003921c;
    case 0x1003928eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003928e;
    case 0x10039292u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10039292;
    case 0x1003929cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003929c;
    case 0x100392abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100392ab;
    case 0x100392b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100392b5;
    case 0x100392c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100392c4;
    case 0x100392e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100392e4;
    case 0x100392fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100392fa;
    case 0x10039309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10039309;
    case 0x1003930eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003930e;
    case 0x10039323u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10039323;
    case 0x10039339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10039339;
    case 0x10039366u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_10039366;
    case 0x1003936bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003936b;
    case 0x10039370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10039370;
    case 0x1003938eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003938e;
    case 0x100393a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100393a4;
    case 0x100393bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100393ba;
    case 0x100393d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100393d0;
    case 0x100393e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100393e6;
    default: break;
    }
E_10038e10:
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0xc8u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-208), xi_ld32(pnx_sp0 + (-176)));
    t1 = (config_get_value(0xc8u, in_eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10038e28:
    if (eax == 0u) goto L_10038e52;
E_10038e2f:
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10038e52;
    }
    eax = xi_ld32(self + (4));
E_10038e36:
    if (eax == 0u)
    {
E_10038e3e:
        edi = 0u;
    }
    else
    {
E_10038e3a:
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10038e40:
    if ((XI_GLOBAL(uint32_t, 0x1047b958u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047b958u));
        goto L_10038e52;
    }
E_10038e49:
    if ((XI_GLOBAL(uint32_t, 0x10456d50u)) != 0u) goto L_10038e5d;
    eax = (XI_GLOBAL(uint32_t, 0x10456d50u));
L_10038e52: ;
E_10038e52:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_10038e5d: ;
E_10038e5d:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x19u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), 0x19u, 5u, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
E_10038e74:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x18u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4), 0x18u, 0u);
E_10038e8a:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0xeu));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 0xeu, 0u);
E_10038ea0:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(7u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 7u, 0u);
E_10038eb6:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x1bu));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0x1bu, 1u);
E_10038ecc:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x13u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), 0x13u, 5u);
E_10038ee2:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x14u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 0x14u, 6u);
E_10038ef8:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 0u, 1u, 5u);
E_10038f10:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), (uint32_t)(uintptr_t)(t11), 0u, 2u, 0u);
E_10038f28:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0u, 3u, 2u);
E_10038f40:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t13), 0u, 4u, 6u);
E_10038f58:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), 0u, 5u, 0u);
E_10038f70:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15), 0u, 6u, 2u);
E_10038f88:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(1u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-184)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), (uint32_t)(uintptr_t)(t16), 1u);
E_10038fa0:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(1u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t17));
    *out_eax = t17;
    t18 = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    t19 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t17), 1u, 1u, 1u);
    t20 = (*out_ecx);
    eax = t19;
    ecx = t20;
E_10038fb8:
    t21 = xi_ld8(XI_PTR(unsigned char *, edi) + (49));
    if ((int32_t)t21 <= 0)
    {
        edx = t21;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10039366;
    }
    edx = t21;
    esi = t21;
E_10038fc9:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebp = 0u;
    edi = edi + 0x40u;
    loc_98 = 0u;
L_10038fd0: ;
E_10038fd0:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x144u));
    if (ebp != esi - 1u)
    {
E_10039064:
        t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-188)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (0))), (uint32_t)(uintptr_t)(t29));
E_10039076:
        t30 = xi_divs(xi_ld32(pnx_sp0 + (-156)), esi);
        t31 = xi_mods(xi_ld32(pnx_sp0 + (-156)), esi);
        t32 = t30 + xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t32));
        d33 = xi_fr(pnx_fcw, (double)(int32_t)t32 * (double)(XI_GLOBAL(float, 0x1032a9f4u)));
        if ((xi_fsw(d33, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d33, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d33;
        }
        else
        {
            eax = xi_fsw(d33, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d33;
E_1003909f:
            x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        }
E_100390a5:
        if (x0 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
E_100390b2:
            x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        }
E_100390b8:
        t34 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) & 0xffffffu;
        d35 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-4)) * (double)(XI_GLOBAL(float, 0x1032a9f0u)));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t34));
        t36 = ((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (3)) << 8u | (uint8_t)t34) << 0x10u | (uint8_t)(t34 >> 0x10u) | (t34 & 0xff00u);
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t36));
        d37 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * d35);
        xi_stf32(pnx_sp0 + (-168), (float)((float)d37));
        edx = (uint8_t)(t34 >> 0x10u);
        ebx = t36;
        loc_a4 = t36;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(x0)) * d35);
    }
    else
    {
E_10038fe0:
        t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t22) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))), (uint32_t)(uintptr_t)(t22));
E_10038ff1:
        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x60u));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(0x18u));
        t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(t23));
        xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t23) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (0))), (uint32_t)(uintptr_t)(t23), 0x18u, 0x60u);
E_10039007:
        xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(0x1bu));
        t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(t24));
        xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))), (uint32_t)(uintptr_t)(t24), 0x1bu, 0u);
E_1003901d:
        xi_st32(pnx_sp0 + (-192), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
        t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(t25));
        xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), (uint32_t)(uintptr_t)(t25), 0u, 1u, 3u);
E_10039035:
        xi_st32(pnx_sp0 + (-192), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
        t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(t26));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t27 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))), (uint32_t)(uintptr_t)(t26), 0u, 4u, 3u);
        t28 = (*out_edx);
        edx = t28;
E_1003904d:
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        ebx = xi_ld32(pnx_sp0 + (-164));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_100390fb:
    xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)x0));
    t38 = xi_ld32(pnx_sp0 + (-168));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    *out_eax = t38;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t39 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t39;
E_1003913a:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    t40 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t40));
    t41 = xi_ld32(pnx_sp0 + (-160));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    d42 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t40, 0u) + (double)xi_ldf32(pnx_sp0 + (-168)));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t43 = xi_ld32(pnx_sp0 + (-168));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t43));
    xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d42));
    *out_eax = t43;
    *out_edx = t41;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t44 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_10039197:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    t46 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t46));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    d47 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t46, 0u) + (double)xi_ldf32(pnx_sp0 + (-160)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d47));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t48 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t48;
E_100391f3:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t49 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t49));
    d50 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t49, 0u) + (double)xi_ldf32(pnx_sp0 + (-168)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d50));
    *out_eax = eax;
    *out_edx = t49;
    t51 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t52 = (CAcc_fn_10009e00(t51, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_1003921c:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    t55 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t55));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f800000u));
    d56 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t55, 0u) + (double)xi_ldf32(pnx_sp0 + (-160)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d56));
    t57 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t58 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2088));
    xi_st8(XI_PTR(unsigned char *, t57) + (2088), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-169), (uint8_t)((uint8_t)t58));
    *out_eax = t57;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t59 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, (XI_GLOBAL(uint32_t, 0x104566e8u))));
    eax = t59;
E_1003928e:
    if ((uint8_t)eax == 0u) goto L_10039309;
E_10039292:
    if ((XI_GLOBAL(uint32_t, 0x1047b95cu)) == 0u) goto L_10039309;
    ecx = (XI_GLOBAL(uint32_t, 0x1047b95cu));
E_1003929c:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (408)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        goto L_1003930e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_100392ab:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (424)) == 0u) goto L_1003930e;
E_100392b5:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    t60 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t60));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t60) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t60), 0u, (uint32_t)(uintptr_t)(ecx));
E_100392c4:
    t61 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (424));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t61));
    t62 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (416));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t62));
    t63 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (408));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t63));
    *out_ebx = ebx;
    *out_eax = t63;
    *out_edx = t62;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t64 = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t63, t62, t61, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_100392e4:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(5u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t66 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)), 0x1cu, ebp, ebx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
E_100392fa:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, edx), 0u);
    XI_TRAP(0x10039304u, "no way on");
    return 0;
L_10039309: ;
E_10039309:
    eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_1003930e: ;
E_1003930e:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-192), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047b958u))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    t68 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t68));
    *out_eax = t68;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-184)));
    t69 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (12))) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047b958u))), (uint32_t)(uintptr_t)(t68), 0u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047b958u))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-188))));
    eax = t69;
E_10039323:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(5u));
    *out_ebx = ebx;
    t70 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, t70), 5u, 2u, (uint32_t)(uintptr_t)(pnx_sp0 + (-112)), 0x1cu, ebp, ebx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t71 = (*out_ecx);
    ecx = t71;
E_10039339:
    t72 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t73 = xi_ld8(pnx_sp0 + (-165));
    t74 = xi_ld32(pnx_sp0 + (-152));
    t75 = xi_ld32(pnx_sp0 + (-148));
    xi_st8(XI_PTR(unsigned char *, t72) + (2088), (uint8_t)((uint8_t)t73));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t74 + 0x168u));
    if ((int32_t)(ebp + 1u) < (int32_t)esi)
    {
        edx = t74 + 0x168u;
        ebx = t75;
        ebp = ebp + 1u;
        edi = edi + 8u;
        loc_98 = t74 + 0x168u;
        goto L_10038fd0;
    }
    eax = t72;
    ecx = (ecx & 0xffffff00u) | t73;
    edx = t74 + 0x168u;
    ebx = t75;
L_10039366: ;
E_10039366:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    t76 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t77 = (*out_ecx);
    t78 = (*out_edx);
    d79 = xi_fpop(pnx_st, pnx_top);
    eax = t76;
    ecx = t77;
    edx = t78;
    x0 = d79;
E_1003936b:
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    t80 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t80;
E_10039370:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x1bu));
    t81 = eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(t81));
    t82 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t82));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t82) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t82) + (0))), (uint32_t)(uintptr_t)(t82), 0x1bu, 0u);
E_1003938e:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x60u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x18u));
    t83 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t83) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t83) + (0))), (uint32_t)(uintptr_t)(t83), 0x18u, 0x60u);
E_100393a4:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0xeu));
    t84 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t84));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t84) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t84) + (0))), (uint32_t)(uintptr_t)(t84), 0xeu, 1u);
E_100393ba:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(7u));
    t85 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t85));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t85) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t85) + (0))), (uint32_t)(uintptr_t)(t85), 7u, 1u);
E_100393d0:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x19u));
    t86 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t86));
    *out_eax = t86;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    t87 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t86) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t86) + (0))), (uint32_t)(uintptr_t)(t86), 0x19u, 8u);
    eax = t87;
E_100393e6:
    *out_ebx = xi_ld32(pnx_sp0 + (-172));
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-176));
    *out_ebp = xi_ld32(pnx_sp0 + (-180));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
