/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c1c79.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_expand_102c1c79.h"

void png_do_expand(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x102c1c91u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1c91;
    case 0x102c1c98u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1c98;
    case 0x102c1c9eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1c9e;
    case 0x102c1ca0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1ca0;
    case 0x102c1cb2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1cb2;
    case 0x102c1cbcu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1cbc;
    case 0x102c1cbfu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1cbf;
    case 0x102c1cc7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1cc7;
    case 0x102c1cf6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1cf6;
    case 0x102c1cf9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1cf9;
    case 0x102c1d15u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1d15;
    case 0x102c1d18u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1d18;
    case 0x102c1d23u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1d23;
    case 0x102c1d28u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1d28;
    case 0x102c1d55u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1d55;
    case 0x102c1d58u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1d58;
    case 0x102c1d7eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1d7e;
    case 0x102c1d83u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1d83;
    case 0x102c1d85u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1d85;
    case 0x102c1d90u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1d90;
    case 0x102c1d92u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1d92;
    case 0x102c1dbcu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1dbc;
    case 0x102c1dbfu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1dbf;
    case 0x102c1dddu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1ddd;
    case 0x102c1de2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1de2;
    case 0x102c1de3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1de3;
    case 0x102c1deeu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1dee;
    case 0x102c1dfcu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1dfc;
    case 0x102c1e06u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e06;
    case 0x102c1e0eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e0e;
    case 0x102c1e1au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e1a;
    case 0x102c1e1cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e1c;
    case 0x102c1e26u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e26;
    case 0x102c1e2bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e2b;
    case 0x102c1e2eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e2e;
    case 0x102c1e38u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e38;
    case 0x102c1e3au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e3a;
    case 0x102c1e3fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e3f;
    case 0x102c1e4eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e4e;
    case 0x102c1e57u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e57;
    case 0x102c1e68u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e68;
    case 0x102c1e71u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e71;
    case 0x102c1e78u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e78;
    case 0x102c1e8cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e8c;
    case 0x102c1e9eu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1e9e;
    case 0x102c1ea7u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1ea7;
    case 0x102c1eb2u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1eb2;
    case 0x102c1ebau: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1eba;
    case 0x102c1ed0u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1ed0;
    case 0x102c1ed3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1ed3;
    case 0x102c1edeu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1ede;
    case 0x102c1ee9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1ee9;
    case 0x102c1ef3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1ef3;
    case 0x102c1ef8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1ef8;
    case 0x102c1efbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1efb;
    case 0x102c1f13u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1f13;
    case 0x102c1f18u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1f18;
    case 0x102c1f21u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1f21;
    case 0x102c1f33u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1f33;
    case 0x102c1f38u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1f38;
    case 0x102c1f3bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1f3b;
    case 0x102c1f4bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1f4b;
    case 0x102c1f5eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1f5e;
    case 0x102c1f70u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1f70;
    case 0x102c1f79u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1f79;
    case 0x102c1f80u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1f80;
    case 0x102c1faau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1faa;
    case 0x102c1fb8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1fb8;
    case 0x102c1fc7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102c1fc7;
    default: break;
    }
E_102c1c79:
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)));
        esi = arg_0x4;
        goto L_102c1e9e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    esi = arg_0x4;
E_102c1c91:
    if (arg_0xc == 0u)
    {
        ecx = arg_0xc;
E_102c1c9e:
        ebx = 0u;
    }
    else
    {
        ecx = arg_0xc;
E_102c1c98:
        ebx = (in_ebx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (8));
    }
E_102c1ca0:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) >= 8u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
        edi = arg_0x8;
        loc_8 = ebx;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
        edi = arg_0x8;
        loc_8 = ebx;
E_102c1cb2:
        if ((uint8_t)ecx == 1u)
        {
E_102c1d92:
            t8 = eax + edi - 1u;
            arg_0x4 = (uint32_t)(t8);
            t9 = 7u - (eax - 1u & 7u);
            arg_0x8 = (uint32_t)(t9);
            if (eax == 0u)
            {
                ecx = t9;
                loc_8 = ebx * 0xffu;
            }
            else
            {
                ecx = t9;
                edx = edi + ((eax - 1u) >> 3u);
                pf = PARITY((uint8_t)eax);
                zf = eax == 0u;
                sf = (int32_t)eax < 0;
                loc_8 = ebx * 0xffu;
                ebx = eax - 1u & 7u;
E_102c1dbc:
                cf = 0u;
                of = 0u;
                loc_c = eax;
L_102c1dbf: ;
E_102c1dbf:
                t10 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                xi_st8(XI_PTR(unsigned char *, arg_0x4) + (0), (uint8_t)((uint8_t)-(((ecx & 0x1fu) != 0u ? t10 >> (ecx & 0x1fu) : t10) & 1u)));
                if (arg_0x8 != 7u)
                {
                    ebx = (uint8_t)-(((ecx & 0x1fu) != 0u ? t10 >> (ecx & 0x1fu) : t10) & 1u);
                    ecx = arg_0x8;
                    cf = arg_0x8 < 7u;
E_102c1de2:
                    ecx = ecx + 1u;
                }
                else
                {
                    ebx = (uint8_t)-(((ecx & 0x1fu) != 0u ? t10 >> (ecx & 0x1fu) : t10) & 1u);
E_102c1ddd:
                    ecx = 0u;
                    edx = edx - 1u;
                    cf = 0u;
                }
E_102c1de3:
                t11 = arg_0x4;
                arg_0x4 = (uint32_t)(t11 - 1u);
                arg_0x8 = (uint32_t)(ecx);
                if (loc_c != 1u)
                {
                    pf = PARITY((uint8_t)(loc_c - 1u));
                    zf = loc_c == 1u;
                    sf = (int32_t)(loc_c - 1u) < 0;
                    of = loc_c == 0x80000000u;
                    loc_c = loc_c - 1u;
                    goto L_102c1dbf;
                }
            }
        }
        else
        {
            ecx = (uint8_t)ecx - 1u;
E_102c1cbc:
            if (ecx == 1u)
            {
E_102c1d28:
                t5 = eax + edi - 1u;
                arg_0x4 = (uint32_t)(t5);
                t6 = -((eax - 1u & 3u) * 2u) + 6u;
                arg_0x8 = (uint32_t)(t6);
                if (eax == 0u)
                {
                    ecx = t6;
                    loc_8 = ebx * 0x55u;
                }
                else
                {
                    ecx = t6;
                    edx = edi + ((eax - 1u) >> 2u);
                    pf = PARITY((uint8_t)eax);
                    zf = eax == 0u;
                    sf = (int32_t)eax < 0;
                    loc_8 = ebx * 0x55u;
E_102c1d55:
                    cf = 0u;
                    of = 0u;
                    loc_c = eax;
L_102c1d58: ;
E_102c1d58:
                    xi_st8(XI_PTR(unsigned char *, arg_0x4) + (0), (uint8_t)((uint8_t)(((xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) << 2u | (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) & 3u)) << 2u | (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) & 3u)) << 2u | (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) & 3u))));
                    if (arg_0x8 != 6u)
                    {
                        ecx = arg_0x8;
                        cf = arg_0x8 < 6u;
E_102c1d83:
                        ecx = ecx + 2u;
                    }
                    else
                    {
E_102c1d7e:
                        ecx = 0u;
                        edx = edx - 1u;
                        cf = 0u;
                    }
E_102c1d85:
                    t7 = arg_0x4;
                    arg_0x4 = (uint32_t)(t7 - 1u);
                    arg_0x8 = (uint32_t)(ecx);
                    if (loc_c != 1u)
                    {
                        pf = PARITY((uint8_t)(loc_c - 1u));
                        zf = loc_c == 1u;
                        sf = (int32_t)(loc_c - 1u) < 0;
                        of = loc_c == 0x80000000u;
                        loc_c = loc_c - 1u;
                        goto L_102c1d58;
                    }
E_102c1d90: ;
                }
            }
            else
            {
                ecx = ecx - 1u;
E_102c1cbf:
                if (ecx != 2u)
                {
                    ecx = ecx - 2u;
                }
                else
                {
E_102c1cc7:
                    t1 = eax + edi - 1u;
                    arg_0x4 = (uint32_t)(t1);
                    t2 = (eax - 1u & 1u) << 2u;
                    arg_0x8 = (uint32_t)(4u - t2);
                    if (eax == 0u)
                    {
                        ecx = 4u - t2;
                        loc_8 = ebx * 0x11u;
                    }
                    else
                    {
                        ecx = 4u - t2;
                        edx = edi + ((eax - 1u) >> 1u);
                        pf = PARITY((uint8_t)eax);
                        zf = eax == 0u;
                        sf = (int32_t)eax < 0;
                        loc_8 = ebx * 0x11u;
E_102c1cf6:
                        cf = 0u;
                        of = 0u;
                        loc_c = eax;
L_102c1cf9: ;
E_102c1cf9:
                        xi_st8(XI_PTR(unsigned char *, arg_0x4) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) << 4u | (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) & 0xfu))));
                        t3 = arg_0x8;
                        if (t3 != 4u)
                        {
                            ecx = 4u;
                            cf = t3 < 4u;
                        }
                        else
                        {
E_102c1d15:
                            ecx = 0u;
                            edx = edx - 1u;
                            cf = 0u;
                        }
E_102c1d18:
                        t4 = arg_0x4;
                        arg_0x4 = (uint32_t)(t4 - 1u);
                        arg_0x8 = (uint32_t)(ecx);
                        if (loc_c != 1u)
                        {
                            pf = PARITY((uint8_t)(loc_c - 1u));
                            zf = loc_c == 1u;
                            sf = (int32_t)(loc_c - 1u) < 0;
                            of = loc_c == 0x80000000u;
                            loc_c = loc_c - 1u;
                            goto L_102c1cf9;
                        }
E_102c1d23: ;
                    }
                }
            }
        }
E_102c1dee:
        xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)(8u));
        xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(8u));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
        ebx = loc_8;
    }
E_102c1dfc:
    t12 = arg_0xc;
    if (t12 == 0u) goto L_102c1fc7;
E_102c1e06:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) != 8u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
E_102c1e3a:
        if ((uint8_t)ecx == 0x10u)
        {
E_102c1e3f:
            if (eax == 0u)
            {
                ecx = edi + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u;
            }
            else
            {
                ecx = edi + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u;
                edi = edi + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) * 2u - 1u;
E_102c1e4e:
                arg_0x8 = (uint32_t)((uint16_t)ebx);
                arg_0xc = (uint32_t)(eax);
L_102c1e57: ;
E_102c1e57:
                arg_0x4 = (uint32_t)(ecx - 1u);
                if (((uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (0))) != arg_0x8)
                {
                    edx = ecx - 1u;
E_102c1e71:
                    t18 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(t18 | 0xffu)));
                    t19 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
                    xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)(t19 | 0xffu)));
                    edi = edi - 1u;
                }
                else
                {
                    edx = ecx - 1u;
E_102c1e68:
                    t16 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
                    t17 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
                    xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)(0u));
                    edi = edi - 1u;
                }
E_102c1e78:
                xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0))));
                t20 = arg_0x4;
                xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t20) + (0))));
                t21 = arg_0xc;
                arg_0xc = (uint32_t)(t21 - 1u);
                if (t21 != 1u)
                {
                    ecx = t20 - 1u;
                    edi = edi - 3u;
                    goto L_102c1e57;
                }
                ecx = t20 - 1u;
            }
        }
    }
    else
    {
E_102c1e0e:
        if (eax == 0u)
        {
            ecx = eax + edi - 1u;
        }
        else
        {
            ecx = eax + edi - 1u;
            edi = eax * 2u + edi - 1u;
E_102c1e1a:
            edx = eax;
L_102c1e1c: ;
E_102c1e1c:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != (uint16_t)loc_8)
            {
                ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_102c1e2b:
                t14 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(t14 | 0xffu)));
            }
            else
            {
                ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_102c1e26:
                t13 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
            }
E_102c1e2e:
            t15 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)t15));
            if (edx != 1u)
            {
                ecx = ecx - 1u;
                edx = edx - 1u;
                ebx = (ebx & 0xffffff00u) | t15;
                edi = edi - 2u;
                goto L_102c1e1c;
            }
            ecx = ecx - 1u;
E_102c1e38: ;
        }
    }
E_102c1e8c:
    t22 = xi_ld8(XI_PTR(unsigned char *, esi) + (9));
    xi_st8(XI_PTR(unsigned char *, esi) + (8), (uint8_t)(4u));
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(2u));
    ecx = ((ecx | t22) & 0xffffff00u) | (uint8_t)((uint8_t)t22 * 2u);
L_102c1fb8: ;
E_102c1fb8:
    xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)((uint8_t)ecx));
    t40 = (uint8_t)ecx * eax >> 3u;
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t40));
L_102c1fc7: ;
E_102c1fc7:
    return;
L_102c1e9e: ;
E_102c1e9e:
    if ((uint8_t)ecx != 2u) goto L_102c1fc7;
E_102c1ea7:
    if (arg_0xc == 0u) goto L_102c1fc7;
    edx = arg_0xc;
E_102c1eb2:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) != 8u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
E_102c1f18:
        if ((uint8_t)ecx == 0x10u)
        {
E_102c1f21:
            if (eax == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + arg_0x8 - 1u;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + arg_0x8 - 1u;
                edi = eax * 8u + arg_0x8 - 1u;
E_102c1f33:
                arg_0x8 = (uint32_t)(eax);
L_102c1f3b: ;
E_102c1f3b:
                if (((uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-5)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (-4))) != xi_ld16(XI_PTR(unsigned char *, edx) + (2)))
                {
                    edx = xi_ld16(XI_PTR(unsigned char *, edx) + (2));
                    goto L_102c1f79;
                }
E_102c1f4b:
                if (((uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-3)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (-2))) != xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (4)))
                {
                    edx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-3)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
                    goto L_102c1f79;
                }
E_102c1f5e:
                if (((uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (0))) != xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (6)))
                {
                    edx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                    goto L_102c1f79;
                }
                edx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_102c1f70:
                t29 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
                t30 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
                xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)(0u));
                edi = edi - 1u;
L_102c1f80: ;
E_102c1f80:
                t33 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)t33));
                t34 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
                xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)t34));
                t35 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
                xi_st8(XI_PTR(unsigned char *, edi) + (-3), (uint8_t)((uint8_t)t35));
                t36 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-3));
                xi_st8(XI_PTR(unsigned char *, edi) + (-4), (uint8_t)((uint8_t)t36));
                t37 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-4));
                xi_st8(XI_PTR(unsigned char *, edi) + (-5), (uint8_t)((uint8_t)t37));
                xi_st8(XI_PTR(unsigned char *, edi) + (-6), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-5))));
                t38 = arg_0x8;
                arg_0x8 = (uint32_t)(t38 - 1u);
                if (t38 != 1u)
                {
                    ecx = ecx - 6u;
                    edi = edi - 7u;
                    goto L_102c1f38;
                }
                ecx = ecx - 6u;
            }
        }
    }
    else
    {
E_102c1eba:
        if (eax == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + arg_0x8 - 1u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + arg_0x8 - 1u;
            edi = eax * 4u + arg_0x8 - 1u;
E_102c1ed0:
            arg_0xc = (uint32_t)(eax);
            ebx = in_ebx;
L_102c1ed3: ;
E_102c1ed3:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (-2)) != xi_ld16(XI_PTR(unsigned char *, edx) + (2)))
            {
                ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
                goto L_102c1ef8;
            }
            ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
E_102c1ede:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) != xi_ld16(XI_PTR(unsigned char *, edx) + (4)))
            {
                ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
                goto L_102c1ef8;
            }
            ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
E_102c1ee9:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld16(XI_PTR(unsigned char *, edx) + (6)))
            {
                ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                goto L_102c1ef8;
            }
            ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_102c1ef3:
            t23 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
L_102c1efb: ;
E_102c1efb:
            t25 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)t25));
            t26 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
            xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)t26));
            t27 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
            xi_st8(XI_PTR(unsigned char *, edi) + (-3), (uint8_t)((uint8_t)t27));
            t28 = arg_0xc;
            arg_0xc = (uint32_t)(t28 - 1u);
            if (t28 != 1u)
            {
                ecx = ecx - 3u;
                ebx = ((ebx | t25 | t26) & 0xffffff00u) | t27;
                edi = edi - 4u;
                goto L_102c1ed3;
            }
            ecx = ecx - 3u;
E_102c1f13: ;
        }
    }
E_102c1faa:
    t39 = xi_ld8(XI_PTR(unsigned char *, esi) + (9));
    xi_st8(XI_PTR(unsigned char *, esi) + (8), (uint8_t)(6u));
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(4u));
    ecx = ((ecx | t39) & 0xffffff00u) | (uint8_t)(t39 << 2u);
    goto L_102c1fb8;
L_102c1ef8: ;
E_102c1ef8:
    t24 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(t24 | 0xffu)));
    goto L_102c1efb;
L_102c1f38: ;
E_102c1f38:
    edx = arg_0xc;
    goto L_102c1f3b;
L_102c1f79: ;
E_102c1f79:
    t31 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(t31 | 0xffu)));
    t32 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
    xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)(t32 | 0xffu)));
    edi = edi - 1u;
    goto L_102c1f80;
}
