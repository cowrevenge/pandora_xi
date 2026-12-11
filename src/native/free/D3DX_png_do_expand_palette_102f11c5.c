/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f11c5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_do_expand_palette_102f11c5.h"

void D3DX_png_do_expand_palette(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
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
    uint32_t t2;
    uint32_t t3;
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
    case 0x102f11dau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f11da;
    case 0x102f11ebu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f11eb;
    case 0x102f11f5u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f11f5;
    case 0x102f11f8u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f11f8;
    case 0x102f1200u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1200;
    case 0x102f1221u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1221;
    case 0x102f1224u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1224;
    case 0x102f1238u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1238;
    case 0x102f123du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f123d;
    case 0x102f1240u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1240;
    case 0x102f124bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f124b;
    case 0x102f1250u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1250;
    case 0x102f1273u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1273;
    case 0x102f1276u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1276;
    case 0x102f128au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f128a;
    case 0x102f128fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f128f;
    case 0x102f1291u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1291;
    case 0x102f129cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f129c;
    case 0x102f129eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f129e;
    case 0x102f12bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f12bf;
    case 0x102f12c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f12c2;
    case 0x102f12d6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f12d6;
    case 0x102f12dbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f12db;
    case 0x102f12dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f12dc;
    case 0x102f12e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f12e7;
    case 0x102f12f2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f12f2;
    case 0x102f12fcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f12fc;
    case 0x102f1306u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1306;
    case 0x102f1316u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1316;
    case 0x102f131cu: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f131c;
    case 0x102f1324u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1324;
    case 0x102f1329u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1329;
    case 0x102f1334u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1334;
    case 0x102f1361u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1361;
    case 0x102f1364u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1364;
    case 0x102f1372u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1372;
    case 0x102f1380u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1380;
    case 0x102f1386u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f1386;
    case 0x102f13b2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f13b2;
    case 0x102f13b5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f13b5;
    case 0x102f13c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f13c1;
    case 0x102f13c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f13c8;
    case 0x102f13cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f13ca;
    default: break;
    }
E_102f11c5:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8));
    if ((uint8_t)t1 != 3u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        esi = arg_0x4;
E_102f11da:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) >= 8u)
        {
            edx = in_edx;
        }
        else
        {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9)));
E_102f11eb:
            if ((uint8_t)ecx == 1u)
            {
E_102f129e:
                t8 = arg2 + eax - 1u;
                t9 = 7u - (eax - 1u & 7u);
                arg_0x4 = (uint32_t)(t9);
                if (eax == 0u)
                {
                    edx = arg2 + ((eax - 1u) >> 3u);
                }
                else
                {
                    ecx = t9;
                    edx = arg2 + ((eax - 1u) >> 3u);
                    ebx = eax - 1u & 7u;
                    pf = PARITY((uint8_t)eax);
                    zf = eax == 0u;
                    sf = (int32_t)eax < 0;
                    loc_8 = t8;
E_102f12bf:
                    cf = 0u;
                    of = 0u;
                    loc_c = eax;
L_102f12c2: ;
E_102f12c2:
                    t10 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                    xi_st8(XI_PTR(unsigned char *, loc_8) + (0), (uint8_t)(((ecx & 0x1fu) != 0u ? t10 >> (ecx & 0x1fu) : t10) & 1u));
                    if (arg_0x4 != 7u)
                    {
                        ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t10 >> (ecx & 0x1fu) : t10) & 1u);
                        ecx = arg_0x4;
                        cf = arg_0x4 < 7u;
E_102f12db:
                        ecx = ecx + 1u;
                    }
                    else
                    {
                        ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t10 >> (ecx & 0x1fu) : t10) & 1u);
E_102f12d6:
                        ecx = 0u;
                        edx = edx - 1u;
                        cf = 0u;
                    }
E_102f12dc:
                    arg_0x4 = (uint32_t)(ecx);
                    if (loc_c != 1u)
                    {
                        pf = PARITY((uint8_t)(loc_c - 1u));
                        zf = loc_c == 1u;
                        sf = (int32_t)(loc_c - 1u) < 0;
                        of = loc_c == 0x80000000u;
                        loc_8 = loc_8 - 1u;
                        loc_c = loc_c - 1u;
                        goto L_102f12c2;
                    }
                }
            }
            else
            {
                ecx = (uint8_t)ecx - 1u;
E_102f11f5:
                if (ecx == 1u)
                {
E_102f1250:
                    t5 = arg2 + eax - 1u;
                    t6 = -((eax - 1u & 3u) * 2u) + 6u;
                    arg_0x4 = (uint32_t)(t6);
                    if (eax == 0u)
                    {
                        edx = arg2 + ((eax - 1u) >> 2u);
                    }
                    else
                    {
                        ecx = t6;
                        edx = arg2 + ((eax - 1u) >> 2u);
                        ebx = eax - 1u & 3u;
                        pf = PARITY((uint8_t)eax);
                        zf = eax == 0u;
                        sf = (int32_t)eax < 0;
                        loc_8 = t5;
E_102f1273:
                        cf = 0u;
                        of = 0u;
                        loc_c = eax;
L_102f1276: ;
E_102f1276:
                        t7 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                        xi_st8(XI_PTR(unsigned char *, loc_8) + (0), (uint8_t)(((ecx & 0x1fu) != 0u ? t7 >> (ecx & 0x1fu) : t7) & 3u));
                        if (arg_0x4 != 6u)
                        {
                            ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t7 >> (ecx & 0x1fu) : t7) & 3u);
                            ecx = arg_0x4;
                            cf = arg_0x4 < 6u;
E_102f128f:
                            ecx = ecx + 2u;
                        }
                        else
                        {
                            ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t7 >> (ecx & 0x1fu) : t7) & 3u);
E_102f128a:
                            ecx = 0u;
                            edx = edx - 1u;
                            cf = 0u;
                        }
E_102f1291:
                        arg_0x4 = (uint32_t)(ecx);
                        if (loc_c != 1u)
                        {
                            pf = PARITY((uint8_t)(loc_c - 1u));
                            zf = loc_c == 1u;
                            sf = (int32_t)(loc_c - 1u) < 0;
                            of = loc_c == 0x80000000u;
                            loc_8 = loc_8 - 1u;
                            loc_c = loc_c - 1u;
                            goto L_102f1276;
                        }
E_102f129c: ;
                    }
                }
                else
                {
                    ecx = ecx - 1u;
E_102f11f8:
                    if (ecx != 2u)
                    {
                        edx = in_edx;
                    }
                    else
                    {
E_102f1200:
                        t2 = arg2 + eax - 1u;
                        t3 = (eax & 1u) << 2u;
                        arg_0x4 = (uint32_t)(t3);
                        if (eax == 0u)
                        {
                            edx = arg2 + ((eax - 1u) >> 1u);
                        }
                        else
                        {
                            ecx = t3;
                            edx = arg2 + ((eax - 1u) >> 1u);
                            pf = PARITY((uint8_t)eax);
                            zf = eax == 0u;
                            sf = (int32_t)eax < 0;
                            loc_8 = t2;
E_102f1221:
                            ebx = in_ebx;
                            cf = 0u;
                            of = 0u;
                            loc_c = eax;
L_102f1224: ;
E_102f1224:
                            t4 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                            xi_st8(XI_PTR(unsigned char *, loc_8) + (0), (uint8_t)(((ecx & 0x1fu) != 0u ? t4 >> (ecx & 0x1fu) : t4) & 0xfu));
                            if (arg_0x4 != 4u)
                            {
                                ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t4 >> (ecx & 0x1fu) : t4) & 0xfu);
                                ecx = arg_0x4;
E_102f123d:
                                cf = ecx + 4u < ecx;
                                ecx = ecx + 4u;
                            }
                            else
                            {
                                ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t4 >> (ecx & 0x1fu) : t4) & 0xfu);
E_102f1238:
                                ecx = 0u;
                                edx = edx - 1u;
                                cf = 0u;
                            }
E_102f1240:
                            arg_0x4 = (uint32_t)(ecx);
                            if (loc_c != 1u)
                            {
                                pf = PARITY((uint8_t)(loc_c - 1u));
                                zf = loc_c == 1u;
                                sf = (int32_t)(loc_c - 1u) < 0;
                                of = loc_c == 0x80000000u;
                                loc_8 = loc_8 - 1u;
                                loc_c = loc_c - 1u;
                                goto L_102f1224;
                            }
E_102f124b: ;
                        }
                    }
                }
            }
E_102f12e7:
            xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)(8u));
            xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(8u));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
        }
E_102f12f2:
        t11 = xi_ld8(XI_PTR(unsigned char *, esi) + (9));
        if ((uint8_t)t11 == 8u)
        {
E_102f12fc:
            if (arg4 == 0u)
            {
                edx = arg2 + eax - 1u;
E_102f1372:
                if (eax == 0u)
                {
                    ebx = eax * 3u;
                }
                else
                {
                    ecx = arg2 + eax * 3u - 1u;
                    loc_c = eax * 3u;
E_102f1380:
                    arg_0x4 = (uint32_t)(eax);
L_102f1386: ;
E_102f1386:
                    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u + 2u))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u + 1u))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u))));
                    t14 = arg_0x4;
                    arg_0x4 = (uint32_t)(t14 - 1u);
                    if (t14 != 1u)
                    {
                        ecx = ecx - 3u;
                        edx = edx - 1u;
                        goto L_102f1386;
                    }
                    edx = edx - 1u;
E_102f13b2:
                    ebx = loc_c;
                }
E_102f13b5:
                xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x18u));
                xi_st8(XI_PTR(unsigned char *, esi) + (8), (uint8_t)(2u));
                xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(3u));
            }
            else
            {
                edx = arg2 + eax - 1u;
E_102f1306:
                if (eax == 0u)
                {
                    ebx = eax << 2u;
                }
                else
                {
                    ecx = arg2 + eax * 4u - 1u;
                    loc_c = eax << 2u;
E_102f1316:
                    arg_0x4 = (uint32_t)(eax);
L_102f131c: ;
E_102f131c:
                    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0)) < (int32_t)arg5)
                    {
E_102f1329:
                        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg4 + xi_ld8(XI_PTR(unsigned char *, edx) + (0))))));
                    }
                    else
                    {
E_102f1324:
                        t12 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)(t12 | 0xffu)));
                    }
E_102f1334:
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u + 2u))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u + 1u))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u))));
                    t13 = arg_0x4;
                    arg_0x4 = (uint32_t)(t13 - 1u);
                    if (t13 != 1u)
                    {
                        ecx = ecx - 4u;
                        edx = edx - 1u;
                        goto L_102f131c;
                    }
                    edx = edx - 1u;
E_102f1361:
                    ebx = loc_c;
                }
E_102f1364:
                xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x20u));
                xi_st8(XI_PTR(unsigned char *, esi) + (8), (uint8_t)(6u));
                xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(4u));
            }
E_102f13c1:
            xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)(8u));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(ebx));
        }
E_102f13c8: ;
    }
E_102f13ca:
    *out_edx = edx;
    return;
}
