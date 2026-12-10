/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c93a5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "huft_build_102c93a5.h"

uint32_t huft_build(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x1c, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[336];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 296;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_100;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_7c;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t loc_fc;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102c93ebu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c93eb;
    case 0x102c93f9u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c93f9;
    case 0x102c93feu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c93fe;
    case 0x102c9408u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9408;
    case 0x102c940au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c940a;
    case 0x102c940fu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c940f;
    case 0x102c941fu: ecx = in_ecx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_102c941f;
    case 0x102c9425u: ecx = in_ecx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_102c9425;
    case 0x102c942au: ecx = in_ecx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_102c942a;
    case 0x102c9431u: ecx = in_ecx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9431;
    case 0x102c9434u: eax = in_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9434;
    case 0x102c943au: eax = in_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c943a;
    case 0x102c943du: eax = in_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c943d;
    case 0x102c9445u: eax = in_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9445;
    case 0x102c9448u: eax = in_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9448;
    case 0x102c9451u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c9451;
    case 0x102c945bu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c945b;
    case 0x102c945eu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c945e;
    case 0x102c9462u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c9462;
    case 0x102c9478u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102c9478;
    case 0x102c9487u: eax = in_eax; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c9487;
    case 0x102c9489u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c9489;
    case 0x102c949au: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c949a;
    case 0x102c949fu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c949f;
    case 0x102c94abu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c94ab;
    case 0x102c94c0u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c94c0;
    case 0x102c94c6u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c94c6;
    case 0x102c9500u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c9500;
    case 0x102c9510u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9510;
    case 0x102c9520u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9520;
    case 0x102c9531u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9531;
    case 0x102c953au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c953a;
    case 0x102c9541u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c9541;
    case 0x102c9547u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9547;
    case 0x102c9562u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9562;
    case 0x102c9565u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9565;
    case 0x102c9577u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9577;
    case 0x102c9587u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9587;
    case 0x102c9589u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9589;
    case 0x102c9594u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9594;
    case 0x102c9596u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9596;
    case 0x102c959cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c959c;
    case 0x102c95b4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c95b4;
    case 0x102c95d5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_102c95d5;
    case 0x102c9608u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c9608;
    case 0x102c9610u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c9610;
    case 0x102c961cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c961c;
    case 0x102c961eu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c961e;
    case 0x102c9636u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9636;
    case 0x102c963cu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c963c;
    case 0x102c9643u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9643;
    case 0x102c9657u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9657;
    case 0x102c966fu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c966f;
    case 0x102c9673u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9673;
    case 0x102c9689u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9689;
    case 0x102c968fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c968f;
    case 0x102c96a5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c96a5;
    case 0x102c96a7u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c96a7;
    case 0x102c96b4u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c96b4;
    case 0x102c96b8u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c96b8;
    case 0x102c96bcu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c96bc;
    case 0x102c96d9u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c96d9;
    case 0x102c96f1u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c96f1;
    case 0x102c96f4u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c96f4;
    case 0x102c96fdu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c96fd;
    case 0x102c9713u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9713;
    case 0x102c971cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c971c;
    case 0x102c9726u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9726;
    case 0x102c9728u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c9728;
    default: break;
    }
E_102c93a5:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t1 = arg_0x8;
    ecx = arg_0x4;
    esi = t1;
    edi = t1;
    loc_4 = in_ebp;
    loc_fc = in_ebx;
    loc_100 = in_esi;
    loc_104 = in_edi;
    loc_7c = 0u;
L_102c93eb: ;
E_102c93eb:
    t2 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 4u - 0x7cu));
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 4u - 0x7cu), (uint32_t)(t2 + 1u));
    if (esi != 1u)
    {
        ecx = ecx + 4u;
        esi = esi - 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_fc = xi_ld32(pnx_sp0 + (-252));
        loc_100 = xi_ld32(pnx_sp0 + (-256));
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        loc_7c = xi_ld32(pnx_sp0 + (-124));
        goto L_102c93eb;
    }
E_102c93f9:
    t3 = xi_ld32(pnx_sp0 + (-124));
    if (t3 != edi) goto L_102c940f;
E_102c93fe:
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg_0x1c) + (0), (uint32_t)(0u));
L_102c9408: ;
E_102c9408:
    eax = 0u;
L_102c940a: ;
E_102c940a:
    *out_ebx = xi_ld32(pnx_sp0 + (-252));
    *out_esi = xi_ld32(pnx_sp0 + (-256));
    *out_edi = xi_ld32(pnx_sp0 + (-260));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
L_102c940f: ;
E_102c940f:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0xfu));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x1c) + (0));
    t5 = arg_0x1c;
    arg_0x1c = (uint32_t)(t4);
    ecx = 1u;
    esi = t5;
    edi = t4;
L_102c941f: ;
E_102c941f:
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    if (t6 != 0u) goto L_102c942a;
E_102c9425:
    if (ecx + 1u <= 0xfu)
    {
        ecx = ecx + 1u;
        goto L_102c941f;
    }
    ecx = ecx + 1u;
L_102c942a: ;
E_102c942a:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
    if (edi >= ecx)
    {
        eax = 0xfu;
        loc_8 = ecx;
    }
    else
    {
        loc_8 = ecx;
E_102c9431:
        arg_0x1c = (uint32_t)(ecx);
        eax = 0xfu;
    }
L_102c9434: ;
E_102c9434:
    t7 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    if (t7 != 0u) goto L_102c943d;
E_102c943a:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_102c9434;
    }
    eax = eax - 1u;
L_102c943d: ;
E_102c943d:
    t8 = arg_0x1c;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    if (t8 <= eax)
    {
        cf = t8 < eax;
        pf = PARITY((uint8_t)(t8 - eax));
        zf = t8 == eax;
        sf = (int32_t)(t8 - eax) < 0;
        of = ((t8 ^ eax) & (t8 ^ t8 - eax)) >> 0x1fu;
        loc_1c = eax;
    }
    else
    {
        cf = t8 < eax;
        pf = PARITY((uint8_t)(t8 - eax));
        zf = t8 == eax;
        sf = (int32_t)(t8 - eax) < 0;
        of = ((t8 ^ eax) & (t8 ^ t8 - eax)) >> 0x1fu;
        loc_1c = eax;
E_102c9445:
        arg_0x1c = (uint32_t)(eax);
    }
E_102c9448:
    t9 = arg_0x1c;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t9));
    ebx = 1u << (ecx & 0x1fu);
L_102c945e: ;
E_102c945e:
    if (ecx < eax) goto L_102c9451;
E_102c9462:
    t10 = ebx - xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
    if ((int32_t)(ebx - xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))))) < 0) goto L_102c953a;
    ecx = eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    ebx = t10;
    esi = eax << 2u;
    edi = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
    loc_3c = t10;
E_102c9478:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(ebx + edi));
    if (eax != 1u)
    {
        eax = eax - 1u;
E_102c9487:
        ecx = 0u;
        edi = 0u;
L_102c9489: ;
E_102c9489:
        t11 = ecx + xi_ld32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))));
        xi_st32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))), (uint32_t)(t11));
        if (eax != 1u)
        {
            eax = eax - 1u;
            ecx = t11;
            edi = edi + 4u;
            goto L_102c9489;
        }
    }
E_102c949a:
    ecx = arg_0x4;
    edi = 0u;
L_102c949f: ;
E_102c949f:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx + 4u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        ecx = ecx + 4u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        loc_c = ecx + 4u;
E_102c94ab:
        t12 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
        xi_st32(XI_PTR(unsigned char *, arg10 + t12 * 4u), (uint32_t)(edi));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))), (uint32_t)(t12 + 1u));
        ecx = xi_ld32(pnx_sp0 + (-12));
    }
E_102c94c0:
    if (edi + 1u < arg_0x8)
    {
        edi = edi + 1u;
        goto L_102c949f;
    }
E_102c94c6:
    t13 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu));
    t14 = xi_ld32(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
    t15 = arg_0x1c;
    arg_0x8 = (uint32_t)(t14);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg10));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t16 = xi_ld32(pnx_sp0 + (-8));
    t17 = xi_ld32(pnx_sp0 + (-28));
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t16 > (int32_t)t17) goto L_102c9713;
    eax = t16;
    ebx = -t15;
E_102c9500:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax - 1u));
    t18 = eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t18));
    edi = xi_ld32(pnx_sp0 + (-40));
    loc_c = arg10;
    loc_10 = 0xffffffffu;
    loc_14 = 0u;
    loc_20 = 0u;
    loc_34 = eax - 1u;
    loc_24 = t18;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102c9510: ;
E_102c9510:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, loc_24) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, loc_24) + (0)) == 0u) goto L_102c96fd;
    loc_18 = xi_ld32(XI_PTR(unsigned char *, loc_24) + (0));
L_102c9520: ;
E_102c9520:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18 - 1u));
    if ((int32_t)loc_8 <= (int32_t)(ebx + arg_0x1c))
    {
        eax = ebx + arg_0x1c;
        loc_18 = loc_18 - 1u;
        goto L_102c961e;
    }
    eax = ebx + arg_0x1c;
    loc_18 = loc_18 - 1u;
E_102c9531:
    ecx = arg_0x1c;
    edx = ebx - arg_0x1c;
L_102c9547: ;
E_102c9547:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax + ecx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ecx + edx));
    t19 = xi_ld32(pnx_sp0 + (-28)) - (ebx + ecx);
    t20 = xi_ld32(pnx_sp0 + (-28));
    arg_0x4 = (uint32_t)(t19);
    if (t20 - (ebx + ecx) <= ecx)
    {
        ebx = ebx + ecx;
        loc_10 = loc_10 + 1u;
        loc_30 = eax + ecx;
        loc_38 = ecx + edx;
    }
    else
    {
        ebx = ebx + ecx;
        loc_10 = loc_10 + 1u;
        loc_30 = eax + ecx;
        loc_38 = ecx + edx;
E_102c9562:
        arg_0x4 = (uint32_t)(ecx);
    }
E_102c9565:
    if (1u << (loc_8 - ebx & 0x1fu) <= loc_18 + 1u)
    {
        ecx = loc_8 - ebx;
    }
    else
    {
        eax = 1u << (loc_8 - ebx & 0x1fu);
        ecx = loc_8 - ebx;
        edx = loc_18 + 1u;
E_102c9577:
        if (ecx < arg_0x4)
        {
            eax = eax - loc_18 - 1u;
            esi = loc_24;
E_102c9587:
L_102c9596: ;
E_102c9596:
            if (ecx + 1u < arg_0x4)
            {
                ecx = ecx + 1u;
                goto L_102c9589;
            }
            ecx = ecx + 1u;
        }
    }
L_102c959c: ;
E_102c959c:
    t21 = 1u << (ecx & 0x1fu);
    t22 = xi_ld32(XI_PTR(unsigned char *, arg9) + (0));
    arg_0x4 = (uint32_t)(t21);
    if (t21 + t22 > 0x5a0u) goto L_102c953a;
    eax = t22;
    esi = t21 + t22;
E_102c95b4:
    t23 = arg8 + eax * 8u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t23));
    xi_st32(XI_PTR(unsigned char *, loc_10 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))), (uint32_t)(t23));
    xi_st32(XI_PTR(unsigned char *, arg9) + (0), (uint32_t)(esi));
    if (xi_ld32(pnx_sp0 + (-16)) == 0u)
    {
E_102c9608:
        t30 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(t30));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        edx = loc_10 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248));
        pf = PARITY((uint8_t)xi_ld32(pnx_sp0 + (-16)));
        zf = xi_ld32(pnx_sp0 + (-16)) == 0u;
        sf = (int32_t)xi_ld32(pnx_sp0 + (-16)) < 0;
E_102c95d5:
        t24 = xi_ld32(pnx_sp0 + (-20));
        t25 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))), (uint32_t)(t24));
        xi_st8(pnx_sp0 + (-43), (uint8_t)(arg_0x1c));
        xi_st8(pnx_sp0 + (-44), (uint8_t)((uint8_t)ecx));
        t26 = xi_ld32(pnx_sp0 + (-44));
        t27 = xi_ld32(pnx_sp0 + (-56));
        t28 = xi_ld32(XI_PTR(unsigned char *, edx) + (-4));
        xi_st32(XI_PTR(unsigned char *, t28 + (t24 >> (t27 & 0x1fu)) * 8u), (uint32_t)(t26));
        t29 = (uint32_t)((int32_t)(t25 - t28) >> 3u) - (t24 >> (t27 & 0x1fu));
        xi_st32(XI_PTR(unsigned char *, t28 + (t24 >> (t27 & 0x1fu)) * 8u + 4u), (uint32_t)(t29));
        edi = t29;
    }
E_102c9610:
    t31 = xi_ld32(pnx_sp0 + (-8));
    if ((int32_t)t31 > (int32_t)xi_ld32(pnx_sp0 + (-48)))
    {
        eax = xi_ld32(pnx_sp0 + (-48));
        goto L_102c9541;
    }
    eax = xi_ld32(pnx_sp0 + (-48));
E_102c961c:
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102c961e: ;
E_102c961e:
    t32 = arg_0x8;
    xi_st8(pnx_sp0 + (-43), (uint8_t)((uint8_t)((uint8_t)loc_8 - (uint8_t)ebx)));
    if (loc_c < arg10 + t32 * 4u)
    {
        eax = loc_c;
        ecx = arg10 + t32 * 4u;
E_102c963c:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >= arg3)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_102c9657:
            xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-44), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg5 + eax * 4u - arg3 * 4u)) + 0x50u)));
            edi = xi_ld32(XI_PTR(unsigned char *, arg4 + eax * 4u - arg3 * 4u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_102c9643:
            xi_st8(pnx_sp0 + (-44), (uint8_t)((eax < 0x100u) - 1u & 0x60u));
            edi = eax;
        }
E_102c966f:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 4u));
        loc_c = loc_c + 4u;
    }
    else
    {
E_102c9636:
        xi_st8(pnx_sp0 + (-44), (uint8_t)(0xc0u));
    }
E_102c9673:
    if (loc_14 >> (ebx & 0x1fu) < arg_0x4)
    {
        eax = loc_14 >> (ebx & 0x1fu);
        esi = 1u << (loc_8 - ebx & 0x1fu);
E_102c9689:
        ecx = eax * 8u + loc_20;
L_102c968f: ;
E_102c968f:
        t33 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(edi));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t33));
        if (eax + esi < arg_0x4)
        {
            eax = eax + esi;
            ecx = ecx + esi * 8u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            goto L_102c968f;
        }
E_102c96a5:
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102c96a7:
    eax = 1u << (loc_34 & 0x1fu);
    esi = loc_14;
L_102c96b8: ;
E_102c96b8:
    if ((esi & eax) != 0u) goto L_102c96b4;
E_102c96bc:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi ^ eax));
    t34 = (1u << (ebx & 0x1fu)) - 1u & (esi ^ eax);
    if (t34 == xi_ld32(XI_PTR(unsigned char *, loc_10 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)))))
    {
        loc_14 = esi ^ eax;
        goto L_102c96f4;
    }
    loc_14 = esi ^ eax;
    eax = loc_10;
L_102c96d9: ;
E_102c96d9:
    t35 = ebx - arg_0x1c;
    if (((1u << (t35 & 0x1fu)) - 1u & loc_14) != xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)))))
    {
        eax = eax - 1u;
        ebx = t35;
        goto L_102c96d9;
    }
    eax = eax - 1u;
    ebx = t35;
E_102c96f1:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    loc_10 = eax;
L_102c96f4: ;
E_102c96f4:
    if (loc_18 != 0u) goto L_102c9520;
L_102c96fd: ;
E_102c96fd:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 + 4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34 + 1u));
    if ((int32_t)(loc_8 + 1u) <= (int32_t)xi_ld32(pnx_sp0 + (-28)))
    {
        loc_34 = loc_34 + 1u;
        loc_24 = loc_24 + 4u;
        loc_8 = loc_8 + 1u;
        goto L_102c9510;
    }
L_102c9713: ;
E_102c9713:
    t36 = xi_ld32(pnx_sp0 + (-60));
    if (t36 == 0u) goto L_102c9408;
E_102c971c:
    t37 = xi_ld32(pnx_sp0 + (-28));
    if (t37 == 1u) goto L_102c9408;
E_102c9726:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0xfffffffbu));
    loc_108 = 0xfffffffbu;
L_102c9728: ;
E_102c9728:
    eax = loc_108;
    goto L_102c940a;
L_102c9451: ;
E_102c9451:
    if ((int32_t)(ebx - xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))))) < 0) goto L_102c953a;
    ebx = ebx - xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
E_102c945b:
    ecx = ecx + 1u;
    ebx = ebx * 2u;
    goto L_102c945e;
L_102c953a: ;
E_102c953a:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0xfffffffdu));
    loc_108 = 0xfffffffdu;
    goto L_102c9728;
L_102c9541: ;
E_102c9541:
    ecx = arg_0x1c;
    edx = xi_ld32(pnx_sp0 + (-56));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_102c9547;
L_102c9589: ;
E_102c9589:
    if (eax * 2u <= xi_ld32(XI_PTR(unsigned char *, esi) + (4))) goto L_102c959c;
    eax = eax * 2u;
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    esi = esi + 4u;
E_102c9594:
    eax = eax - edx;
    goto L_102c9596;
L_102c96b4: ;
E_102c96b4:
    esi = esi ^ eax;
    eax = eax >> 1u;
    goto L_102c96b8;
    return eax;
}
