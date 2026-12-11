/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f13cd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_do_expand_102f13cd.h"

void D3DX_png_do_expand(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x102f13e6u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f13e6;
    case 0x102f13efu: eax = in_eax; in_edx = machine_edx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f13ef;
    case 0x102f13f3u: eax = in_eax; in_edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f13f3;
    case 0x102f1405u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1405;
    case 0x102f140fu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f140f;
    case 0x102f1412u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1412;
    case 0x102f141au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f141a;
    case 0x102f1449u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1449;
    case 0x102f144cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f144c;
    case 0x102f1468u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1468;
    case 0x102f146bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f146b;
    case 0x102f1476u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1476;
    case 0x102f147bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f147b;
    case 0x102f14a8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f14a8;
    case 0x102f14abu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f14ab;
    case 0x102f14d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f14d1;
    case 0x102f14d6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f14d6;
    case 0x102f14d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f14d8;
    case 0x102f14e3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f14e3;
    case 0x102f14e5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f14e5;
    case 0x102f150fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f150f;
    case 0x102f1512u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1512;
    case 0x102f1530u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1530;
    case 0x102f1535u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1535;
    case 0x102f1536u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1536;
    case 0x102f1541u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1541;
    case 0x102f154fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f154f;
    case 0x102f1559u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1559;
    case 0x102f1561u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1561;
    case 0x102f156du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f156d;
    case 0x102f156fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f156f;
    case 0x102f1579u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1579;
    case 0x102f157eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f157e;
    case 0x102f1581u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1581;
    case 0x102f158bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f158b;
    case 0x102f158du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f158d;
    case 0x102f1592u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1592;
    case 0x102f15a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f15a1;
    case 0x102f15aau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f15aa;
    case 0x102f15bbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f15bb;
    case 0x102f15c4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f15c4;
    case 0x102f15cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f15cb;
    case 0x102f15dfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f15df;
    case 0x102f15f1u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f15f1;
    case 0x102f15fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f15fa;
    case 0x102f1605u: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1605;
    case 0x102f160du: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f160d;
    case 0x102f1623u: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1623;
    case 0x102f1626u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1626;
    case 0x102f1631u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1631;
    case 0x102f163cu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f163c;
    case 0x102f1646u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1646;
    case 0x102f164bu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f164b;
    case 0x102f164eu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f164e;
    case 0x102f1666u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1666;
    case 0x102f166bu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f166b;
    case 0x102f1674u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1674;
    case 0x102f1686u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f1686;
    case 0x102f168bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f168b;
    case 0x102f168eu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f168e;
    case 0x102f169eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f169e;
    case 0x102f16b1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f16b1;
    case 0x102f16c3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f16c3;
    case 0x102f16ccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f16cc;
    case 0x102f16d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f16d3;
    case 0x102f16fdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f16fd;
    case 0x102f170bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f170b;
    case 0x102f171au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102f171a;
    default: break;
    }
E_102f13cd:
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)));
        esi = arg_0x4;
        goto L_102f15f1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    esi = arg_0x4;
E_102f13e6:
    if (arg3 == 0u)
    {
        ebx = 0u;
    }
    else
    {
E_102f13ef:
        ebx = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    }
E_102f13f3:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) >= 8u)
    {
        ecx = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
        edx = in_edx;
        loc_c = ebx;
    }
    else
    {
        ecx = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
        loc_c = ebx;
E_102f1405:
        if ((uint8_t)ecx == 1u)
        {
E_102f14e5:
            t6 = arg2 + eax - 1u;
            t7 = 7u - (eax - 1u & 7u);
            arg_0x4 = (uint32_t)(t7);
            if (eax == 0u)
            {
                ecx = t7;
                edx = arg2 + ((eax - 1u) >> 3u);
                loc_c = ebx * 0xffu;
            }
            else
            {
                ecx = t7;
                edx = arg2 + ((eax - 1u) >> 3u);
                pf = PARITY((uint8_t)eax);
                zf = eax == 0u;
                sf = (int32_t)eax < 0;
                loc_c = ebx * 0xffu;
                ebx = eax - 1u & 7u;
                loc_8 = t6;
E_102f150f:
                cf = 0u;
                of = 0u;
                loc_10 = eax;
L_102f1512: ;
E_102f1512:
                t8 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                xi_st8(XI_PTR(unsigned char *, loc_8) + (0), (uint8_t)((uint8_t)-(((ecx & 0x1fu) != 0u ? t8 >> (ecx & 0x1fu) : t8) & 1u)));
                if (arg_0x4 != 7u)
                {
                    ebx = (uint8_t)-(((ecx & 0x1fu) != 0u ? t8 >> (ecx & 0x1fu) : t8) & 1u);
                    ecx = arg_0x4;
                    cf = arg_0x4 < 7u;
E_102f1535:
                    ecx = ecx + 1u;
                }
                else
                {
                    ebx = (uint8_t)-(((ecx & 0x1fu) != 0u ? t8 >> (ecx & 0x1fu) : t8) & 1u);
E_102f1530:
                    ecx = 0u;
                    edx = edx - 1u;
                    cf = 0u;
                }
E_102f1536:
                arg_0x4 = (uint32_t)(ecx);
                if (loc_10 != 1u)
                {
                    pf = PARITY((uint8_t)(loc_10 - 1u));
                    zf = loc_10 == 1u;
                    sf = (int32_t)(loc_10 - 1u) < 0;
                    of = loc_10 == 0x80000000u;
                    loc_8 = loc_8 - 1u;
                    loc_10 = loc_10 - 1u;
                    goto L_102f1512;
                }
            }
        }
        else
        {
            ecx = (uint8_t)ecx - 1u;
E_102f140f:
            if (ecx == 1u)
            {
E_102f147b:
                t4 = arg2 + eax - 1u;
                t5 = -((eax - 1u & 3u) * 2u) + 6u;
                arg_0x4 = (uint32_t)(t5);
                if (eax == 0u)
                {
                    ecx = t5;
                    edx = arg2 + ((eax - 1u) >> 2u);
                    loc_c = ebx * 0x55u;
                }
                else
                {
                    ecx = t5;
                    edx = arg2 + ((eax - 1u) >> 2u);
                    pf = PARITY((uint8_t)eax);
                    zf = eax == 0u;
                    sf = (int32_t)eax < 0;
                    loc_c = ebx * 0x55u;
                    loc_8 = t4;
E_102f14a8:
                    cf = 0u;
                    of = 0u;
                    loc_10 = eax;
L_102f14ab: ;
E_102f14ab:
                    xi_st8(XI_PTR(unsigned char *, loc_8) + (0), (uint8_t)((uint8_t)(((xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) << 2u | (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) & 3u)) << 2u | (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) & 3u)) << 2u | (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) & 3u))));
                    if (arg_0x4 != 6u)
                    {
                        ecx = arg_0x4;
                        cf = arg_0x4 < 6u;
E_102f14d6:
                        ecx = ecx + 2u;
                    }
                    else
                    {
E_102f14d1:
                        ecx = 0u;
                        edx = edx - 1u;
                        cf = 0u;
                    }
E_102f14d8:
                    arg_0x4 = (uint32_t)(ecx);
                    if (loc_10 != 1u)
                    {
                        pf = PARITY((uint8_t)(loc_10 - 1u));
                        zf = loc_10 == 1u;
                        sf = (int32_t)(loc_10 - 1u) < 0;
                        of = loc_10 == 0x80000000u;
                        loc_8 = loc_8 - 1u;
                        loc_10 = loc_10 - 1u;
                        goto L_102f14ab;
                    }
E_102f14e3: ;
                }
            }
            else
            {
                ecx = ecx - 1u;
E_102f1412:
                if (ecx != 2u)
                {
                    ecx = ecx - 2u;
                    edx = in_edx;
                }
                else
                {
E_102f141a:
                    t1 = arg2 + eax - 1u;
                    t2 = (eax - 1u & 1u) << 2u;
                    arg_0x4 = (uint32_t)(4u - t2);
                    if (eax == 0u)
                    {
                        ecx = 4u - t2;
                        edx = arg2 + ((eax - 1u) >> 1u);
                        loc_c = ebx * 0x11u;
                    }
                    else
                    {
                        ecx = 4u - t2;
                        edx = arg2 + ((eax - 1u) >> 1u);
                        pf = PARITY((uint8_t)eax);
                        zf = eax == 0u;
                        sf = (int32_t)eax < 0;
                        loc_c = ebx * 0x11u;
                        loc_8 = t1;
E_102f1449:
                        cf = 0u;
                        of = 0u;
                        loc_10 = eax;
L_102f144c: ;
E_102f144c:
                        xi_st8(XI_PTR(unsigned char *, loc_8) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) << 4u | (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >> (ecx & 0x1fu) & 0xfu))));
                        t3 = arg_0x4;
                        if (t3 != 4u)
                        {
                            ecx = 4u;
                            cf = t3 < 4u;
                        }
                        else
                        {
E_102f1468:
                            ecx = 0u;
                            edx = edx - 1u;
                            cf = 0u;
                        }
E_102f146b:
                        arg_0x4 = (uint32_t)(ecx);
                        if (loc_10 != 1u)
                        {
                            pf = PARITY((uint8_t)(loc_10 - 1u));
                            zf = loc_10 == 1u;
                            sf = (int32_t)(loc_10 - 1u) < 0;
                            of = loc_10 == 0x80000000u;
                            loc_8 = loc_8 - 1u;
                            loc_10 = loc_10 - 1u;
                            goto L_102f144c;
                        }
E_102f1476: ;
                    }
                }
            }
        }
E_102f1541:
        xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)(8u));
        xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(8u));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
        ebx = loc_c;
    }
E_102f154f:
    if (arg3 == 0u) goto L_102f171a;
E_102f1559:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) != 8u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
E_102f158d:
        if ((uint8_t)ecx == 0x10u)
        {
E_102f1592:
            if (eax == 0u)
            {
                ecx = arg2 + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u;
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            }
            else
            {
                ecx = arg2 + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u;
                edi = arg2 + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) * 2u - 1u;
E_102f15a1:
                arg_0x4 = (uint32_t)(eax);
                loc_10 = (uint16_t)ebx;
L_102f15aa: ;
E_102f15aa:
                if (((uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (0))) != loc_10)
                {
                    edx = ecx - 1u;
                    loc_c = ecx - 1u;
E_102f15c4:
                    t14 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(t14 | 0xffu)));
                    t15 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
                    xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)(t15 | 0xffu)));
                    edi = edi - 1u;
                }
                else
                {
                    edx = ecx - 1u;
                    loc_c = ecx - 1u;
E_102f15bb:
                    t12 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
                    t13 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
                    xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)(0u));
                    edi = edi - 1u;
                }
E_102f15cb:
                xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0))));
                t16 = xi_ld8(XI_PTR(unsigned char *, loc_c) + (0));
                xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)t16));
                t17 = arg_0x4;
                arg_0x4 = (uint32_t)(t17 - 1u);
                if (t17 != 1u)
                {
                    ecx = loc_c - 1u;
                    edi = edi - 3u;
                    goto L_102f15aa;
                }
                ecx = loc_c - 1u;
                edx = (edx & 0xffffff00u) | t16;
            }
        }
    }
    else
    {
E_102f1561:
        if (eax == 0u)
        {
            ecx = arg2 + eax - 1u;
        }
        else
        {
            ecx = arg2 + eax - 1u;
            edi = arg2 + eax * 2u - 1u;
E_102f156d:
            edx = eax;
L_102f156f: ;
E_102f156f:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != (uint16_t)loc_c)
            {
                ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_102f157e:
                t10 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(t10 | 0xffu)));
            }
            else
            {
                ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_102f1579:
                t9 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
            }
E_102f1581:
            t11 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)t11));
            if (edx != 1u)
            {
                ecx = ecx - 1u;
                edx = edx - 1u;
                ebx = (ebx & 0xffffff00u) | t11;
                edi = edi - 2u;
                goto L_102f156f;
            }
            ecx = ecx - 1u;
            edx = edx - 1u;
E_102f158b: ;
        }
    }
E_102f15df:
    t18 = xi_ld8(XI_PTR(unsigned char *, esi) + (9));
    xi_st8(XI_PTR(unsigned char *, esi) + (8), (uint8_t)(4u));
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(2u));
    ecx = ((ecx | t18) & 0xffffff00u) | (uint8_t)(t18 << 1u);
L_102f170b: ;
E_102f170b:
    xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)((uint8_t)ecx));
    t37 = (uint8_t)ecx * eax >> 3u;
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t37));
L_102f171a: ;
E_102f171a:
    *out_edx = edx;
    return;
L_102f15f1: ;
E_102f15f1:
    if ((uint8_t)ecx != 2u)
    {
        edx = in_edx;
        goto L_102f171a;
    }
E_102f15fa:
    if (arg3 == 0u)
    {
        edx = arg3;
        goto L_102f171a;
    }
E_102f1605:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) != 8u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
E_102f166b:
        if ((uint8_t)ecx != 0x10u)
        {
            edx = arg3;
        }
        else
        {
E_102f1674:
            if (eax == 0u)
            {
                ecx = arg2 + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u;
                edx = arg3;
            }
            else
            {
                ecx = arg2 + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u;
                edi = arg2 + eax * 8u - 1u;
E_102f1686:
                arg_0x4 = (uint32_t)(eax);
L_102f168e: ;
E_102f168e:
                if (((uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-5)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (-4))) != xi_ld16(XI_PTR(unsigned char *, arg3) + (2)))
                {
                    edx = xi_ld16(XI_PTR(unsigned char *, arg3) + (2));
                    goto L_102f16cc;
                }
E_102f169e:
                if (((uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-3)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (-2))) != xi_ld16(XI_PTR(unsigned char *, arg3) + (4)))
                {
                    edx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-3)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
                    goto L_102f16cc;
                }
E_102f16b1:
                if (((uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (0))) != xi_ld16(XI_PTR(unsigned char *, arg3) + (6)))
                {
                    edx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                    goto L_102f16cc;
                }
                edx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) << 8u | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_102f16c3:
                t25 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
                t26 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
                xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)(0u));
                edi = edi - 1u;
L_102f16d3: ;
E_102f16d3:
                t29 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)t29));
                t30 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
                xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)t30));
                t31 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
                xi_st8(XI_PTR(unsigned char *, edi) + (-3), (uint8_t)((uint8_t)t31));
                t32 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-3));
                xi_st8(XI_PTR(unsigned char *, edi) + (-4), (uint8_t)((uint8_t)t32));
                t33 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-4));
                xi_st8(XI_PTR(unsigned char *, edi) + (-5), (uint8_t)((uint8_t)t33));
                t34 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-5));
                xi_st8(XI_PTR(unsigned char *, edi) + (-6), (uint8_t)((uint8_t)t34));
                t35 = arg_0x4;
                arg_0x4 = (uint32_t)(t35 - 1u);
                if (t35 != 1u)
                {
                    ecx = ecx - 6u;
                    edi = edi - 7u;
                    goto L_102f168b;
                }
                ecx = ecx - 6u;
                edx = ((edx | t29 | t30 | t31 | t32 | t33) & 0xffffff00u) | t34;
            }
        }
    }
    else
    {
E_102f160d:
        if (eax == 0u)
        {
            ecx = arg2 + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u;
            edx = arg3;
        }
        else
        {
            ecx = arg2 + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - 1u;
            edi = arg2 + eax * 4u - 1u;
E_102f1623:
            arg_0x4 = (uint32_t)(eax);
            ebx = in_ebx;
L_102f1626: ;
E_102f1626:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (-2)) != xi_ld16(XI_PTR(unsigned char *, arg3) + (2)))
            {
                ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
                goto L_102f164b;
            }
            ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
E_102f1631:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) != xi_ld16(XI_PTR(unsigned char *, arg3) + (4)))
            {
                ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
                goto L_102f164b;
            }
            ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
E_102f163c:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld16(XI_PTR(unsigned char *, arg3) + (6)))
            {
                ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                goto L_102f164b;
            }
            ebx = (ebx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
E_102f1646:
            t19 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
L_102f164e: ;
E_102f164e:
            t21 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)t21));
            t22 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
            xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)t22));
            t23 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
            xi_st8(XI_PTR(unsigned char *, edi) + (-3), (uint8_t)((uint8_t)t23));
            t24 = arg_0x4;
            arg_0x4 = (uint32_t)(t24 - 1u);
            if (t24 != 1u)
            {
                ecx = ecx - 3u;
                ebx = ((ebx | t21 | t22) & 0xffffff00u) | t23;
                edi = edi - 4u;
                goto L_102f1626;
            }
            ecx = ecx - 3u;
E_102f1666:
            edx = arg3;
        }
    }
E_102f16fd:
    t36 = xi_ld8(XI_PTR(unsigned char *, esi) + (9));
    xi_st8(XI_PTR(unsigned char *, esi) + (8), (uint8_t)(6u));
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(4u));
    ecx = ((ecx | t36) & 0xffffff00u) | (uint8_t)(t36 << 2u);
    goto L_102f170b;
L_102f164b: ;
E_102f164b:
    t20 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(t20 | 0xffu)));
    goto L_102f164e;
L_102f168b: ;
E_102f168b:
    goto L_102f168e;
L_102f16cc: ;
E_102f16cc:
    t27 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(t27 | 0xffu)));
    t28 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
    xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)(t28 | 0xffu)));
    edi = edi - 1u;
    goto L_102f16d3;
}
