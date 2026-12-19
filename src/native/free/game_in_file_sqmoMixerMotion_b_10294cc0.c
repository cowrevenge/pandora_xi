/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoMixerMotion_b_10294cc0.h"
#include "SqConnector_forward_indirect_1028d990.h"
#include "game_do_vec4_copy_10294fb0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_1028d910.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_a_1027d0d0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_b_1027d0a0.h"
#include "sq_debug_printf_102858b0.h"
#include "vec4_copy_1027a720.h"

void game_in_file_sqmoMixerMotion_b(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[316];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 276;
unsigned af;
    unsigned cf;
    double d1;
    double d19;
    double d2;
    double d22;
    double d26;
    double d30;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_b4;
    uint32_t loc_bc;
    uint32_t loc_c0;
    uint32_t loc_c4;
    uint32_t loc_c8;
    uint32_t loc_cc;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t4;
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
    case 0x10294ce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10294ce2;
    case 0x10294cfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10294cfb;
    case 0x10294d05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10294d05;
    case 0x10294d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10294d0a;
    case 0x10294d18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294d18;
    case 0x10294d35u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294d35;
    case 0x10294d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294d41;
    case 0x10294d59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294d59;
    case 0x10294d5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294d5f;
    case 0x10294d65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294d65;
    case 0x10294d6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294d6a;
    case 0x10294d72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294d72;
    case 0x10294d88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294d88;
    case 0x10294d9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294d9d;
    case 0x10294dbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294dbc;
    case 0x10294ddeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294dde;
    case 0x10294deeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294dee;
    case 0x10294df6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294df6;
    case 0x10294e07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294e07;
    case 0x10294e0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294e0e;
    case 0x10294e1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294e1c;
    case 0x10294e22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294e22;
    case 0x10294e3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294e3b;
    case 0x10294e44u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294e44;
    case 0x10294e58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294e58;
    case 0x10294e62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294e62;
    case 0x10294e6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10294e6e;
    case 0x10294e75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294e75;
    case 0x10294e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294e82;
    case 0x10294e90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294e90;
    case 0x10294ea1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294ea1;
    case 0x10294ebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294ebc;
    case 0x10294ec3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294ec3;
    case 0x10294ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294ec9;
    case 0x10294edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294eda;
    case 0x10294eeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294eea;
    case 0x10294ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294ef5;
    case 0x10294f05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294f05;
    case 0x10294f1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294f1c;
    case 0x10294f2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294f2c;
    case 0x10294f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294f55;
    case 0x10294f64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294f64;
    case 0x10294f78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294f78;
    case 0x10294f8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10294f8b;
    case 0x10294f94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294f94;
    case 0x10294fa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10294fa1;
    default: break;
    }
E_10294cc0:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0)
    {
        eax = in_eax;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        goto L_10294d0a;
    }
    ecx = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    esi = 0u;
L_10294ce2: ;
E_10294ce2:
    d1 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, arg3 + ecx * 4u)));
    if (d1 < (XI_GLOBAL(double, 0x10340b18u)))
    {
        eax = (arg3 & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
        goto L_10294d05;
    }
    eax = (arg3 & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
E_10294cfb:
    if (esi + 1u == 0x10u) goto L_10294e6e;
    esi = esi + 1u;
L_10294d05: ;
E_10294d05:
    if ((int32_t)(ecx + 1u) < (int32_t)edx)
    {
        ecx = ecx + 1u;
        goto L_10294ce2;
    }
L_10294d0a: ;
E_10294d0a:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    if ((int32_t)edx <= 0)
    {
        loc_c0 = in_ebx;
        loc_c4 = in_ebp;
        loc_c8 = in_esi;
        loc_cc = in_edi;
        goto L_10294fa1;
    }
    ecx = 0u;
    ebx = 0u;
    loc_c0 = in_ebx;
    loc_c4 = in_ebp;
    loc_c8 = in_esi;
    loc_cc = in_edi;
    loc_b4 = 0u;
    loc_bc = 0u;
L_10294d18: ;
E_10294d18:
    d2 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, arg3 + ecx * 4u)));
    if (d2 < (XI_GLOBAL(double, 0x10340b18u))) goto L_10294dde;
E_10294d35:
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t3));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(pnx_sp0 + (-248), xi_ld32(pnx_sp0 + (-208)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x1028d990u)();
    eax = t5;
E_10294d41:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        goto L_10294e75;
    }
    esi = eax;
    loc_b4 = eax;
E_10294d59:
    if ((int32_t)arg2 <= 0)
    {
        eax = 0u;
        goto L_10294d6a;
    }
    eax = 0u;
L_10294d5f: ;
E_10294d5f:
    t6 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi));
    if (t6 == 1u) goto L_10294d6a;
E_10294d65:
    if ((int32_t)(eax + 1u) < (int32_t)arg2)
    {
        eax = eax + 1u;
        goto L_10294d5f;
    }
    eax = eax + 1u;
L_10294d6a: ;
E_10294d6a:
    if (eax == arg2)
    {
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        goto L_10294e75;
    }
E_10294d72:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg2 * 4u));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (32))) + (0));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t7));
    *out_eax = arg2 * 4u;
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-208)));
    t8 = ((uint32_t (*)(void))(uintptr_t)0x1028d990u)();
    eax = t8;
E_10294d88:
    t9 = xi_ld32(pnx_sp0 + (-184));
    edi = eax;
    ecx = t9;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        eax = t9;
        goto L_10294e44;
    }
E_10294d9d:
    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg4));
    t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) + xi_ld32(pnx_sp0 + (-188)) * 4u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t10));
    *out_eax = t10;
    t11 = xi_ld32(pnx_sp0 + (-188));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-212)));
    t12 = ((uint32_t (*)(void))(uintptr_t)0x1028d910u)();
    eax = t12;
    esi = t11;
E_10294dbc:
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(eax));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg3 + esi * 4u));
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(t13));
    ecx = esi;
    ebx = ebx + 1u;
    loc_c0 = xi_ld32(pnx_sp0 + (-192));
    loc_c4 = xi_ld32(pnx_sp0 + (-196));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_b4 = xi_ld32(pnx_sp0 + (-180));
L_10294dde: ;
E_10294dde:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(ecx + 1u));
    if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        loc_bc = ecx + 1u;
        ecx = ecx + 1u;
        goto L_10294d18;
    }
    ecx = ecx + 1u;
E_10294dee:
    if (ebx != 0u)
    {
E_10294df6:
        if ((int32_t)arg2 > 0)
        {
E_10294e07:
            ebp = arg5;
            esi = 0u;
L_10294e0e: ;
E_10294e0e:
            t20 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + loc_b4));
            if (t20 == 1u)
            {
E_10294ef5:
                xi_st32(pnx_sp0 + (-208), (uint32_t)(esi));
                t23 = xi_ld32(pnx_sp0 + (-128));
                xi_st32(pnx_sp0 + (-212), (uint32_t)(t23));
                xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
                xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-204)));
                (game_in_file_sqmoMixerMotion_b_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), t23, esi), 0u);
E_10294f05:
                t24 = xi_ld32(pnx_sp0 + (-64));
                xi_st32(pnx_sp0 + (-188), (uint32_t)(t24));
                if ((int32_t)ebx <= 1)
                {
                    ecx = t24;
                    goto L_10294f78;
                }
                ecx = t24;
                edi = 1u;
L_10294f1c: ;
E_10294f1c:
                xi_st32(pnx_sp0 + (-208), (uint32_t)(esi));
                t25 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                xi_st32(pnx_sp0 + (-212), (uint32_t)(t25));
                xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
                xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-204)));
                (game_in_file_sqmoMixerMotion_b_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))), t25, esi), 0u);
E_10294f2c:
                d26 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                xi_stf32(pnx_sp0 + (-184), (float)((float)d26));
                xi_st32(pnx_sp0 + (-220), (uint32_t)(cow_f2bits(d26)));
                t27 = xi_ld32(pnx_sp0 + (-188));
                xi_st32(pnx_sp0 + (-224), (uint32_t)(t27));
                xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
                xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
                xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
                xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-208)));
                (game_do_vec4_copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), (uint32_t)(uintptr_t)(pnx_sp0 + (-160)), (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), t27, cow_f2bits(d26), xi_ld32(pnx_sp0 + (-216)), xi_ld32(pnx_sp0 + (-212)), (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), t27, cow_f2bits(d26), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t28 = (*out_edx);
                edx = t28;
E_10294f55:
                xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
                xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
                xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-236)));
                (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)))), 0u);
                t29 = (*out_ecx);
                ecx = t29;
E_10294f64:
                d30 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-184)) + (double)xi_ldf32(pnx_sp0 + (-188)));
                xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d30));
                if ((int32_t)(edi + 1u) < (int32_t)ebx)
                {
                    edi = edi + 1u;
                    goto L_10294f1c;
                }
L_10294f78: ;
E_10294f78:
                xi_st32(pnx_sp0 + (-208), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-212), (uint32_t)(arg5));
                xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-204)));
                (game_in_file_sqmoMixerMotion_b_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), arg5, esi), 0u);
                t31 = (*out_ecx);
                ecx = t31;
E_10294f8b:
                ebp = ebp + 0x10u;
                esi = esi + 4u;
                loc_c0 = xi_ld32(pnx_sp0 + (-192));
                loc_c4 = xi_ld32(pnx_sp0 + (-196));
                loc_c8 = xi_ld32(pnx_sp0 + (-200));
                loc_cc = xi_ld32(pnx_sp0 + (-204));
                loc_b4 = xi_ld32(pnx_sp0 + (-180));
            }
            else
            {
E_10294e1c:
                if ((int32_t)ebx <= 0) goto L_10294e3b;
                eax = 0u;
L_10294e22: ;
E_10294e22:
                t21 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)))))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)));
                xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d22));
                if ((int32_t)(eax + 1u) < (int32_t)ebx)
                {
                    eax = eax + 1u;
                    loc_c0 = xi_ld32(pnx_sp0 + (-192));
                    loc_c4 = xi_ld32(pnx_sp0 + (-196));
                    loc_c8 = xi_ld32(pnx_sp0 + (-200));
                    loc_cc = xi_ld32(pnx_sp0 + (-204));
                    loc_b4 = xi_ld32(pnx_sp0 + (-180));
                    goto L_10294e22;
                }
                ecx = t21;
                loc_c0 = xi_ld32(pnx_sp0 + (-192));
                loc_c4 = xi_ld32(pnx_sp0 + (-196));
                loc_c8 = xi_ld32(pnx_sp0 + (-200));
                loc_cc = xi_ld32(pnx_sp0 + (-204));
                loc_b4 = xi_ld32(pnx_sp0 + (-180));
L_10294e3b: ;
E_10294e3b:
                ebp = ebp + 4u;
                esi = esi + 1u;
            }
E_10294f94:
            if ((int32_t)esi < (int32_t)arg2) goto L_10294e0e;
        }
    }
L_10294fa1: ;
E_10294fa1:
    *out_ebx = loc_c0;
    *out_esi = loc_c8;
    *out_edi = loc_cc;
    *out_ebp = loc_c4;
    return;
L_10294e44: ;
E_10294e44:
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x116u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x103bb674u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-208)));
    t14 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_10294e58:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x103bb7c8u));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-212)));
    sq_debug_printf(0x103bb7c8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10294e62:
    loc_c0 = xi_ld32(pnx_sp0 + (-192));
    loc_c4 = xi_ld32(pnx_sp0 + (-196));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
L_10294e75: ;
E_10294e75:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) <= 0) goto L_10294fa1;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_10294e82:
    ebx = 0u;
    esi = arg3;
L_10294e90: ;
E_10294e90:
    if (fabs((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) < (XI_GLOBAL(double, 0x10340b18u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(fabs((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))), (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
E_10294ea1:
        xi_st32(pnx_sp0 + (-208), (uint32_t)(arg4));
        t17 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32))));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t17));
        *out_eax = t17;
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-212)));
        t18 = ((uint32_t (*)(void))(uintptr_t)0x1028d910u)();
        eax = t18;
E_10294ebc:
        if ((int32_t)arg2 <= 0)
        {
            loc_c0 = xi_ld32(pnx_sp0 + (-192));
            loc_c4 = xi_ld32(pnx_sp0 + (-196));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
        }
        else
        {
E_10294ec3:
            eax = eax - arg5;
            ecx = arg5;
            edx = arg2;
L_10294ec9: ;
E_10294ec9:
            d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + ecx)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d19));
            if (edx != 1u)
            {
                ecx = ecx + 4u;
                edx = edx - 1u;
                goto L_10294ec9;
            }
            loc_c0 = xi_ld32(pnx_sp0 + (-192));
            loc_c4 = xi_ld32(pnx_sp0 + (-196));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
        }
    }
E_10294eda:
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (28)))
    {
        ebx = ebx + 1u;
        esi = esi + 4u;
        goto L_10294e90;
    }
E_10294eea:
    *out_ebx = loc_c0;
    *out_esi = loc_c8;
    *out_edi = loc_cc;
    *out_ebp = loc_c4;
    return;
L_10294e6e: ;
E_10294e6e:
    loc_c0 = in_ebx;
    loc_c4 = in_ebp;
    loc_c8 = in_esi;
    loc_cc = in_edi;
    goto L_10294e75;
}
