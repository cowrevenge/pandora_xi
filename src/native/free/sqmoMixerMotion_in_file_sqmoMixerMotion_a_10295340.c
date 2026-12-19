/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMixerMotion_in_file_sqmoMixerMotion_a_10295340.h"
#include "SqConnector_forward_indirect_1028d990.h"
#include "game_do_vec4_copy_10294fb0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_a_1027d0d0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_b_1027d0a0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoMotionDispatchByType_1028d930.h"
#include "vec4_copy_1027a720.h"

void sqmoMixerMotion_in_file_sqmoMixerMotion_a(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[316];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 276;
unsigned af;
    unsigned cf;
    double d1;
    double d2;
    double d23;
    double d26;
    double d30;
    double d34;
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
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t35;
    uint32_t t36;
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
    case 0x10295362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10295362;
    case 0x1029537bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_1029537b;
    case 0x10295385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10295385;
    case 0x1029538au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_1029538a;
    case 0x10295398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10295398;
    case 0x102953b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102953b5;
    case 0x102953c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102953c1;
    case 0x102953d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102953d9;
    case 0x102953dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102953df;
    case 0x102953e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102953e5;
    case 0x102953eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102953ea;
    case 0x102953f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102953f2;
    case 0x10295408u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10295408;
    case 0x1029541du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029541d;
    case 0x1029543cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029543c;
    case 0x1029545eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1029545e;
    case 0x1029546eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1029546e;
    case 0x10295476u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10295476;
    case 0x10295487u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10295487;
    case 0x1029548eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1029548e;
    case 0x1029549cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1029549c;
    case 0x102954a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102954a2;
    case 0x102954bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102954bb;
    case 0x102954c4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102954c4;
    case 0x102954d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102954d8;
    case 0x102954e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102954e2;
    case 0x102954eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_102954ee;
    case 0x102954f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102954f5;
    case 0x10295502u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10295502;
    case 0x10295510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10295510;
    case 0x10295521u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10295521;
    case 0x1029553cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029553c;
    case 0x10295543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10295543;
    case 0x10295549u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10295549;
    case 0x1029555au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1029555a;
    case 0x1029556au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_1029556a;
    case 0x10295575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10295575;
    case 0x10295585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10295585;
    case 0x1029559cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029559c;
    case 0x102955acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102955ac;
    case 0x102955d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102955d5;
    case 0x102955e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102955e4;
    case 0x102955f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102955f8;
    case 0x1029560bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1029560b;
    case 0x10295614u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10295614;
    case 0x10295621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10295621;
    default: break;
    }
E_10295340:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (28)) <= 0)
    {
        eax = in_eax;
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (28));
        edi = arg_0x4;
        goto L_1029538a;
    }
    ecx = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (28));
    esi = 0u;
    edi = arg_0x4;
L_10295362: ;
E_10295362:
    d1 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + arg_0xc)));
    if (d1 < (XI_GLOBAL(double, 0x10340b18u)))
    {
        eax = (arg_0xc & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
        goto L_10295385;
    }
    eax = (arg_0xc & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
E_1029537b:
    if (esi + 1u == 0x10u) goto L_102954ee;
    esi = esi + 1u;
L_10295385: ;
E_10295385:
    if ((int32_t)(ecx + 1u) < (int32_t)edx)
    {
        ecx = ecx + 1u;
        goto L_10295362;
    }
L_1029538a: ;
E_1029538a:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    if ((int32_t)edx <= 0)
    {
        loc_c0 = in_ebx;
        loc_c4 = in_ebp;
        loc_c8 = in_esi;
        loc_cc = in_edi;
        goto L_10295621;
    }
    ecx = 0u;
    ebx = 0u;
    loc_c0 = in_ebx;
    loc_c4 = in_ebp;
    loc_c8 = in_esi;
    loc_cc = in_edi;
    loc_b4 = 0u;
    loc_bc = 0u;
L_10295398: ;
E_10295398:
    d2 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, ecx * 4u + arg_0xc)));
    if (d2 < (XI_GLOBAL(double, 0x10340b18u))) goto L_1029545e;
    edx = arg_0xc;
E_102953b5:
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (32))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t3));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
    t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
    xi_st32(pnx_sp0 + (-248), xi_ld32(pnx_sp0 + (-208)));

    t5 = ((uint32_t (*)(void))(uintptr_t)0x1028d990u)();
    eax = t5;
E_102953c1:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(eax));
    if (eax == 0u)
    {
        ebp = arg_0x8;
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        goto L_102954f5;
    }
    ebp = arg_0x8;
    esi = eax;
    loc_b4 = eax;
E_102953d9:
    if ((int32_t)ebp <= 0)
    {
        eax = 0u;
        goto L_102953ea;
    }
    eax = 0u;
L_102953df: ;
E_102953df:
    t6 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi));
    if (t6 == 1u) goto L_102953ea;
E_102953e5:
    if ((int32_t)(eax + 1u) < (int32_t)ebp)
    {
        eax = eax + 1u;
        goto L_102953df;
    }
    eax = eax + 1u;
L_102953ea: ;
E_102953ea:
    if (eax == ebp)
    {
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        goto L_102954f5;
    }
E_102953f2:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(ebp * 4u));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (32))) + (0));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t7));
    *out_eax = ebp * 4u;
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-208)));

    t8 = ((uint32_t (*)(void))(uintptr_t)0x1028d990u)();
    eax = t8;
E_10295408:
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
        goto L_102954c4;
    }
E_1029541d:
    t10 = arg_0x10;
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-188)) * 4u + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (32))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t11));
    *out_eax = t11;
    t12 = xi_ld32(pnx_sp0 + (-188));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-204)));

    t13 = (sqmoMotionDispatchByType(arg_0x4, t11, ebp, ebx, edi, esi, 0u, of, pf, sf, zf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t13;
    esi = t12;
E_1029543c:
    t14 = arg_0xc;
    t15 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(eax));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + t14));
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(t16));
    ecx = esi;
    ebx = ebx + 1u;
    edi = t15;
    loc_c0 = xi_ld32(pnx_sp0 + (-192));
    loc_c4 = xi_ld32(pnx_sp0 + (-196));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
    loc_b4 = xi_ld32(pnx_sp0 + (-180));
L_1029545e: ;
E_1029545e:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(ecx + 1u));
    if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (28)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
        loc_bc = ecx + 1u;
        ecx = ecx + 1u;
        goto L_10295398;
    }
    ecx = ecx + 1u;
E_1029546e:
    if (ebx != 0u)
    {
E_10295476:
        if ((int32_t)arg_0x8 > 0)
        {
E_10295487:
            ebp = arg_0x14;
            esi = 0u;
L_1029548e: ;
E_1029548e:
            t24 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + loc_b4));
            if (t24 == 1u)
            {
E_10295575:
                xi_st32(pnx_sp0 + (-208), (uint32_t)(esi));
                t27 = xi_ld32(pnx_sp0 + (-128));
                xi_st32(pnx_sp0 + (-212), (uint32_t)(t27));
                xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
                xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-204)));

                (game_in_file_sqmoMixerMotion_b_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), t27, esi), 0u);
E_10295585:
                t28 = xi_ld32(pnx_sp0 + (-64));
                xi_st32(pnx_sp0 + (-188), (uint32_t)(t28));
                if ((int32_t)ebx <= 1)
                {
                    ecx = t28;
                    goto L_102955f8;
                }
                ecx = t28;
                edi = 1u;
L_1029559c: ;
E_1029559c:
                xi_st32(pnx_sp0 + (-208), (uint32_t)(esi));
                t29 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                xi_st32(pnx_sp0 + (-212), (uint32_t)(t29));
                xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
                xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-204)));

                (game_in_file_sqmoMixerMotion_b_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))), t29, esi), 0u);
E_102955ac:
                d30 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                xi_stf32(pnx_sp0 + (-184), (float)((float)d30));
                xi_st32(pnx_sp0 + (-220), (uint32_t)(cow_f2bits(d30)));
                t31 = xi_ld32(pnx_sp0 + (-188));
                xi_st32(pnx_sp0 + (-224), (uint32_t)(t31));
                xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
                xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
                xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
                xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-216)));

                (game_do_vec4_copy(XI_CAST(unsigned char *, (*out_edx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), (uint32_t)(uintptr_t)(pnx_sp0 + (-160)), (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), t31, cow_f2bits(d30), (uint32_t)(uintptr_t)(pnx_sp0 + (-160)), (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), t31, cow_f2bits(d30), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t32 = (*out_edx);
                edx = t32;
E_102955d5:
                xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
                xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
                xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-236)));

                (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)))), 0u);
                t33 = (*out_ecx);
                ecx = t33;
E_102955e4:
                d34 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-184)) + (double)xi_ldf32(pnx_sp0 + (-188)));
                xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d34));
                if ((int32_t)(edi + 1u) < (int32_t)ebx)
                {
                    edi = edi + 1u;
                    goto L_1029559c;
                }
L_102955f8: ;
E_102955f8:
                xi_st32(pnx_sp0 + (-208), (uint32_t)(esi));
                t35 = arg_0x14;
                xi_st32(pnx_sp0 + (-212), (uint32_t)(t35));
                xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-204)));

                (game_in_file_sqmoMixerMotion_b_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), t35, esi), 0u);
                t36 = (*out_ecx);
                ecx = t36;
E_1029560b:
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
E_1029549c:
                if ((int32_t)ebx <= 0) goto L_102954bb;
                eax = 0u;
L_102954a2: ;
E_102954a2:
                t25 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)))))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (0)));
                xi_stf32(XI_PTR(unsigned char *, ebp) + (0), (float)((float)d26));
                if ((int32_t)(eax + 1u) < (int32_t)ebx)
                {
                    eax = eax + 1u;
                    loc_c0 = xi_ld32(pnx_sp0 + (-192));
                    loc_c4 = xi_ld32(pnx_sp0 + (-196));
                    loc_c8 = xi_ld32(pnx_sp0 + (-200));
                    loc_cc = xi_ld32(pnx_sp0 + (-204));
                    loc_b4 = xi_ld32(pnx_sp0 + (-180));
                    goto L_102954a2;
                }
                ecx = t25;
                loc_c0 = xi_ld32(pnx_sp0 + (-192));
                loc_c4 = xi_ld32(pnx_sp0 + (-196));
                loc_c8 = xi_ld32(pnx_sp0 + (-200));
                loc_cc = xi_ld32(pnx_sp0 + (-204));
                loc_b4 = xi_ld32(pnx_sp0 + (-180));
L_102954bb: ;
E_102954bb:
                ebp = ebp + 4u;
                esi = esi + 1u;
            }
E_10295614:
            if ((int32_t)esi < (int32_t)arg_0x8) goto L_1029548e;
        }
    }
L_10295621: ;
E_10295621:
    *out_ebx = loc_c0;
    *out_esi = loc_c8;
    *out_edi = loc_cc;
    *out_ebp = loc_c4;
    return;
L_102954c4: ;
E_102954c4:
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x199u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x103bb674u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-204)));

    t17 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_102954d8:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x103bb7c8u));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-212)));

    sq_debug_printf(0x103bb7c8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102954e2:
    edi = arg_0x4;
    loc_c0 = xi_ld32(pnx_sp0 + (-192));
    loc_c4 = xi_ld32(pnx_sp0 + (-196));
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
    loc_cc = xi_ld32(pnx_sp0 + (-204));
L_102954f5: ;
E_102954f5:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (28)) <= 0) goto L_10295621;
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
E_10295502:
    ebx = 0u;
    esi = arg_0xc;
    edi = arg_0x14;
L_10295510: ;
E_10295510:
    if (fabs((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) < (XI_GLOBAL(double, 0x10340b18u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(fabs((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))), (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
E_10295521:
        t20 = arg_0x10;
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t20));
        t21 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (32))));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t21));
        *out_eax = t21;
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-204)));

        t22 = (sqmoMotionDispatchByType(arg_0x4, t21, ebp, ebx, edi, esi, 0u, of, pf, sf, zf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t22;
E_1029553c:
        if ((int32_t)ebp <= 0)
        {
            loc_c0 = xi_ld32(pnx_sp0 + (-192));
            loc_c4 = xi_ld32(pnx_sp0 + (-196));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
        }
        else
        {
E_10295543:
            eax = eax - edi;
            ecx = edi;
            edx = ebp;
L_10295549: ;
E_10295549:
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + ecx)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
            xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d23));
            if (edx != 1u)
            {
                ecx = ecx + 4u;
                edx = edx - 1u;
                goto L_10295549;
            }
            loc_c0 = xi_ld32(pnx_sp0 + (-192));
            loc_c4 = xi_ld32(pnx_sp0 + (-196));
            loc_c8 = xi_ld32(pnx_sp0 + (-200));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
        }
    }
E_1029555a:
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (28)))
    {
        ebx = ebx + 1u;
        esi = esi + 4u;
        goto L_10295510;
    }
E_1029556a:
    *out_ebx = loc_c0;
    *out_esi = loc_c8;
    *out_edi = loc_cc;
    *out_ebp = loc_c4;
    return;
L_102954ee: ;
E_102954ee:
    ebp = arg_0x8;
    loc_c0 = in_ebx;
    loc_c4 = in_ebp;
    loc_c8 = in_esi;
    loc_cc = in_edi;
    goto L_102954f5;
}
