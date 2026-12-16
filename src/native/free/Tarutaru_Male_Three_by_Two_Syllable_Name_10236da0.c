/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10236da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Tarutaru_Male_Three_by_Two_Syllable_Name_10236da0.h"
#include "Get_Next_Syllable_F_10236220.h"
#include "Get_Next_Syllables_M_FPcPci_native_102364e0.h"
#include "fn_10313560_10313560.h"
#include "rand_103149e0.h"

void Tarutaru_Male_Three_by_Two_Syllable_Name(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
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
    case 0x10236db4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10236db4;
    case 0x10236dc0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10236dc0;
    case 0x10236dc8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236dc8;
    case 0x10236dd5u: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236dd5;
    case 0x10236de1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10236de1;
    case 0x10236dedu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10236ded;
    case 0x10236df5u: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236df5;
    case 0x10236dfau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236dfa;
    case 0x10236e06u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10236e06;
    case 0x10236e0bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10236e0b;
    case 0x10236e18u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236e18;
    case 0x10236e1au: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236e1a;
    case 0x10236e1fu: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236e1f;
    case 0x10236e2bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10236e2b;
    case 0x10236e30u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10236e30;
    case 0x10236e3du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236e3d;
    case 0x10236e3fu: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236e3f;
    case 0x10236e44u: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236e44;
    case 0x10236e46u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10236e46;
    case 0x10236e53u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236e53;
    case 0x10236e5fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10236e5f;
    case 0x10236e64u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236e64;
    case 0x10236e75u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10236e75;
    case 0x10236e78u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10236e78;
    case 0x10236e84u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10236e84;
    case 0x10236e88u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10236e88;
    case 0x10236e8cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10236e8c;
    case 0x10236e90u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10236e90;
    case 0x10236e94u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10236e94;
    case 0x10236e99u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236e99;
    case 0x10236ea5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10236ea5;
    case 0x10236eaau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10236eaa;
    case 0x10236ebau: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10236eba;
    case 0x10236ec4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236ec4;
    case 0x10236ec9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236ec9;
    case 0x10236eceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236ece;
    case 0x10236ed3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236ed3;
    case 0x10236ee0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236ee0;
    case 0x10236ee3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236ee3;
    case 0x10236f11u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236f11;
    case 0x10236f16u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236f16;
    case 0x10236f1bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236f1b;
    case 0x10236f20u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236f20;
    case 0x10236f2du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236f2d;
    case 0x10236f30u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236f30;
    case 0x10236f85u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236f85;
    case 0x10236f8au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236f8a;
    case 0x10236f8fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236f8f;
    case 0x10236f94u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236f94;
    case 0x10236fa1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236fa1;
    case 0x10236fa4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10236fa4;
    default: break;
    }
E_10236da0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-32)));
    t1 = (Get_Next_Syllables_M_FPcPci_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0u, in_df, in_eax, in_ebp, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edi, in_edx, esi, of, pf, sf, zf, in_ebp, ebx, edi, in_edx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t2 = in_ecx;
    eax = t1;
    ecx = t2;
E_10236db4:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
    t3 = (Get_Next_Syllable_F(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, af, cf, in_df, in_eax, ebx, ecx, edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), esi, of, pf, sf, zf, ebx, edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
E_10236dc0:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-32)));
    t6 = rand(XI_CAST(unsigned char *, ecx), edx, edx, &pnx_callee_edx);
    eax = t6;
E_10236dc8:
    t7 = xi_divs(eax, 0x54u);
    t8 = xi_mods(eax, 0x54u);
    if ((int32_t)t8 >= 20)
    {
        eax = t7;
        edx = t8;
E_10236df5:
        if ((int32_t)edx >= 36)
        {
E_10236e1a:
            if ((int32_t)edx >= 52)
            {
E_10236e3f:
                if ((int32_t)edx >= 68)
                {
E_10236e64:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    t24 = (Get_Next_Syllables_M_FPcPci_native(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), 0u, in_df, in_eax, in_ebp, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), esi, of, pf, sf, zf, in_ebp, ebx, edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
                    t25 = in_ecx;
                    t26 = machine_edx;
                    eax = t24;
                    ecx = t25;
                    edx = t26;
E_10236e75: ;
                }
                else
                {
E_10236e44:
                    eax = 0u;
                    ecx = 0x54u;
L_10236e46: ;
E_10236e46:
                    t20 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint8_t)((uint8_t)t20));
                    if ((uint8_t)t20 != 0u)
                    {
                        eax = eax + 1u;
                        ecx = (ecx & 0xffffff00u) | t20;
                        goto L_10236e46;
                    }
                    ecx = (ecx & 0xffffff00u) | t20;
E_10236e53:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    t21 = (Get_Next_Syllable_F(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0u, af, cf, in_df, in_eax, ebx, ecx, edi, edx, esi, of, pf, sf, zf, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
                    t22 = in_ecx;
                    t23 = machine_edx;
                    eax = t21;
                    ecx = t22;
                    edx = t23;
E_10236e5f: ;
                }
            }
            else
            {
E_10236e1f:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                (Get_Next_Syllable_F(0u, XI_CAST(unsigned char *, 0x54u), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0u, af, cf, in_df, in_eax, ebx, 0x54u, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), esi, of, pf, sf, zf, ebx, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
                t17 = in_ecx;
                t18 = machine_edx;
                ecx = t17;
                edx = t18;
E_10236e2b:
                eax = 0u;
L_10236e30: ;
E_10236e30:
                t19 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint8_t)((uint8_t)t19));
                if ((uint8_t)t19 != 0u)
                {
                    eax = eax + 1u;
                    ecx = (ecx & 0xffffff00u) | t19;
                    goto L_10236e30;
                }
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t19;
E_10236e3d: ;
            }
        }
        else
        {
E_10236dfa:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            (Get_Next_Syllable_F(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0u, af, cf, in_df, in_eax, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), edi, edx, esi, of, pf, sf, zf, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
            t14 = in_ecx;
            t15 = machine_edx;
            ecx = t14;
            edx = t15;
E_10236e06:
            eax = 0u;
L_10236e0b: ;
E_10236e0b:
            t16 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint8_t)((uint8_t)t16));
            if ((uint8_t)t16 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t16;
                goto L_10236e0b;
            }
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t16;
E_10236e18: ;
        }
    }
    else
    {
        eax = t7;
E_10236dd5:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        (Get_Next_Syllable_F(0u, XI_CAST(unsigned char *, 0x54u), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0u, af, cf, in_df, in_eax, ebx, 0x54u, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), esi, of, pf, sf, zf, ebx, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
        t9 = in_ecx;
        t10 = machine_edx;
        ecx = t9;
        edx = t10;
E_10236de1:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
        t11 = (Get_Next_Syllable_F(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), 0u, af, cf, in_df, in_eax, ebx, ecx, edi, edx, esi, of, pf, sf, zf, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
        t12 = in_ecx;
        t13 = machine_edx;
        eax = t11;
        ecx = t12;
        edx = t13;
E_10236ded: ;
    }
E_10236e78:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if (xi_ld8(pnx_sp0 + (-16)) == 0x61u) goto L_10236ea5;
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-16));
E_10236e84:
    if ((uint8_t)eax == 0x65u) goto L_10236ea5;
E_10236e88:
    if ((uint8_t)eax == 0x69u) goto L_10236ea5;
E_10236e8c:
    if ((uint8_t)eax == 0x6fu) goto L_10236ea5;
E_10236e90:
    if ((uint8_t)eax == 0x75u) goto L_10236ea5;
E_10236e94:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t27 = rand(XI_CAST(unsigned char *, ecx), edx, edx, &pnx_callee_edx);
    eax = t27;
E_10236e99:
    t28 = xi_divs(eax, 0x64u);
    t29 = xi_mods(eax, 0x64u);
    ebx = t29;
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_10236eaa: ;
E_10236eaa:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
L_10236eba: ;
E_10236eba:
    t30 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), (uint8_t)((uint8_t)t30));
    if ((uint8_t)t30 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t30;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_10236eba;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t30;
E_10236ec4:
    if ((int32_t)ebx <= 2) goto L_10236ed3;
E_10236ec9:
    if ((int32_t)ebx < 9) goto L_10236ee3;
E_10236ece:
    if ((int32_t)ebx > 12) goto L_10236ee3;
L_10236ed3: ;
E_10236ed3:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    fn_10313560(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 1u, eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), &pnx_callee_edx);
    t31 = in_ecx;
    ecx = t31;
E_10236ee0:
L_10236ee3: ;
E_10236ee3:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t32 = edi - ~ecx;
    t33 = ecx;
    edi = arg1;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t34 = edi;
    esi = t32;
    edi = t34 - 1u;
    ecx = ~t33 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t33 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if ((int32_t)ebx < 3)
    {
        edx = ~t33;
        goto L_10236f16;
    }
    edx = ~t33;
E_10236f11:
    if ((int32_t)ebx <= 5) goto L_10236f20;
L_10236f16: ;
E_10236f16:
    if ((int32_t)ebx < 9) goto L_10236f30;
E_10236f1b:
    if ((int32_t)ebx > 10) goto L_10236f30;
L_10236f20: ;
E_10236f20:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    fn_10313560(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), edx, &pnx_callee_edx);
    t35 = in_ecx;
    ecx = t35;
E_10236f2d:
L_10236f30: ;
E_10236f30:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t36 = edi - ~ecx;
    t37 = ecx;
    edi = arg1;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t38 = edi;
    esi = t36;
    edi = t38 - 1u;
    ecx = ~t37 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t37 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t39 = ecx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t40 = edi - ~ecx;
    t41 = ecx;
    edi = arg1;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t42 = edi;
    esi = t40;
    edi = t42 - 1u;
    ecx = ~t41 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t41 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if ((int32_t)ebx < 6)
    {
        edx = ~t41;
        goto L_10236f8a;
    }
    edx = ~t41;
E_10236f85:
    if ((int32_t)ebx <= 8) goto L_10236f94;
L_10236f8a: ;
E_10236f8a:
    if ((int32_t)ebx < 11) goto L_10236fa4;
E_10236f8f:
    if ((int32_t)ebx > 12) goto L_10236fa4;
L_10236f94: ;
E_10236f94:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    fn_10313560(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), edx, &pnx_callee_edx);
    t43 = in_ecx;
    ecx = t43;
E_10236fa1:
L_10236fa4: ;
E_10236fa4:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t44 = edi - ~ecx;
    t45 = ecx;
    edi = arg1;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t46 = edi;
    esi = t44;
    edi = t46 - 1u;
    ecx = ~t45 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t45 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_10236ea5: ;
E_10236ea5:
    ebx = 0x63u;
    loc_28 = in_ebp;
    loc_2c = in_esi;
    loc_30 = in_edi;
    loc_24 = in_ebx;
    goto L_10236eaa;
}
