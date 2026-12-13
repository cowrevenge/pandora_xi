/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c2fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_scan_user_dirs_for_is_dat_101c2fd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10312031_10312031.h"
#include "fn_10312980_10312980.h"
#include "operator_delete_10311bf0.h"

uint32_t XiFileImpl_scan_user_dirs_for_is_dat(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[680];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 640;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_244;
    uint32_t loc_24c;
    uint32_t loc_250;
    uint32_t loc_254;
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
    uint32_t t3;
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
    case 0x101c2ff8u: in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-584)); self = XI_CAST(unsigned char *, in_eax - 0xd0u); *out_ebx = xi_ld32(pnx_sp0 + (-584)); goto E_101c2ff8;
    case 0x101c300bu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c300b;
    case 0x101c3010u: eax = in_eax; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-584)); self = XI_CAST(unsigned char *, in_ecx - 0x1f4u); *out_ebx = xi_ld32(pnx_sp0 + (-584)); goto E_101c3010;
    case 0x101c3022u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); goto E_101c3022;
    case 0x101c3025u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); goto E_101c3025;
    case 0x101c3038u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3038;
    case 0x101c3041u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c3041;
    case 0x101c304du: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c304d;
    case 0x101c3056u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c3056;
    case 0x101c306eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c306e;
    case 0x101c3086u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c3086;
    case 0x101c309eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c309e;
    case 0x101c30b6u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c30b6;
    case 0x101c30ceu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c30ce;
    case 0x101c30e6u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c30e6;
    case 0x101c30feu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c30fe;
    case 0x101c3116u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c3116;
    case 0x101c312eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c312e;
    case 0x101c3146u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c3146;
    case 0x101c315eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c315e;
    case 0x101c3176u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c3176;
    case 0x101c318eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c318e;
    case 0x101c31a6u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c31a6;
    case 0x101c31beu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c31be;
    case 0x101c31d6u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c31d6;
    case 0x101c31eeu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c31ee;
    case 0x101c3206u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c3206;
    case 0x101c321eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c321e;
    case 0x101c3236u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c3236;
    case 0x101c324eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c324e;
    case 0x101c3266u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c3266;
    case 0x101c327eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c327e;
    case 0x101c3296u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c3296;
    case 0x101c32aeu: ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c32ae;
    case 0x101c32cbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c32cb;
    case 0x101c32d2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c32d2;
    case 0x101c32f1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c32f1;
    case 0x101c32f8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c32f8;
    case 0x101c32feu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c32fe;
    case 0x101c3308u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3308;
    case 0x101c330eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c330e;
    case 0x101c3318u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3318;
    case 0x101c331fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c331f;
    case 0x101c332fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c332f;
    case 0x101c3331u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3331;
    case 0x101c3335u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3335;
    case 0x101c333du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c333d;
    case 0x101c333fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c333f;
    case 0x101c334cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); loc_24c = xi_ld32(pnx_sp0 + (-588)); loc_244 = xi_ld32(pnx_sp0 + (-580)); goto E_101c334c;
    case 0x101c3358u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3358;
    case 0x101c3360u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3360;
    case 0x101c336bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c336b;
    case 0x101c3373u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3373;
    case 0x101c3381u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3381;
    case 0x101c3388u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3388;
    case 0x101c3397u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3397;
    case 0x101c339fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c339f;
    case 0x101c33a3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c33a3;
    case 0x101c33a9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c33a9;
    case 0x101c33acu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c33ac;
    case 0x101c33b8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c33b8;
    case 0x101c33bcu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c33bc;
    case 0x101c33c2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c33c2;
    case 0x101c33c5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c33c5;
    default: break;
    }
E_101c2fd0:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u));
    if (xi_ld8(self + (208)) == 0u)
    {
E_101c3010:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(0x1037cc20u));
        xi_st32(pnx_sp0 + (-600), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (-612), xi_ld32(pnx_sp0 + (-580)));
    t2 = (uint32_t)(uintptr_t)(fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037cc20u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u), eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
        eax = t2;
E_101c3022: ;
    }
    else
    {
E_101c2ff8:
        xi_st32(pnx_sp0 + (-596), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd0u));
        xi_st32(pnx_sp0 + (-600), (uint32_t)(0x1037cc28u));
        xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (580), xi_ld32(pnx_sp0 + (-584)));
    t1 = (uint32_t)(uintptr_t)(fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037cc28u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd0u), eax, ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
        eax = t1;
E_101c300b: ;
    }
E_101c3025:
    xi_st32(pnx_sp0 + (-588), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (584), xi_ld32(pnx_sp0 + (-584)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329128u)))((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576)));   /* kernel32.dll!FindFirstFileA */
    t4 = in_edx;
    eax = t3;
    edx = t4;
E_101c3038:
    xi_st32(pnx_sp0 + (-580), (uint32_t)(eax));
    if (eax != 0xffffffffu)
    {
        loc_244 = eax;
        goto L_101c304d;
    }
E_101c3041:
    *out_ebx = xi_ld32(pnx_sp0 + (-584));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_101c304d: ;
E_101c304d:
    xi_st32(pnx_sp0 + (-588), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(in_edi));
    ebx = 0u;
    ebp = (XI_GLOBAL(uint32_t, 0x10329120u));
    loc_24c = in_ebp;
    loc_250 = in_esi;
    loc_254 = in_edi;
L_101c3056: ;
E_101c3056:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
    edi = 0x10354054u;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
E_101c306e:
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
        edi = 0x1037cbc4u;
        ecx = 3u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (zf)
        {
            edx = 0u;
        }
        else
        {
E_101c3086:
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
            edi = 0x103502d4u;
            ecx = 7u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
            if (zf)
            {
                edx = 0u;
            }
            else
            {
E_101c309e:
                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                edi = 0x103502dcu;
                ecx = 9u;
                cf = 0u;
                pf = PARITY(0u);
                af = 0u;
                zf = 1u;
                sf = 0u;
                of = 0u;
                while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                if (zf)
                {
                    edx = 0u;
                }
                else
                {
E_101c30b6:
                    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                    edi = 0x103502ccu;
                    ecx = 7u;
                    cf = 0u;
                    pf = PARITY(0u);
                    af = 0u;
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                    if (zf)
                    {
                        edx = 0u;
                    }
                    else
                    {
E_101c30ce:
                        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                        edi = 0x103502c4u;
                        ecx = 7u;
                        cf = 0u;
                        pf = PARITY(0u);
                        af = 0u;
                        zf = 1u;
                        sf = 0u;
                        of = 0u;
                        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                        if (zf)
                        {
                            edx = 0u;
                        }
                        else
                        {
E_101c30e6:
                            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                            edi = 0x103502bcu;
                            ecx = 7u;
                            cf = 0u;
                            pf = PARITY(0u);
                            af = 0u;
                            zf = 1u;
                            sf = 0u;
                            of = 0u;
                            while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                            if (zf)
                            {
                                edx = 0u;
                            }
                            else
                            {
E_101c30fe:
                                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                edi = 0x103502b4u;
                                ecx = 7u;
                                cf = 0u;
                                pf = PARITY(0u);
                                af = 0u;
                                zf = 1u;
                                sf = 0u;
                                of = 0u;
                                while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                if (zf)
                                {
                                    edx = 0u;
                                }
                                else
                                {
E_101c3116:
                                    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                    edi = 0x103502acu;
                                    ecx = 7u;
                                    cf = 0u;
                                    pf = PARITY(0u);
                                    af = 0u;
                                    zf = 1u;
                                    sf = 0u;
                                    of = 0u;
                                    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                    if (zf)
                                    {
                                        edx = 0u;
                                    }
                                    else
                                    {
E_101c312e:
                                        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                        edi = 0x103502a4u;
                                        ecx = 7u;
                                        cf = 0u;
                                        pf = PARITY(0u);
                                        af = 0u;
                                        zf = 1u;
                                        sf = 0u;
                                        of = 0u;
                                        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                        if (zf)
                                        {
                                            edx = 0u;
                                        }
                                        else
                                        {
E_101c3146:
                                            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                            edi = 0x1035029cu;
                                            ecx = 7u;
                                            cf = 0u;
                                            pf = PARITY(0u);
                                            af = 0u;
                                            zf = 1u;
                                            sf = 0u;
                                            of = 0u;
                                            while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                            if (zf)
                                            {
                                                edx = 0u;
                                            }
                                            else
                                            {
E_101c315e:
                                                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                edi = 0x10350294u;
                                                ecx = 7u;
                                                cf = 0u;
                                                pf = PARITY(0u);
                                                af = 0u;
                                                zf = 1u;
                                                sf = 0u;
                                                of = 0u;
                                                while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                if (zf)
                                                {
                                                    edx = 0u;
                                                }
                                                else
                                                {
E_101c3176:
                                                    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                    edi = 0x10350288u;
                                                    ecx = 9u;
                                                    cf = 0u;
                                                    pf = PARITY(0u);
                                                    af = 0u;
                                                    zf = 1u;
                                                    sf = 0u;
                                                    of = 0u;
                                                    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                    if (zf)
                                                    {
                                                        edx = 0u;
                                                    }
                                                    else
                                                    {
E_101c318e:
                                                        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                        edi = 0x1035027cu;
                                                        ecx = 9u;
                                                        cf = 0u;
                                                        pf = PARITY(0u);
                                                        af = 0u;
                                                        zf = 1u;
                                                        sf = 0u;
                                                        of = 0u;
                                                        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                        if (zf)
                                                        {
                                                            edx = 0u;
                                                        }
                                                        else
                                                        {
E_101c31a6:
                                                            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                            edi = 0x10350270u;
                                                            ecx = 9u;
                                                            cf = 0u;
                                                            pf = PARITY(0u);
                                                            af = 0u;
                                                            zf = 1u;
                                                            sf = 0u;
                                                            of = 0u;
                                                            while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                            if (zf)
                                                            {
                                                                edx = 0u;
                                                            }
                                                            else
                                                            {
E_101c31be:
                                                                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                edi = 0x10350264u;
                                                                ecx = 9u;
                                                                cf = 0u;
                                                                pf = PARITY(0u);
                                                                af = 0u;
                                                                zf = 1u;
                                                                sf = 0u;
                                                                of = 0u;
                                                                while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                                if (zf)
                                                                {
                                                                    edx = 0u;
                                                                }
                                                                else
                                                                {
E_101c31d6:
                                                                    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                    edi = 0x10350258u;
                                                                    ecx = 9u;
                                                                    cf = 0u;
                                                                    pf = PARITY(0u);
                                                                    af = 0u;
                                                                    zf = 1u;
                                                                    sf = 0u;
                                                                    of = 0u;
                                                                    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                                    if (zf)
                                                                    {
                                                                        edx = 0u;
                                                                    }
                                                                    else
                                                                    {
E_101c31ee:
                                                                        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                        edi = 0x1035024cu;
                                                                        ecx = 9u;
                                                                        cf = 0u;
                                                                        pf = PARITY(0u);
                                                                        af = 0u;
                                                                        zf = 1u;
                                                                        sf = 0u;
                                                                        of = 0u;
                                                                        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                                        if (zf)
                                                                        {
                                                                            edx = 0u;
                                                                        }
                                                                        else
                                                                        {
E_101c3206:
                                                                            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                            edi = 0x10350240u;
                                                                            ecx = 9u;
                                                                            cf = 0u;
                                                                            pf = PARITY(0u);
                                                                            af = 0u;
                                                                            zf = 1u;
                                                                            sf = 0u;
                                                                            of = 0u;
                                                                            while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                                            if (zf)
                                                                            {
                                                                                edx = 0u;
                                                                            }
                                                                            else
                                                                            {
E_101c321e:
                                                                                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                                edi = 0x1037c928u;
                                                                                ecx = 8u;
                                                                                cf = 0u;
                                                                                pf = PARITY(0u);
                                                                                af = 0u;
                                                                                zf = 1u;
                                                                                sf = 0u;
                                                                                of = 0u;
                                                                                while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                                                if (zf)
                                                                                {
                                                                                    edx = 0u;
                                                                                }
                                                                                else
                                                                                {
E_101c3236:
                                                                                    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                                    edi = 0x1037cc18u;
                                                                                    ecx = 8u;
                                                                                    cf = 0u;
                                                                                    pf = PARITY(0u);
                                                                                    af = 0u;
                                                                                    zf = 1u;
                                                                                    sf = 0u;
                                                                                    of = 0u;
                                                                                    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                                                    if (zf)
                                                                                    {
                                                                                        edx = 0u;
                                                                                    }
                                                                                    else
                                                                                    {
E_101c324e:
                                                                                        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                                        edi = 0x1037cc10u;
                                                                                        ecx = 8u;
                                                                                        cf = 0u;
                                                                                        pf = PARITY(0u);
                                                                                        af = 0u;
                                                                                        zf = 1u;
                                                                                        sf = 0u;
                                                                                        of = 0u;
                                                                                        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                                                        if (zf)
                                                                                        {
                                                                                            edx = 0u;
                                                                                        }
                                                                                        else
                                                                                        {
E_101c3266:
                                                                                            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                                            edi = 0x1037cc04u;
                                                                                            ecx = 9u;
                                                                                            cf = 0u;
                                                                                            pf = PARITY(0u);
                                                                                            af = 0u;
                                                                                            zf = 1u;
                                                                                            sf = 0u;
                                                                                            of = 0u;
                                                                                            while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                                                            if (zf)
                                                                                            {
                                                                                                edx = 0u;
                                                                                            }
                                                                                            else
                                                                                            {
E_101c327e:
                                                                                                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                                                edi = 0x1037cbf4u;
                                                                                                ecx = 0xeu;
                                                                                                cf = 0u;
                                                                                                pf = PARITY(0u);
                                                                                                af = 0u;
                                                                                                zf = 1u;
                                                                                                sf = 0u;
                                                                                                of = 0u;
                                                                                                while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                                                                if (zf)
                                                                                                {
                                                                                                    edx = 0u;
                                                                                                }
                                                                                                else
                                                                                                {
E_101c3296:
                                                                                                    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                                                    edi = 0x1037cbe8u;
                                                                                                    ecx = 9u;
                                                                                                    cf = 0u;
                                                                                                    pf = PARITY(0u);
                                                                                                    af = 0u;
                                                                                                    zf = 1u;
                                                                                                    sf = 0u;
                                                                                                    of = 0u;
                                                                                                    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                                                                                                    if (zf)
                                                                                                    {
                                                                                                        edx = 0u;
                                                                                                    }
                                                                                                    else
                                                                                                    {
E_101c32ae:
                                                                                                        t5 = ecx;
                                                                                                        edi = 0x1037cbe4u;
                                                                                                        eax = 0u;
                                                                                                        ecx = 0xffffffffu;
                                                                                                        cf = 0u;
                                                                                                        pf = PARITY(0xffu);
                                                                                                        af = 0u;
                                                                                                        zf = 0u;
                                                                                                        sf = 1u;
                                                                                                        of = 0u;
                                                                                                        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                                                                                                        t6 = ~ecx - 1u;
                                                                                                        xi_st32(pnx_sp0 + (-600), (uint32_t)(t6));
                                                                                                        xi_st32(pnx_sp0 + (-604), (uint32_t)(0x1037cbe4u));
                                                                                                        xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532))));
                                                                                                        *out_eax = eax;
                                                                                                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                                                        *out_edx = 0u;
                                                                                                        xi_st32(pnx_sp0 + (584), xi_ld32(pnx_sp0 + (-588)));
                                                                                                        t7 = fn_10312980((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532)), 0x1037cbe4u, t6, 0u);
                                                                                                        t8 = in_ecx;
                                                                                                        t9 = in_edx;
                                                                                                        eax = t7;
                                                                                                        ecx = t8;
                                                                                                        edx = t9;
E_101c32cb:
                                                                                                        if (eax == 0u)
                                                                                                        {
                                                                                                            loc_24c = xi_ld32(pnx_sp0 + (-588));
                                                                                                            loc_250 = xi_ld32(pnx_sp0 + (-592));
                                                                                                            loc_244 = xi_ld32(pnx_sp0 + (-580));
                                                                                                            loc_254 = xi_ld32(pnx_sp0 + (-596));
                                                                                                        }
                                                                                                        else
                                                                                                        {
E_101c32d2:
                                                                                                            edi = 0x1037cbdcu;
                                                                                                            eax = 0u;
                                                                                                            ecx = 0xffffffffu;
                                                                                                            cf = 0u;
                                                                                                            pf = PARITY(0u);
                                                                                                            af = 0u;
                                                                                                            zf = 1u;
                                                                                                            sf = 0u;
                                                                                                            of = 0u;
                                                                                                            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                                                                                                            t10 = ~ecx - 1u;
                                                                                                            xi_st32(pnx_sp0 + (-600), (uint32_t)(t10));
                                                                                                            xi_st32(pnx_sp0 + (-604), (uint32_t)(0x1037cbdcu));
                                                                                                            xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532))));
                                                                                                            *out_eax = eax;
                                                                                                            *out_ecx = t10;
                                                                                                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
                                                                                                            xi_st32(pnx_sp0 + (588), xi_ld32(pnx_sp0 + (-588)));
                                                                                                            t11 = fn_10312980((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532)), 0x1037cbdcu, t10, 0u);
                                                                                                            t12 = in_ecx;
                                                                                                            t13 = in_edx;
                                                                                                            eax = t11;
                                                                                                            ecx = t12;
                                                                                                            edx = t13;
E_101c32f1:
                                                                                                            if (eax == 0u)
                                                                                                            {
                                                                                                                loc_24c = xi_ld32(pnx_sp0 + (-588));
                                                                                                                loc_250 = xi_ld32(pnx_sp0 + (-592));
                                                                                                                loc_244 = xi_ld32(pnx_sp0 + (-580));
                                                                                                                loc_254 = xi_ld32(pnx_sp0 + (-596));
                                                                                                            }
                                                                                                            else
                                                                                                            {
E_101c32f8:
                                                                                                                if (ebx == 0u)
                                                                                                                {
                                                                                                                    esi = ebx;
                                                                                                                    goto L_101c330e;
                                                                                                                }
                                                                                                                esi = ebx;
L_101c32fe: ;
E_101c32fe:
                                                                                                                if (xi_ld32(XI_PTR(unsigned char *, esi) + (320)) == 0u)
                                                                                                                {
                                                                                                                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (320));
                                                                                                                    goto L_101c330e;
                                                                                                                }
                                                                                                                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (320));
E_101c3308:
                                                                                                                if (eax != 0u)
                                                                                                                {
                                                                                                                    esi = eax;
                                                                                                                    goto L_101c32fe;
                                                                                                                }
                                                                                                                esi = eax;
L_101c330e: ;
E_101c330e:
                                                                                                                xi_st32(pnx_sp0 + (-600), (uint32_t)(0x144u));
                                                                                                                *out_eax = eax;
                                                                                                                xi_st32(pnx_sp0 + (588), xi_ld32(pnx_sp0 + (-588)));
                                                                                                                t14 = Allocator_Generic(0x144u, in_eax, edx, &pnx_callee_edx);
                                                                                                                t15 = in_edx;
                                                                                                                eax = t14;
                                                                                                                edx = t15;
E_101c3318:
                                                                                                                if (eax == 0u)
                                                                                                                {
E_101c332f:
                                                                                                                    eax = 0u;
                                                                                                                }
                                                                                                                else
                                                                                                                {
E_101c331f:
                                                                                                                    xi_st8(XI_PTR(unsigned char *, eax) + (44), (uint8_t)(0u));
                                                                                                                    xi_st32(XI_PTR(unsigned char *, eax) + (320), (uint32_t)(0u));
                                                                                                                }
E_101c3331:
                                                                                                                if (esi == 0u)
                                                                                                                {
E_101c333d:
                                                                                                                    ebx = eax;
                                                                                                                }
                                                                                                                else
                                                                                                                {
E_101c3335:
                                                                                                                    xi_st32(XI_PTR(unsigned char *, esi) + (320), (uint32_t)(eax));
                                                                                                                }
E_101c333f:
                                                                                                                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
                                                                                                                edi = eax;
                                                                                                                ecx = 0x50u;
                                                                                                                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                                                                                                                loc_24c = xi_ld32(pnx_sp0 + (-588));
                                                                                                                loc_250 = xi_ld32(pnx_sp0 + (-592));
                                                                                                                loc_244 = xi_ld32(pnx_sp0 + (-580));
                                                                                                                loc_254 = xi_ld32(pnx_sp0 + (-596));
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
E_101c334c:
    xi_st32(pnx_sp0 + (-600), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(loc_244));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (588), xi_ld32(pnx_sp0 + (-596)));
    t16 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(ebp))(loc_244, loc_244, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576)));
    t17 = in_ecx;
    t18 = in_edx;
    eax = t16;
    ecx = t17;
    edx = t18;
E_101c3358:
    if (eax != 0u)
    {
        loc_24c = xi_ld32(pnx_sp0 + (-588));
        loc_250 = xi_ld32(pnx_sp0 + (-592));
        loc_244 = xi_ld32(pnx_sp0 + (-580));
        loc_254 = xi_ld32(pnx_sp0 + (-596));
        goto L_101c3056;
    }
E_101c3360:
    t19 = xi_ld32(pnx_sp0 + (-580));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(t19));
    *out_ecx = ecx;
    *out_edx = t19;
    xi_st32(pnx_sp0 + (596), xi_ld32(pnx_sp0 + (-596)));
    ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032911cu)))(t19);   /* kernel32.dll!FindClose */
    t20 = in_ecx;
    t21 = in_edx;
    ecx = t20;
    edx = t21;
E_101c336b:
    if (ebx != 0u)
    {
        eax = ebx;
        esi = ebx;
E_101c3373:
L_101c3381: ;
E_101c3381:
        xi_st32(pnx_sp0 + (-600), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-604), (uint32_t)(eax + 0x2cu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (596), xi_ld32(pnx_sp0 + (-596)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(arg2))(eax + 0x2cu, arg3);
        t22 = in_ecx;
        t23 = in_edx;
        ecx = t22;
        edx = t23;
E_101c3388:
        t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (320));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (320)) != 0u)
        {
            eax = t24;
            esi = t24;
            goto L_101c3381;
        }
    }
E_101c3397:
    if (ebx == 0u) goto L_101c33c5;
    eax = 0u;
    esi = ebx;
L_101c339f: ;
E_101c339f:
    if (eax != 0u)
    {
E_101c33a3:
        xi_st32(pnx_sp0 + (-600), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (596), xi_ld32(pnx_sp0 + (-596)));
        operator_delete(eax, in_eax);
        t25 = in_ecx;
        t26 = in_edx;
        ecx = t25;
        edx = t26;
E_101c33a9: ;
    }
E_101c33ac:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (320)) != 0u)
    {
        eax = esi;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (320));
        goto L_101c339f;
    }
    eax = esi;
E_101c33b8:
    if (eax != 0u)
    {
E_101c33bc:
        xi_st32(pnx_sp0 + (-600), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (596), xi_ld32(pnx_sp0 + (-596)));
        operator_delete(eax, in_eax);
E_101c33c2: ;
    }
L_101c33c5: ;
E_101c33c5:
    *out_ebx = xi_ld32(pnx_sp0 + (-584));
    *out_esi = xi_ld32(pnx_sp0 + (-592));
    *out_edi = xi_ld32(pnx_sp0 + (-596));
    *out_ebp = xi_ld32(pnx_sp0 + (-588));
    return 1u;
    return eax;
}
