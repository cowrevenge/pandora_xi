/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c1a72.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_expand_palette_102c1a72.h"

void png_do_expand_palette(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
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
    case 0x102c1a88u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1a88;
    case 0x102c1a97u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1a97;
    case 0x102c1aa1u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1aa1;
    case 0x102c1aa4u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1aa4;
    case 0x102c1aacu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1aac;
    case 0x102c1acdu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1acd;
    case 0x102c1ad0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1ad0;
    case 0x102c1ae4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1ae4;
    case 0x102c1ae9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1ae9;
    case 0x102c1aecu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1aec;
    case 0x102c1af7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1af7;
    case 0x102c1afcu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1afc;
    case 0x102c1b1fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b1f;
    case 0x102c1b22u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b22;
    case 0x102c1b36u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b36;
    case 0x102c1b3bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b3b;
    case 0x102c1b3du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b3d;
    case 0x102c1b48u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b48;
    case 0x102c1b4au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b4a;
    case 0x102c1b6bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b6b;
    case 0x102c1b6eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b6e;
    case 0x102c1b82u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b82;
    case 0x102c1b87u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b87;
    case 0x102c1b88u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b88;
    case 0x102c1b93u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b93;
    case 0x102c1b9eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1b9e;
    case 0x102c1ba8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1ba8;
    case 0x102c1bb2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1bb2;
    case 0x102c1bc2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1bc2;
    case 0x102c1bc8u: ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1bc8;
    case 0x102c1bd0u: ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1bd0;
    case 0x102c1bd5u: ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1bd5;
    case 0x102c1be0u: ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1be0;
    case 0x102c1c0du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1c0d;
    case 0x102c1c10u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1c10;
    case 0x102c1c1eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1c1e;
    case 0x102c1c2cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1c2c;
    case 0x102c1c32u: ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1c32;
    case 0x102c1c5eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1c5e;
    case 0x102c1c61u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1c61;
    case 0x102c1c6du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1c6d;
    case 0x102c1c74u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1c74;
    default: break;
    }
E_102c1a72:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8));
    if ((uint8_t)t1 == 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        esi = arg_0x4;
E_102c1a88:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) >= 8u)
        {
            edi = arg_0x8;
        }
        else
        {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9)));
            edi = arg_0x8;
E_102c1a97:
            if ((uint8_t)ecx == 1u)
            {
E_102c1b4a:
                t10 = eax + edi - 1u;
                arg_0x8 = (uint32_t)(t10);
                t11 = 7u - (eax - 1u & 7u);
                arg_0x4 = (uint32_t)(t11);
                if (eax != 0u)
                {
                    ecx = t11;
                    edx = edi + ((eax - 1u) >> 3u);
                    ebx = eax - 1u & 7u;
                    pf = PARITY((uint8_t)eax);
                    zf = eax == 0u;
                    sf = (int32_t)eax < 0;
E_102c1b6b:
                    cf = 0u;
                    of = 0u;
                    loc_8 = eax;
L_102c1b6e: ;
E_102c1b6e:
                    t12 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                    xi_st8(XI_PTR(unsigned char *, arg_0x8) + (0), (uint8_t)(((ecx & 0x1fu) != 0u ? t12 >> (ecx & 0x1fu) : t12) & 1u));
                    if (arg_0x4 != 7u)
                    {
                        ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t12 >> (ecx & 0x1fu) : t12) & 1u);
                        ecx = arg_0x4;
                        cf = arg_0x4 < 7u;
E_102c1b87:
                        ecx = ecx + 1u;
                    }
                    else
                    {
                        ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t12 >> (ecx & 0x1fu) : t12) & 1u);
E_102c1b82:
                        ecx = 0u;
                        edx = edx - 1u;
                        cf = 0u;
                    }
E_102c1b88:
                    t13 = arg_0x8;
                    arg_0x8 = (uint32_t)(t13 - 1u);
                    arg_0x4 = (uint32_t)(ecx);
                    if (loc_8 != 1u)
                    {
                        pf = PARITY((uint8_t)(loc_8 - 1u));
                        zf = loc_8 == 1u;
                        sf = (int32_t)(loc_8 - 1u) < 0;
                        of = loc_8 == 0x80000000u;
                        loc_8 = loc_8 - 1u;
                        goto L_102c1b6e;
                    }
                }
            }
            else
            {
                ecx = (uint8_t)ecx - 1u;
E_102c1aa1:
                if (ecx == 1u)
                {
E_102c1afc:
                    t6 = eax + edi - 1u;
                    arg_0x8 = (uint32_t)(t6);
                    t7 = -((eax - 1u & 3u) * 2u) + 6u;
                    arg_0x4 = (uint32_t)(t7);
                    if (eax != 0u)
                    {
                        ecx = t7;
                        edx = edi + ((eax - 1u) >> 2u);
                        ebx = eax - 1u & 3u;
                        pf = PARITY((uint8_t)eax);
                        zf = eax == 0u;
                        sf = (int32_t)eax < 0;
E_102c1b1f:
                        cf = 0u;
                        of = 0u;
                        loc_8 = eax;
L_102c1b22: ;
E_102c1b22:
                        t8 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                        xi_st8(XI_PTR(unsigned char *, arg_0x8) + (0), (uint8_t)(((ecx & 0x1fu) != 0u ? t8 >> (ecx & 0x1fu) : t8) & 3u));
                        if (arg_0x4 != 6u)
                        {
                            ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t8 >> (ecx & 0x1fu) : t8) & 3u);
                            ecx = arg_0x4;
                            cf = arg_0x4 < 6u;
E_102c1b3b:
                            ecx = ecx + 2u;
                        }
                        else
                        {
                            ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t8 >> (ecx & 0x1fu) : t8) & 3u);
E_102c1b36:
                            ecx = 0u;
                            edx = edx - 1u;
                            cf = 0u;
                        }
E_102c1b3d:
                        t9 = arg_0x8;
                        arg_0x8 = (uint32_t)(t9 - 1u);
                        arg_0x4 = (uint32_t)(ecx);
                        if (loc_8 != 1u)
                        {
                            pf = PARITY((uint8_t)(loc_8 - 1u));
                            zf = loc_8 == 1u;
                            sf = (int32_t)(loc_8 - 1u) < 0;
                            of = loc_8 == 0x80000000u;
                            loc_8 = loc_8 - 1u;
                            goto L_102c1b22;
                        }
E_102c1b48: ;
                    }
                }
                else
                {
                    ecx = ecx - 1u;
E_102c1aa4:
                    if (ecx == 2u)
                    {
E_102c1aac:
                        t2 = eax + edi - 1u;
                        arg_0x8 = (uint32_t)(t2);
                        t3 = (eax & 1u) << 2u;
                        arg_0x4 = (uint32_t)(t3);
                        if (eax != 0u)
                        {
                            ecx = t3;
                            edx = edi + ((eax - 1u) >> 1u);
                            pf = PARITY((uint8_t)eax);
                            zf = eax == 0u;
                            sf = (int32_t)eax < 0;
E_102c1acd:
                            ebx = in_ebx;
                            cf = 0u;
                            of = 0u;
                            loc_8 = eax;
L_102c1ad0: ;
E_102c1ad0:
                            t4 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                            xi_st8(XI_PTR(unsigned char *, arg_0x8) + (0), (uint8_t)(((ecx & 0x1fu) != 0u ? t4 >> (ecx & 0x1fu) : t4) & 0xfu));
                            if (arg_0x4 != 4u)
                            {
                                ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t4 >> (ecx & 0x1fu) : t4) & 0xfu);
                                ecx = arg_0x4;
E_102c1ae9:
                                cf = ecx + 4u < ecx;
                                ecx = ecx + 4u;
                            }
                            else
                            {
                                ebx = (ebx & 0xffffff00u) | (((ecx & 0x1fu) != 0u ? t4 >> (ecx & 0x1fu) : t4) & 0xfu);
E_102c1ae4:
                                ecx = 0u;
                                edx = edx - 1u;
                                cf = 0u;
                            }
E_102c1aec:
                            t5 = arg_0x8;
                            arg_0x8 = (uint32_t)(t5 - 1u);
                            arg_0x4 = (uint32_t)(ecx);
                            if (loc_8 != 1u)
                            {
                                pf = PARITY((uint8_t)(loc_8 - 1u));
                                zf = loc_8 == 1u;
                                sf = (int32_t)(loc_8 - 1u) < 0;
                                of = loc_8 == 0x80000000u;
                                loc_8 = loc_8 - 1u;
                                goto L_102c1ad0;
                            }
E_102c1af7: ;
                        }
                    }
                }
            }
E_102c1b93:
            xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)(8u));
            xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(8u));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
        }
E_102c1b9e:
        t14 = xi_ld8(XI_PTR(unsigned char *, esi) + (9));
        if ((uint8_t)t14 == 8u)
        {
E_102c1ba8:
            t15 = arg_0x10;
            if (t15 == 0u)
            {
                edx = eax + edi - 1u;
E_102c1c1e:
                arg_0x4 = (uint32_t)(eax * 3u);
                if (eax == 0u)
                {
                    ebx = eax * 3u;
                }
                else
                {
                    ecx = eax * 3u + edi - 1u;
E_102c1c2c:
                    arg_0x10 = (uint32_t)(eax);
L_102c1c32: ;
E_102c1c32:
                    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u + 2u))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u + 1u))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u))));
                    t18 = arg_0x10;
                    arg_0x10 = (uint32_t)(t18 - 1u);
                    if (t18 != 1u)
                    {
                        ecx = ecx - 3u;
                        edx = edx - 1u;
                        goto L_102c1c32;
                    }
E_102c1c5e:
                    ebx = arg_0x4;
                }
E_102c1c61:
                xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x18u));
                xi_st8(XI_PTR(unsigned char *, esi) + (8), (uint8_t)(2u));
                xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(3u));
            }
            else
            {
                edx = eax + edi - 1u;
E_102c1bb2:
                arg_0x8 = (uint32_t)(eax << 2u);
                if (eax == 0u)
                {
                    ebx = eax << 2u;
                }
                else
                {
                    ecx = eax * 4u + edi - 1u;
E_102c1bc2:
                    arg_0x4 = (uint32_t)(eax);
L_102c1bc8: ;
E_102c1bc8:
                    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0)) < (int32_t)arg5)
                    {
E_102c1bd5:
                        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, edx) + (0)) + arg_0x10))));
                    }
                    else
                    {
E_102c1bd0:
                        t16 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)(t16 | 0xffu)));
                    }
E_102c1be0:
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u + 2u))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u + 1u))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, edx) + (0)) * 3u))));
                    t17 = arg_0x4;
                    arg_0x4 = (uint32_t)(t17 - 1u);
                    if (t17 != 1u)
                    {
                        ecx = ecx - 4u;
                        edx = edx - 1u;
                        goto L_102c1bc8;
                    }
E_102c1c0d:
                    ebx = arg_0x8;
                }
E_102c1c10:
                xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x20u));
                xi_st8(XI_PTR(unsigned char *, esi) + (8), (uint8_t)(6u));
                xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(4u));
            }
E_102c1c6d:
            xi_st8(XI_PTR(unsigned char *, esi) + (9), (uint8_t)(8u));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(ebx));
        }
    }
E_102c1c74:
    return;
}
