/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d4535.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXLoadSurfaceFromSurface_102d4535.h"
#include "CD3DXLockSurface_ctor_102e0f8c.h"
#include "CD3DXLockSurface_dtor_102e1021.h"

uint32_t D3DXLoadSurfaceFromSurface(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t loc_c;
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
    case 0x102d4549u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d4549;
    case 0x102d454fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d454f;
    case 0x102d4559u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d4559;
    case 0x102d4562u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-172)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d4562;
    case 0x102d456cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-172)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d456c;
    case 0x102d457du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-172)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d457d;
    case 0x102d4587u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-172)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d4587;
    case 0x102d4591u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-172)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d4591;
    case 0x102d4599u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-172)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d4599;
    case 0x102d45a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-172)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d45a1;
    case 0x102d45b0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-172)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d45b0;
    case 0x102d45b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-172)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d45b7;
    case 0x102d45c3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_esi = xi_ld32(pnx_sp0 + (-164)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-172)); *out_esi = xi_ld32(pnx_sp0 + (-164)); goto E_102d45c3;
    case 0x102d45d0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d45d0;
    case 0x102d45e4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d45e4;
    case 0x102d45ebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d45eb;
    case 0x102d45fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102d45fa;
    case 0x102d4604u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d4604;
    case 0x102d461bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102d461b;
    case 0x102d4625u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102d4625;
    case 0x102d4632u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102d4632;
    case 0x102d463cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d463c;
    case 0x102d4643u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d4643;
    case 0x102d465bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d465b;
    case 0x102d4664u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d4664;
    case 0x102d466eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d466e;
    case 0x102d4672u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d4672;
    case 0x102d467au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d467a;
    case 0x102d467fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d467f;
    case 0x102d4695u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d4695;
    case 0x102d4699u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d4699;
    case 0x102d469du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d469d;
    case 0x102d46c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d46c1;
    case 0x102d46c5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d46c5;
    case 0x102d46c7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d46c7;
    case 0x102d46c9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d46c9;
    case 0x102d46d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d46d1;
    default: break;
    }
E_102d4535:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-216), xi_ld32(pnx_sp0 + (-164)));

    t1 = (CD3DXLockSurface_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)))), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_102d4549:
    if (arg1 != 0u)
    {
E_102d4559:
        xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(in_edi));
        if (arg_0x10 != 0u)
        {
            ebx = arg_0x10;
E_102d456c:
            if ((uint16_t)arg_0x1c == 5u)
            {
                loc_4 = in_ebp;
                loc_a4 = in_esi;
                loc_a8 = in_ebx;
                loc_ac = in_edi;
                goto L_102d4672;
            }
E_102d457d:
            t3 = arg_0x20;
            if (t3 != 0u)
            {
                loc_4 = in_ebp;
                loc_a4 = in_esi;
                loc_a8 = in_ebx;
                loc_ac = in_edi;
                goto L_102d4672;
            }
E_102d4587:
            if (arg2 == arg_0x14) goto L_102d45b0;
            edi = arg_0x14;
E_102d4591:
            if (arg2 == 0u)
            {
                loc_4 = in_ebp;
                loc_a4 = in_esi;
                loc_a8 = in_ebx;
                loc_ac = in_edi;
                goto L_102d4672;
            }
E_102d4599:
            if (edi == 0u)
            {
                loc_4 = in_ebp;
                loc_a4 = in_esi;
                loc_a8 = in_ebx;
                loc_ac = in_edi;
                goto L_102d4672;
            }
E_102d45a1:
            esi = arg2;
            ecx = 0x100u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
            if (!zf)
            {
                loc_4 = in_ebp;
                loc_a4 = in_esi;
                loc_a8 = in_ebx;
                loc_ac = in_edi;
                goto L_102d4672;
            }
L_102d45b0: ;
E_102d45b0:
            if (arg3 == 0u)
            {
E_102d45c3:
                xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                xi_st32(pnx_sp0 + (-180), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-172)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-84))));
E_102d45d0:
                t4 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                t5 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                t6 = xi_ld32(pnx_sp0 + (-60));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
                t7 = xi_ld32(pnx_sp0 + (-56));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
                edx = t6;
                loc_14 = 0u;
                loc_10 = 0u;
                loc_c = t6;
                loc_8 = t7;
            }
            else
            {
E_102d45b7:
                esi = arg3;
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                edx = xi_ld32(pnx_sp0 + (-12));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
E_102d45e4:
            if (arg_0x18 == 0u)
            {
E_102d45fa:
                xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                xi_st32(pnx_sp0 + (-180), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-84))));
E_102d4604:
                t8 = xi_ld32(pnx_sp0 + (-36));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                t9 = xi_ld32(pnx_sp0 + (-32));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                t10 = xi_ld32(pnx_sp0 + (-60));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
                t11 = xi_ld32(pnx_sp0 + (-56));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t11));
                eax = t10;
                ecx = t11;
                edx = xi_ld32(pnx_sp0 + (-12));
                loc_24 = 0u;
                loc_20 = 0u;
            }
            else
            {
                esi = arg_0x18;
E_102d45eb:
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                eax = xi_ld32(pnx_sp0 + (-28));
                ecx = xi_ld32(pnx_sp0 + (-24));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
E_102d461b:
            if (edx - xi_ld32(pnx_sp0 + (-20)) != eax - loc_24)
            {
                edx = edx - xi_ld32(pnx_sp0 + (-20));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_a4 = xi_ld32(pnx_sp0 + (-164));
                loc_a8 = xi_ld32(pnx_sp0 + (-168));
                loc_ac = xi_ld32(pnx_sp0 + (-172));
                goto L_102d4672;
            }
            edx = edx - xi_ld32(pnx_sp0 + (-20));
E_102d4625:
            if (xi_ld32(pnx_sp0 + (-8)) - xi_ld32(pnx_sp0 + (-16)) != ecx - loc_20)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_a4 = xi_ld32(pnx_sp0 + (-164));
                loc_a8 = xi_ld32(pnx_sp0 + (-168));
                loc_ac = xi_ld32(pnx_sp0 + (-172));
                goto L_102d4672;
            }
E_102d4632:
            xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(ebx));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
            *out_edx = edx;
            t12 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
            xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

            t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
            t14 = in_ecx;
            t15 = machine_edx;
            eax = t13;
            ecx = t14;
            edx = t15;
E_102d463c:
            xi_st32(pnx_sp0 + (-176), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

            pnx_gcall(0x102daf63u, 0x0u, 0u, 0u, 0u, 1u, 1u);
E_102d4643:
            xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(ebx));
            t16 = arg_0x10;
            xi_st32(pnx_sp0 + (-196), (uint32_t)(t16));
            *out_eax = t16;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            t17 = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
            xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

            t18 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (112))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), 1u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            t19 = in_ecx;
            t20 = machine_edx;
            eax = t18;
            ecx = t19;
            edx = t20;
E_102d465b:
            xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

            pnx_gcall(0x102daf63u, 0x0u, 0u, 0u, 0u, 1u, 0u);
            t21 = machine_edx;
            edx = t21;
            esi = eax;
E_102d4664:
            t22 = arg_0x10;
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t22));
            *out_eax = t22;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

            t23 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0))), (uint32_t)(uintptr_t)(t22));
            t24 = machine_edx;
            eax = t23;
            edx = t24;
E_102d466e:
            if ((int32_t)esi >= 0) goto L_102d46c5;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_a4 = xi_ld32(pnx_sp0 + (-164));
            loc_a8 = xi_ld32(pnx_sp0 + (-168));
            loc_ac = xi_ld32(pnx_sp0 + (-172));
L_102d4672: ;
E_102d4672:
            if (arg1 != ebx)
            {
                eax = 1u;
            }
            else
            {
E_102d467a:
                eax = 0x10001u;
            }
E_102d467f:
            xi_st32(pnx_sp0 + (-176), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
            t25 = arg_0x18;
            xi_st32(pnx_sp0 + (-184), (uint32_t)(t25));
            t26 = arg_0x14;
            xi_st32(pnx_sp0 + (-188), (uint32_t)(t26));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
            xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));

            t27 = pnx_gcall(0x102e1026u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t25), 0u, (uint32_t)(uintptr_t)(eax));
            t28 = in_ecx;
            t29 = machine_edx;
            eax = t27;
            ecx = t28;
            edx = t29;
E_102d4695:
            if ((int32_t)eax >= 0) goto L_102d469d;
L_102d4699: ;
E_102d4699:
            esi = eax;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_a4 = xi_ld32(pnx_sp0 + (-164));
            loc_a8 = xi_ld32(pnx_sp0 + (-168));
            loc_ac = xi_ld32(pnx_sp0 + (-172));
        }
        else
        {
E_102d4562:
            esi = 0x8876086cu;
            loc_4 = in_ebp;
            loc_a4 = in_esi;
            loc_a8 = in_ebx;
            loc_ac = in_edi;
        }
L_102d46c7: ;
E_102d46c7:
        ebx = loc_a8;
        edi = loc_ac;
    }
    else
    {
E_102d454f:
        ebx = in_ebx;
        esi = 0x8876086cu;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_a4 = in_esi;
    }
E_102d46c9:
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-164)));

    CD3DXLockSurface_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))), edx, &pnx_callee_edx);
    t38 = machine_edx;
    edx = t38;
E_102d46d1:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return esi;
L_102d469d: ;
E_102d469d:
    t30 = arg_0x20;
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t30));
    t31 = arg_0x1c;
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))));
    t32 = arg_0x14;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t32));
    t33 = xi_ld32(pnx_sp0 + (-152));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t33));
    t34 = xi_ld32(pnx_sp0 + (-156));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t34));
    t35 = xi_ld32(pnx_sp0 + (-160));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-172)));

    t36 = pnx_gcall(0x102d2888u, 0x0u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t35), (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))), (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(t30));
    t37 = machine_edx;
    eax = t36;
    edx = t37;
E_102d46c1:
    if ((int32_t)eax < 0) goto L_102d4699;
L_102d46c5: ;
E_102d46c5:
    esi = 0u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_a4 = xi_ld32(pnx_sp0 + (-164));
    loc_a8 = xi_ld32(pnx_sp0 + (-168));
    loc_ac = xi_ld32(pnx_sp0 + (-172));
    goto L_102d46c7;
    return eax;
}
