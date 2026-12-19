/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100091b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_100091b0_100091b0.h"
#include "fn_10312800_10312800.h"

uint32_t KO_MapLocation_fn_100091b0(uint32_t pnx_entry, struct KO_MapLocation *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_df = 0u;
    unsigned char pnx_frame[1736];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1696;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_654;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100091ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100091cc;
    case 0x100091f2u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100091f2;
    case 0x10009206u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_10009206;
    case 0x10009216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_10009216;
    case 0x10009229u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_10009229;
    case 0x10009237u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_10009237;
    case 0x10009243u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_10009243;
    case 0x1000925du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_1000925d;
    case 0x10009266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_10009266;
    case 0x10009272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_10009272;
    case 0x1000927bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_1000927b;
    case 0x10009287u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_10009287;
    case 0x1000928eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_1000928e;
    case 0x10009296u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_10009296;
    case 0x1000929du: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_1000929d;
    case 0x100092a9u: edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092a9;
    case 0x100092b0u: edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092b0;
    case 0x100092c3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092c3;
    case 0x100092cdu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092cd;
    case 0x100092d2u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092d2;
    case 0x100092d8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092d8;
    case 0x100092dfu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092df;
    case 0x100092e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092e4;
    case 0x100092ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092eb;
    case 0x100092f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092f1;
    case 0x100092f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092f8;
    case 0x100092feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_100092fe;
    case 0x10009305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1636)); in_esi = xi_ld32(pnx_sp0 + (-1632)); in_ebp = xi_ld32(pnx_sp0 + (-1628)); in_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_ebp = xi_ld32(pnx_sp0 + (-1628)); *out_ebx = xi_ld32(pnx_sp0 + (-1624)); *out_edi = xi_ld32(pnx_sp0 + (-1636)); *out_esi = xi_ld32(pnx_sp0 + (-1632)); goto E_10009305;
    case 0x10009325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009325;
    case 0x1000933cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000933c;
    case 0x10009343u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009343;
    case 0x1000934bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000934b;
    case 0x10009351u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009351;
    case 0x10009361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009361;
    case 0x1000937bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000937b;
    case 0x1000937fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000937f;
    case 0x10009388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009388;
    case 0x1000938fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000938f;
    case 0x100093a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100093a9;
    case 0x100093adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100093ad;
    case 0x100093b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100093b6;
    case 0x100093bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100093bd;
    case 0x100093d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100093d4;
    case 0x100093d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100093d8;
    case 0x100093e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100093e1;
    case 0x100093e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100093e8;
    case 0x100093fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100093fd;
    case 0x10009401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009401;
    case 0x1000940bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000940b;
    case 0x10009420u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009420;
    case 0x10009424u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009424;
    case 0x1000942eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000942e;
    case 0x10009436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009436;
    case 0x1000943du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000943d;
    case 0x10009444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009444;
    case 0x1000944bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000944b;
    case 0x10009454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009454;
    case 0x1000945bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000945b;
    case 0x10009477u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009477;
    case 0x10009484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009484;
    case 0x1000948bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000948b;
    case 0x100094a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100094a7;
    case 0x100094afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100094af;
    case 0x100094bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100094bb;
    case 0x100094c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100094c2;
    case 0x100094ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100094ce;
    case 0x100094dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100094db;
    case 0x100094e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100094e2;
    case 0x100094efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100094ef;
    case 0x100094fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100094fb;
    case 0x10009506u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009506;
    case 0x10009515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_654 = xi_ld32(pnx_sp0 + (-1620)); goto E_10009515;
    case 0x10009517u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_654 = xi_ld32(pnx_sp0 + (-1620)); goto E_10009517;
    case 0x10009526u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_654 = xi_ld32(pnx_sp0 + (-1620)); goto E_10009526;
    case 0x10009560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10009560;
    case 0x10009578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_654 = xi_ld32(pnx_sp0 + (-1620)); goto E_10009578;
    case 0x1000957au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1000957a;
    case 0x10009589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_654 = xi_ld32(pnx_sp0 + (-1620)); goto E_10009589;
    case 0x1000958bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_654 = xi_ld32(pnx_sp0 + (-1620)); goto E_1000958b;
    case 0x1000959au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_654 = xi_ld32(pnx_sp0 + (-1620)); goto E_1000959a;
    case 0x100095d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100095d5;
    case 0x100095edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct KO_MapLocation *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_654 = xi_ld32(pnx_sp0 + (-1620)); goto E_100095ed;
    case 0x100095f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_654 = xi_ld32(pnx_sp0 + (-1620)); goto E_100095f7;
    case 0x100095ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100095ff;
    default: break;
    }
E_100091b0:
    xi_st32(pnx_sp0 + (-1624), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1628), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1632), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1636), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x834u));
    t1 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-1668), xi_ld32(pnx_sp0 + (-1636)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x834u)));
E_100091cc:
    self->field_0x924 = (uint32_t)(8u);
;
    self->field_0x928 = (uint32_t)(1u);
;
    if ((((uint32_t)(uintptr_t)self->field_0x850) & 0x10000u) == 0u)
    {
E_10009206:
        self->field_0x924 = (uint32_t)(0x10u);
;
        self->field_0x928 = (uint32_t)(2u);
;
    }
    else
    {
E_100091f2:
        self->field_0x908 = (uint8_t)(1u);
;
        self->field_0x924 = (uint32_t)(8u);
;
        self->field_0x928 = (uint32_t)(1u);
;
    }
E_10009216:
    if (((uint32_t)(uintptr_t)self->field_0x8f8) >= 0xfffe0101u)
    {
E_10009229:
        self->field_0x909 = (uint8_t)(1u);
;
        self->field_0x90c = (uint16_t)(0x101u);
;
    }
E_10009237:
    if ((self->field_0x900) >= 0xffff0101u)
    {
E_10009243:
        self->field_0x90a = (uint8_t)(1u);
;
        self->field_0x90e = (uint16_t)(0x101u);
;
        if ((self->field_0x900) >= 0xffff0104u)
        {
E_1000925d:
            self->field_0x90e = (uint16_t)(0x104u);
;
        }
E_10009266:
        if ((self->field_0x900) >= 0xffff0200u)
        {
E_10009272:
            self->field_0x90e = (uint16_t)(0x200u);
;
        }
    }
E_1000927b:
    if ((((uint32_t)(uintptr_t)self->field_0x854) & 0x800u) != 0u)
    {
E_10009287:
        self->field_0x913 = (uint8_t)(1u);
;
    }
E_1000928e:
    if ((((uint32_t)(uintptr_t)self->field_0x854) >> 8u & 4u) != 0u)
    {
E_10009296:
        self->field_0x914 = (uint8_t)(1u);
;
    }
E_1000929d:
    if ((((uint32_t)(uintptr_t)self->field_0x840) & 0x20000u) != 0u)
    {
E_100092a9:
        self->field_0x915 = (uint8_t)(1u);
;
    }
E_100092b0:
    t2 = ((uint32_t)(uintptr_t)self->field_0x8e0);
    self->field_0x918 = (uint32_t)(t2);
;
    if ((((uint32_t)(uintptr_t)self->field_0x858) & 0x20000u) != 0u)
    {
E_100092c3:
        if ((((uint32_t)(uintptr_t)self->field_0x874) & 0x4000000u) != 0u)
        {
            eax = ((uint32_t)(uintptr_t)self->field_0x874);
E_100092cd:
            if ((eax >> 8u & 4u) != 0u)
            {
E_100092d2:
                if (((uint32_t)(uintptr_t)self->field_0x8a0) >= 2u)
                {
E_100092d8:
                    self->field_0x92c = (uint8_t)(1u);
;
                }
            }
        }
    }
E_100092df:
    if ((((uint32_t)(uintptr_t)self->field_0x870) & 0x800u) != 0u)
    {
E_100092e4:
        self->field_0x921 = (uint8_t)(1u);
;
    }
E_100092eb:
    if ((((uint32_t)(uintptr_t)self->field_0x870) & 2u) != 0u)
    {
E_100092f1:
        self->field_0x930 = (uint8_t)(1u);
;
    }
E_100092f8:
    if ((((uint32_t)(uintptr_t)self->field_0x870) & 0x20u) != 0u)
    {
E_100092fe:
        self->field_0x931 = (uint8_t)(1u);
;
    }
E_10009305:
    t3 = ((uint32_t)(uintptr_t)self->field_0x88c);
    self->field_0x934 = (uint32_t)(t3);
;
    t4 = ((uint32_t)(uintptr_t)self->field_0x890);
    t5 = ((uint32_t)(uintptr_t)self->field_0xc);
    self->field_0x938 = (uint32_t)(t4);
;
    xi_st32(pnx_sp0 + (-1640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1596))));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1636)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1596))), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1596))));
E_10009325:
    t6 = xi_ld32(pnx_sp0 + (-1584));
    self->field_0x830 = (uint32_t)(0x20u);
;
    if (t6 - 0x15u > 4u) goto L_10009351;
    eax = t6 - 0x15u;
E_1000933c:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x1000960cu + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x10009343u: goto L_10009343;
    case 0x1000934bu: goto L_1000934b;
    default: XI_TRAP(0x1000933cu, "switch");
    }
    return 0;
L_10009343: ;
E_10009343:
    self->field_0x830 = (uint32_t)(0x20u);
;
L_10009351: ;
E_10009351:
    xi_st32(pnx_sp0 + (-1640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1612))));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(0u));
    t8 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st32(pnx_sp0 + (-1648), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1636)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))), (uint32_t)(uintptr_t)(t8), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1612))));
E_10009361:
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(0x31545844u));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-1648), (uint32_t)(0u));
    t9 = xi_ld32(pnx_sp0 + (-1600));
    xi_st32(pnx_sp0 + (-1652), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-1656), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(0u));
    t10 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(t10));
    *out_eax = t10;
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1636)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))) + (40))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))), (uint32_t)(uintptr_t)(t10), 0u, 1u, (uint32_t)(uintptr_t)(t9), 0u, 3u, 0x31545844u);
    eax = t11;
E_1000937b:
    if ((int32_t)eax >= 0)
    {
E_10009388:
        self->field_0x910 = (uint8_t)(1u);
;
    }
    else
    {
E_1000937f:
        self->field_0x910 = (uint8_t)(0u);
;
    }
E_1000938f:
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(0x33545844u));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-1648), (uint32_t)(0u));
    t12 = xi_ld32(pnx_sp0 + (-1600));
    xi_st32(pnx_sp0 + (-1652), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-1656), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(0u));
    t13 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(t13));
    *out_eax = t13;
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1636)));
    t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))) + (40))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))), (uint32_t)(uintptr_t)(t13), 0u, 1u, (uint32_t)(uintptr_t)(t12), 0u, 3u, 0x33545844u);
    eax = t14;
E_100093a9:
    if ((int32_t)eax >= 0)
    {
E_100093b6:
        self->field_0x911 = (uint8_t)(1u);
;
    }
    else
    {
E_100093ad:
        self->field_0x911 = (uint8_t)(0u);
;
    }
E_100093bd:
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(0x29u));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-1648), (uint32_t)(0u));
    t15 = xi_ld32(pnx_sp0 + (-1600));
    xi_st32(pnx_sp0 + (-1652), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-1656), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(0u));
    t16 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st32(pnx_sp0 + (-1664), (uint32_t)(t16));
    *out_eax = t16;
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1636)));
    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))) + (40))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))), (uint32_t)(uintptr_t)(t16), 0u, 1u, (uint32_t)(uintptr_t)(t15), 0u, 3u, 0x29u);
    eax = t17;
E_100093d4:
    if ((int32_t)eax >= 0)
    {
E_100093e1:
        self->field_0x912 = (uint8_t)(1u);
;
    }
    else
    {
E_100093d8:
        self->field_0x912 = (uint8_t)(0u);
;
    }
E_100093e8:
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(0u));
    t18 = xi_ld32(pnx_sp0 + (-1600));
    xi_st32(pnx_sp0 + (-1648), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-1652), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1656), (uint32_t)(0u));
    t19 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(t19));
    *out_eax = t19;
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1636)));
    t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))) + (44))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))), (uint32_t)(uintptr_t)(t19), 0u, 1u, (uint32_t)(uintptr_t)(t18), 0u, 2u);
    eax = t20;
E_100093fd:
    if ((int32_t)eax >= 0)
    {
E_10009401:
        self->field_0x91c = (uint32_t)(2u);
;
    }
E_1000940b:
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(0u));
    t21 = xi_ld32(pnx_sp0 + (-1600));
    xi_st32(pnx_sp0 + (-1648), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-1652), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1656), (uint32_t)(0u));
    t22 = ((uint32_t)(uintptr_t)self->field_0x8);
    xi_st32(pnx_sp0 + (-1660), (uint32_t)(t22));
    *out_eax = t22;
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1636)));
    t23 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))) + (44))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0x8))), (uint32_t)(uintptr_t)(t22), 0u, 1u, (uint32_t)(uintptr_t)(t21), 0u, 4u);
    eax = t23;
E_10009420:
    if ((int32_t)eax >= 0)
    {
E_10009424:
        self->field_0x91c = (uint32_t)(4u);
;
    }
E_1000942e:
    if (!(((uint32_t)(uintptr_t)self->field_0x858) >> 8u & 1u))
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x858);
    }
    else
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x858);
E_10009436:
        self->field_0x92d = (uint8_t)(1u);
;
    }
E_1000943d:
    if ((int8_t)((uint32_t)(uintptr_t)self->field_0x858) < 0)
    {
E_10009444:
        self->field_0x92e = (uint8_t)(1u);
;
    }
E_1000944b:
    if ((((uint32_t)(uintptr_t)self->field_0x858) & 0x10000u) != 0u)
    {
E_10009454:
        self->field_0x92f = (uint8_t)(1u);
;
    }
E_1000945b:
    xi_st32(pnx_sp0 + (-1640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1068))));
    t24 = ((uint32_t)(uintptr_t)self->field_0x8);
    self->field_0x920 = (uint8_t)(0u);
;
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-1648), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1652), (uint32_t)(t24));
    *out_eax = t24;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1068));
    t25 = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1636)));
    t26 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (20))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t24), 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1068))));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_10009477:
    if (xi_ld32(pnx_sp0 + (-36)) == 0x1002u)
    {
E_10009484:
        self->field_0x920 = (uint8_t)(1u);
;
    }
E_1000948b:
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(0x10456568u));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(0x104u));
    self->field_0xa00 = (uint32_t)(0xffffffffu);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1636)));
    t29 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329118u))), 0x10u, 0u, 0u, 0u, 2u, 0x104u, 0x10456568u);   /* kernel32.dll!GetCurrentDirectoryA */
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_100094a7:
    if (eax == 0u) goto L_1000957a;
E_100094af:
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(0x5cu));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(0x10456568u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1628)));
    t32 = fn_10312800(ecx, 0x10456568u, in_df, &pnx_callee_df);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_100094bb:
    if (eax != 0u)
    {
        ebx = 0u;
        goto L_100094db;
    }
E_100094c2:
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(0x2fu));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(0x10456568u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1628), xi_ld32(pnx_sp0 + (-1628)));
    t35 = fn_10312800(ecx, 0x10456568u, in_df, &pnx_callee_df);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_100094ce:
    if (eax == 0u) goto L_100095f7;
    ebx = 1u;
L_100094db: ;
E_100094db:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_100094e2:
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
        if ((uint8_t)ebx == 0u)
        {
E_100094fb:
            t38 = (XI_GLOBAL(uint16_t, 0x1034f8e0u));
            xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((uint16_t)t38));
            ecx = (ecx & 0xffff0000u) | t38;
        }
        else
        {
E_100094ef:
            xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((XI_GLOBAL(uint16_t, 0x1034ffb8u))));
        }
    }
E_10009506:
    xi_st32(pnx_sp0 + (-1620), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa04u));
    ebx = 0x1034fbb0u;
    loc_654 = (uint32_t)(uintptr_t)(self) + 0xa04u;
L_10009515: ;
E_10009515:
    eax = 0u;
L_10009517: ;
E_10009517:
    t39 = xi_ld8(XI_PTR(unsigned char *, 0x10456568u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1580))), (uint8_t)((uint8_t)t39));
    if ((uint8_t)t39 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t39;
        goto L_10009517;
    }
    ecx = (ecx & 0xffffff00u) | t39;
E_10009526:
    edi = ebx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t40 = edi - ~ecx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1580));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    esi = t40;
    edi = edi - 1u;
    ecx = ~ecx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1580))));
    ecx = ~ecx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1580));
    *out_edx = ~ecx;
    xi_st32(pnx_sp0 + (1628), xi_ld32(pnx_sp0 + (-1636)));
    t41 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329378u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1580))));   /* user32.dll!LoadCursorFromFileA */
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_10009560:
    t43 = xi_ld32(pnx_sp0 + (-1620));
    xi_st32(XI_PTR(unsigned char *, t43) + (0), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1620), (uint32_t)(t43 + 4u));
    if ((int32_t)(ebx + 0x20u) < (int32_t)0x1034fdf0u)
    {
        ecx = t43 + 4u;
        ebx = ebx + 0x20u;
        loc_654 = t43 + 4u;
        goto L_10009515;
    }
    ecx = t43 + 4u;
E_10009578:
L_100095ed: ;
E_100095ed:
    self->field_0xa4c = (uint32_t)(0u);
;
L_100095f7: ;
E_100095f7:
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1636)));
    t49 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329380u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* user32.dll!SetCursor */
    eax = t49;
E_100095ff:
    *out_ebx = xi_ld32(pnx_sp0 + (-1624));
    *out_esi = xi_ld32(pnx_sp0 + (-1632));
    *out_edi = xi_ld32(pnx_sp0 + (-1636));
    *out_ebp = xi_ld32(pnx_sp0 + (-1628));
    return (eax & 0xffffff00u) | 1u;
L_1000934b: ;
E_1000934b:
    self->field_0x830 = (uint32_t)(0x10u);
;
    goto L_10009351;
L_1000957a: ;
E_1000957a:
    xi_st32(pnx_sp0 + (-1620), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa04u));
    ecx = (uint32_t)(uintptr_t)(self) + 0xa04u;
    ebx = 0x1034fbb0u;
    loc_654 = (uint32_t)(uintptr_t)(self) + 0xa04u;
L_10009589: ;
E_10009589:
    eax = 0u;
L_1000958b: ;
E_1000958b:
    t44 = xi_ld8(XI_PTR(unsigned char *, 0x10456568u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1580))), (uint8_t)((uint8_t)t44));
    if ((uint8_t)t44 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t44;
        goto L_1000958b;
    }
    ecx = (ecx & 0xffffff00u) | t44;
E_1000959a:
    edi = ebx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-1640), (uint32_t)(0x7f00u));
    t45 = edi - ~ecx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1580));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    esi = t45;
    edi = edi - 1u;
    ecx = ~ecx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(eax));
    ecx = ~ecx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_eax = eax;
    *out_edx = ~ecx;
    xi_st32(pnx_sp0 + (1636), xi_ld32(pnx_sp0 + (-1636)));
    t46 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032937cu)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x7f00u);   /* user32.dll!LoadCursorA */
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_100095d5:
    t48 = xi_ld32(pnx_sp0 + (-1620));
    xi_st32(XI_PTR(unsigned char *, t48) + (0), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1620), (uint32_t)(t48 + 4u));
    if ((int32_t)(ebx + 0x20u) < (int32_t)0x1034fdf0u)
    {
        ecx = t48 + 4u;
        ebx = ebx + 0x20u;
        loc_654 = t48 + 4u;
        goto L_10009589;
    }
    ecx = t48 + 4u;
    goto L_100095ed;
    return eax;
}
