/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f7a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_do_read_interlace_102f7a00.h"

void D3DX_png_do_read_interlace(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0xb, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    case 0x102f7a11u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f7a11;
    case 0x102f7a1du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_102f7a1d;
    case 0x102f7a40u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f7a40;
    case 0x102f7a47u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f7a47;
    case 0x102f7a4bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f7a4b;
    case 0x102f7a71u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7a71;
    case 0x102f7a8eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102f7a8e;
    case 0x102f7a91u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102f7a91;
    case 0x102f7ab0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102f7ab0;
    case 0x102f7ac0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f7ac0;
    case 0x102f7ac5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f7ac5;
    case 0x102f7b05u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7b05;
    case 0x102f7b18u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7b18;
    case 0x102f7b1du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f7b1d;
    case 0x102f7b20u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7b20;
    case 0x102f7b3du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102f7b3d;
    case 0x102f7b44u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102f7b44;
    case 0x102f7b48u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f7b48;
    case 0x102f7b4du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7b4d;
    case 0x102f7b53u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7b53;
    case 0x102f7b5au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7b5a;
    case 0x102f7b5eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7b5e;
    case 0x102f7b6bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7b6b;
    case 0x102f7b70u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f7b70;
    case 0x102f7bacu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7bac;
    case 0x102f7bbfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7bbf;
    case 0x102f7bc4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f7bc4;
    case 0x102f7bc7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7bc7;
    case 0x102f7be4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102f7be4;
    case 0x102f7bebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102f7beb;
    case 0x102f7befu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f7bef;
    case 0x102f7bf4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7bf4;
    case 0x102f7bfau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7bfa;
    case 0x102f7c01u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7c01;
    case 0x102f7c05u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7c05;
    case 0x102f7c12u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7c12;
    case 0x102f7c17u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102f7c17;
    case 0x102f7c4bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7c4b;
    case 0x102f7c5eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7c5e;
    case 0x102f7c63u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f7c63;
    case 0x102f7c66u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7c66;
    case 0x102f7c83u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102f7c83;
    case 0x102f7c8au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102f7c8a;
    case 0x102f7c8du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f7c8d;
    case 0x102f7c92u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7c92;
    case 0x102f7c98u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7c98;
    case 0x102f7c9fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7c9f;
    case 0x102f7ca2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7ca2;
    case 0x102f7cafu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7caf;
    case 0x102f7cc6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7cc6;
    case 0x102f7cc7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f7cc7;
    default: break;
    }
E_102f7a00:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if (arg_0x8 == 0u)
    {
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
    }
    else
    {
        ecx = arg_0x8;
E_102f7a11:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
        if (arg1 == 0u)
        {
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            loc_4 = in_ebp;
            loc_20 = in_edi;
        }
        else
        {
E_102f7a1d:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
            t1 = xi_ld32(XI_PTR(unsigned char *, 0x10348928u + arg3 * 4u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
            t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (11));
            if (t2 == 1u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * xi_ld32(XI_PTR(unsigned char *, 0x10348928u + arg3 * 4u));
                loc_10 = t1;
E_102f7c17:
                t25 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(7u));
                t26 = 7u - (eax - 1u & 7u);
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t26));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(7u));
                t27 = 7u - (edx - 1u & 7u);
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t27));
                if (eax == 0u)
                {
                    loc_4 = in_ebp;
                    loc_20 = in_edi;
                    loc_24 = in_ebx;
                    loc_28 = in_esi;
                    goto L_102f7caf;
                }
                esi = ecx + ((edx - 1u) >> 3u);
                edi = ecx + ((eax - 1u) >> 3u);
                ecx = t27;
                cf = 0u;
                pf = PARITY((uint8_t)eax);
                zf = eax == 0u;
                sf = (int32_t)eax < 0;
                of = 0u;
                loc_4 = in_ebp;
                loc_20 = in_edi;
                loc_24 = in_ebx;
                loc_28 = in_esi;
                loc_14 = 0u;
                loc_c = t26;
                loc_8 = t27;
L_102f7c4b: ;
E_102f7c4b:
                t28 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                arg_0xb = (uint32_t)(((loc_c & 0x1fu) != 0u ? t28 >> (loc_c & 0x1fu) : t28) & 1u);
                if ((int32_t)loc_10 > 0)
                {
                    eax = (eax & 0xffffff00u) | (((loc_c & 0x1fu) != 0u ? t28 >> (loc_c & 0x1fu) : t28) & 1u);
                    ecx = loc_10;
E_102f7c5e:
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
                    loc_18 = ecx;
L_102f7c66: ;
E_102f7c66:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(7u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(((uint8_t)(uint32_t)((int32_t)0x7f7fu >> ((7u - loc_8 & 0x1fu) < 0x20u ? 7u - loc_8 & 0x1fu : 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, esi) + (0))) | ((loc_8 & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (loc_8 & 0x1fu)) : (uint8_t)eax))));
                    if (loc_8 != 7u)
                    {
                        eax = (eax & 0xffffff00u) | (uint8_t)((loc_8 & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (loc_8 & 0x1fu)) : (uint8_t)eax);
E_102f7c8a:
                        t30 = xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(t30 + 1u));
                        loc_8 = t30 + 1u;
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | (uint8_t)((loc_8 & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (loc_8 & 0x1fu)) : (uint8_t)eax);
E_102f7c83:
                        t29 = xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                        esi = esi - 1u;
                        loc_8 = 0u;
                    }
E_102f7c8d:
                    t31 = xi_ld32(pnx_sp0 + (-24));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t31 - 1u));
                    if (t31 != 1u)
                    {
                        loc_18 = t31 - 1u;
                        goto L_102f7c63;
                    }
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
E_102f7c92:
                if (loc_c != 7u)
                {
E_102f7c9f:
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
                    loc_c = loc_c + 1u;
                }
                else
                {
E_102f7c98:
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                    edi = edi - 1u;
                    loc_c = 0u;
                }
E_102f7ca2:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
                if (loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))
                {
                    eax = arg1;
                    ecx = loc_14 + 1u;
                    cf = loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    pf = PARITY((uint8_t)(loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
                    zf = loc_14 + 1u == xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    sf = (int32_t)(loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) < 0;
                    of = ((loc_14 + 1u ^ xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) & (loc_14 + 1u ^ loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))) >> 0x1fu;
                    loc_14 = loc_14 + 1u;
                    goto L_102f7c4b;
                }
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * xi_ld32(XI_PTR(unsigned char *, 0x10348928u + arg3 * 4u));
                esi = t2;
                edi = t2 - 1u;
                loc_10 = t1;
E_102f7a40:
                if (edi == 1u)
                {
E_102f7b70:
                    t18 = xi_ld32(pnx_sp0 + (-20));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
                    t19 = -((eax - 1u & 3u) * 2u) + 6u;
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(t19));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
                    t20 = -((edx - 1u & 3u) * 2u) + 6u;
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t20));
                    if (eax == 0u)
                    {
                        loc_4 = in_ebp;
                        loc_20 = in_edi;
                        loc_24 = in_ebx;
                        loc_28 = in_esi;
                        goto L_102f7caf;
                    }
                    esi = ecx + ((edx - 1u) >> 2u);
                    edi = ecx + ((eax - 1u) >> 2u);
                    ecx = t20;
                    cf = 0u;
                    pf = PARITY((uint8_t)eax);
                    zf = eax == 0u;
                    sf = (int32_t)eax < 0;
                    of = 0u;
                    loc_4 = in_ebp;
                    loc_20 = in_edi;
                    loc_24 = in_ebx;
                    loc_28 = in_esi;
                    loc_14 = 0u;
                    loc_c = t19;
                    loc_8 = t20;
L_102f7bac: ;
E_102f7bac:
                    t21 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                    arg_0xb = (uint32_t)(((loc_c & 0x1fu) != 0u ? t21 >> (loc_c & 0x1fu) : t21) & 3u);
                    if ((int32_t)loc_10 > 0)
                    {
                        eax = (eax & 0xffffff00u) | (((loc_c & 0x1fu) != 0u ? t21 >> (loc_c & 0x1fu) : t21) & 3u);
                        ecx = loc_10;
E_102f7bbf:
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
                        loc_18 = ecx;
L_102f7bc7: ;
E_102f7bc7:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(6u));
                        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(((uint8_t)(uint32_t)((int32_t)0x3f3fu >> ((6u - loc_8 & 0x1fu) < 0x20u ? 6u - loc_8 & 0x1fu : 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, esi) + (0))) | ((loc_8 & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (loc_8 & 0x1fu)) : (uint8_t)eax))));
                        if (loc_8 != 6u)
                        {
                            eax = (eax & 0xffffff00u) | (uint8_t)((loc_8 & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (loc_8 & 0x1fu)) : (uint8_t)eax);
E_102f7beb:
                            t23 = xi_ld32(pnx_sp0 + (-8));
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(t23 + 2u));
                            loc_8 = t23 + 2u;
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | (uint8_t)((loc_8 & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (loc_8 & 0x1fu)) : (uint8_t)eax);
E_102f7be4:
                            t22 = xi_ld32(pnx_sp0 + (-8));
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                            esi = esi - 1u;
                            loc_8 = 0u;
                        }
E_102f7bef:
                        t24 = xi_ld32(pnx_sp0 + (-24));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(t24 - 1u));
                        if (t24 != 1u)
                        {
                            loc_18 = t24 - 1u;
                            goto L_102f7bc4;
                        }
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                    }
E_102f7bf4:
                    if (loc_c != 6u)
                    {
E_102f7c01:
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 2u));
                        loc_c = loc_c + 2u;
                    }
                    else
                    {
E_102f7bfa:
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                        edi = edi - 1u;
                        loc_c = 0u;
                    }
E_102f7c05:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
                    if (loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))
                    {
                        eax = arg1;
                        ecx = loc_14 + 1u;
                        cf = loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        pf = PARITY((uint8_t)(loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
                        zf = loc_14 + 1u == xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        sf = (int32_t)(loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) < 0;
                        of = ((loc_14 + 1u ^ xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) & (loc_14 + 1u ^ loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))) >> 0x1fu;
                        loc_14 = loc_14 + 1u;
                        goto L_102f7bac;
                    }
E_102f7c12: ;
                }
                else
                {
                    edi = edi - 1u;
E_102f7a47:
                    if (edi == 2u)
                    {
E_102f7ac5:
                        t11 = xi_ld32(pnx_sp0 + (-20));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                        t12 = (eax - 1u & 1u) << 2u;
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(4u - t12));
                        t13 = (edx - 1u & 1u) << 2u;
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(4u - t13));
                        if (eax == 0u)
                        {
                            loc_4 = in_ebp;
                            loc_20 = in_edi;
                            loc_24 = in_ebx;
                            loc_28 = in_esi;
                            goto L_102f7caf;
                        }
                        esi = ecx + ((edx - 1u) >> 1u);
                        edi = ecx + ((eax - 1u) >> 1u);
                        ecx = 4u - t13;
                        cf = 0u;
                        pf = PARITY((uint8_t)eax);
                        zf = eax == 0u;
                        sf = (int32_t)eax < 0;
                        of = 0u;
                        loc_4 = in_ebp;
                        loc_20 = in_edi;
                        loc_24 = in_ebx;
                        loc_28 = in_esi;
                        loc_14 = 0u;
                        loc_c = 4u - t12;
                        loc_8 = 4u - t13;
L_102f7b05: ;
E_102f7b05:
                        t14 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                        arg_0xb = (uint32_t)(((loc_c & 0x1fu) != 0u ? t14 >> (loc_c & 0x1fu) : t14) & 0xfu);
                        if ((int32_t)loc_10 > 0)
                        {
                            eax = (eax & 0xffffff00u) | (((loc_c & 0x1fu) != 0u ? t14 >> (loc_c & 0x1fu) : t14) & 0xfu);
                            ecx = loc_10;
E_102f7b18:
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
                            loc_18 = ecx;
L_102f7b20: ;
E_102f7b20:
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(((uint8_t)(uint32_t)((int32_t)0xf0fu >> ((4u - loc_8 & 0x1fu) < 0x20u ? 4u - loc_8 & 0x1fu : 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, esi) + (0))) | ((loc_8 & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (loc_8 & 0x1fu)) : (uint8_t)eax))));
                            if (loc_8 != 4u)
                            {
                                eax = (eax & 0xffffff00u) | (uint8_t)((loc_8 & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (loc_8 & 0x1fu)) : (uint8_t)eax);
E_102f7b44:
                                t16 = xi_ld32(pnx_sp0 + (-8));
                                xi_st32(pnx_sp0 + (-8), (uint32_t)(t16 + 4u));
                                loc_8 = t16 + 4u;
                            }
                            else
                            {
                                eax = (eax & 0xffffff00u) | (uint8_t)((loc_8 & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (loc_8 & 0x1fu)) : (uint8_t)eax);
E_102f7b3d:
                                t15 = xi_ld32(pnx_sp0 + (-8));
                                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                                esi = esi - 1u;
                                loc_8 = 0u;
                            }
E_102f7b48:
                            t17 = xi_ld32(pnx_sp0 + (-24));
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(t17 - 1u));
                            if (t17 != 1u)
                            {
                                loc_18 = t17 - 1u;
                                goto L_102f7b1d;
                            }
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                            loc_24 = xi_ld32(pnx_sp0 + (-36));
                            loc_28 = xi_ld32(pnx_sp0 + (-40));
                            loc_10 = xi_ld32(pnx_sp0 + (-16));
                            loc_14 = xi_ld32(pnx_sp0 + (-20));
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                        }
E_102f7b4d:
                        if (loc_c != 4u)
                        {
E_102f7b5a:
                            xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 4u));
                            loc_c = loc_c + 4u;
                        }
                        else
                        {
E_102f7b53:
                            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                            edi = edi - 1u;
                            loc_c = 0u;
                        }
E_102f7b5e:
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
                        if (loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))
                        {
                            eax = arg1;
                            ecx = loc_14 + 1u;
                            cf = loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                            pf = PARITY((uint8_t)(loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
                            zf = loc_14 + 1u == xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                            sf = (int32_t)(loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) < 0;
                            of = ((loc_14 + 1u ^ xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) & (loc_14 + 1u ^ loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))) >> 0x1fu;
                            loc_14 = loc_14 + 1u;
                            goto L_102f7b05;
                        }
E_102f7b6b: ;
                    }
                    else
                    {
E_102f7a4b:
                        t3 = xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(esi >> 3u));
                        t4 = arg_0x8 + (edx - 1u) * (esi >> 3u);
                        arg_0x8 = (uint32_t)(t4);
                        if (eax == 0u)
                        {
                            loc_4 = in_ebp;
                            loc_20 = in_edi;
                            loc_24 = in_ebx;
                            loc_28 = in_esi;
                            goto L_102f7caf;
                        }
                        ebx = ecx + (eax - 1u) * (esi >> 3u);
                        loc_4 = in_ebp;
                        loc_20 = in_edi;
                        loc_24 = in_ebx;
                        loc_28 = in_esi;
                        loc_8 = 0u;
                        loc_c = esi >> 3u;
L_102f7a71: ;
E_102f7a71:
                        esi = ebx;
                        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
                        ecx = loc_c >> 2u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        t5 = xi_ld32(pnx_sp0 + (-16));
                        ecx = loc_c & 3u;
                        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                        if ((int32_t)t5 > 0)
                        {
                            eax = t5;
E_102f7a8e:
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
                            loc_14 = eax;
L_102f7a91: ;
E_102f7a91:
                            t6 = xi_ld32(pnx_sp0 + (-12));
                            t7 = arg_0x8;
                            t8 = arg_0x8;
                            arg_0x8 = (uint32_t)(t7 - t6);
                            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
                            edi = t8;
                            ecx = t6 >> 2u;
                            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                            t9 = xi_ld32(pnx_sp0 + (-20));
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(t9 - 1u));
                            ecx = t6 & 3u;
                            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                            if (t9 != 1u)
                            {
                                loc_14 = xi_ld32(pnx_sp0 + (-20));
                                goto L_102f7a91;
                            }
                        }
E_102f7ab0:
                        t10 = xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(t10 + 1u));
                        if (t10 + 1u < xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))
                        {
                            ebx = ebx - xi_ld32(pnx_sp0 + (-12));
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                            loc_24 = xi_ld32(pnx_sp0 + (-36));
                            loc_28 = xi_ld32(pnx_sp0 + (-40));
                            loc_10 = xi_ld32(pnx_sp0 + (-16));
                            loc_8 = t10 + 1u;
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                            goto L_102f7a71;
                        }
E_102f7ac0:
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                    }
                }
            }
L_102f7caf: ;
E_102f7caf:
            t32 = xi_ld8(XI_PTR(unsigned char *, arg1) + (11));
            xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edx));
            t33 = (t32 * edx + 7u) >> 3u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t33));
            ebx = xi_ld32(pnx_sp0 + (-36));
            esi = loc_28;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
E_102f7cc6:
        edi = loc_20;
    }
E_102f7cc7:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return;
L_102f7b1d: ;
E_102f7b1d:
    eax = (eax & 0xffffff00u) | arg_0xb;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_102f7b20;
L_102f7bc4: ;
E_102f7bc4:
    eax = (eax & 0xffffff00u) | arg_0xb;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_102f7bc7;
L_102f7c63: ;
E_102f7c63:
    eax = (eax & 0xffffff00u) | arg_0xb;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_102f7c66;
}
