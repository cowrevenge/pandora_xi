/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031c03e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_sbh_resize_block_1031c03e_1031c03e.h"

uint32_t free_sbh_resize_block_1031c03e(uint32_t pnx_entry, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xb, uint32_t arg_0xc, uint32_t arg_0xf, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1031c08du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c08d;
    case 0x1031c096u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c096;
    case 0x1031c0a0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c0a0;
    case 0x1031c0afu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c0af;
    case 0x1031c0b5u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c0b5;
    case 0x1031c0bdu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c0bd;
    case 0x1031c0c2u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c0c2;
    case 0x1031c0dau: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c0da;
    case 0x1031c0e1u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c0e1;
    case 0x1031c0ffu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c0ff;
    case 0x1031c105u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c105;
    case 0x1031c129u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c129;
    case 0x1031c13cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c13c;
    case 0x1031c13fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c13f;
    case 0x1031c165u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c165;
    case 0x1031c177u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c177;
    case 0x1031c17du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c17d;
    case 0x1031c18bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c18b;
    case 0x1031c198u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c198;
    case 0x1031c19eu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c19e;
    case 0x1031c1aeu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c1ae;
    case 0x1031c1bdu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c1bd;
    case 0x1031c1c1u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c1c1;
    case 0x1031c1d3u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c1d3;
    case 0x1031c1d6u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c1d6;
    case 0x1031c1e5u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c1e5;
    case 0x1031c1ecu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c1ec;
    case 0x1031c1f2u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c1f2;
    case 0x1031c214u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c214;
    case 0x1031c217u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c217;
    case 0x1031c221u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c221;
    case 0x1031c22du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c22d;
    case 0x1031c230u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c230;
    case 0x1031c238u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c238;
    case 0x1031c23du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c23d;
    case 0x1031c254u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c254;
    case 0x1031c25bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c25b;
    case 0x1031c276u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c276;
    case 0x1031c27cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c27c;
    case 0x1031c27fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c27f;
    case 0x1031c2a3u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c2a3;
    case 0x1031c2a6u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c2a6;
    case 0x1031c2c7u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c2c7;
    case 0x1031c2d9u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c2d9;
    case 0x1031c2dfu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c2df;
    case 0x1031c2edu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c2ed;
    case 0x1031c2fau: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c2fa;
    case 0x1031c300u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c300;
    case 0x1031c310u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c310;
    case 0x1031c31fu: eax = in_eax; ecx = in_ecx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c31f;
    case 0x1031c323u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c323;
    case 0x1031c32cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c32c;
    case 0x1031c32fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031c32f;
    default: break;
    }

    t1 = arg_0x8;
    t2 = (t1 - xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu))) >> 0xfu;
    t3 = t2 * 0x204u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)) + 0x144u;
    t4 = xi_ld32(XI_PTR(unsigned char *, t1 - 4u)) - 1u;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u));
    t6 = arg_0xc;
    t7 = xi_ld32(XI_PTR(unsigned char *, t1 - 4u));
    arg_0xc = t4;
    t8 = xi_ld32(XI_PTR(unsigned char *, t1 + t4 - 4u));
    if ((int32_t)(t6 + 0x17u & 0xfffffff0u) <= (int32_t)(t7 - 1u))
    {
        eax = t5;
        edx = t2;
        esi = t6 + 0x17u & 0xfffffff0u;
        edi = t1 + t4 - 4u;
        sf = (int32_t)((t6 + 0x17u & 0xfffffff0u) - (t7 - 1u)) < 0;
        of = (((t6 + 0x17u & 0xfffffff0u) ^ t7 - 1u) & ((t6 + 0x17u & 0xfffffff0u) ^ (t6 + 0x17u & 0xfffffff0u) - (t7 - 1u))) >> 0x1fu;
        loc_10 = t3;
        loc_8 = t8;
        goto L_1031c1ec;
    }
    eax = t5;
    ecx = t4;
    edx = t2;
    ebx = t8;
    esi = t6 + 0x17u & 0xfffffff0u;
    edi = t1 + t4 - 4u;
    loc_10 = t3;
    loc_8 = t8;
    E_1031c08d: ;
    if (ebx & 1u) goto L_1031c1e5;
    E_1031c096: ;
    if ((int32_t)esi > (int32_t)(ebx + ecx)) goto L_1031c1e5;
    E_1031c0a0: ;
    t9 = (uint32_t)((int32_t)loc_8 >> 4u) - 1u;
    if ((uint32_t)((int32_t)loc_8 >> 4u) - 1u <= 0x3fu)
    {
        ecx = t9;
        loc_c = t9;
    }
    else
    {
    E_1031c0af: ;
        ecx = 0x3fu;
        loc_c = 0x3fu;
    }
    E_1031c0b5: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 4u)) == xi_ld32(XI_PTR(unsigned char *, edi + 8u)))
    {
    E_1031c0bd: ;
        if (ecx >= 0x20u)
        {
    E_1031c0e1: ;
            xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xc4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xc4u)) & ~(0x80000000u >> (ecx - 0x20u & 0x1fu))));
            t11 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xc4u));
            xi_st8(XI_PTR(unsigned char *, eax + loc_c + 4u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + loc_c + 4u)) - 1u)));
            if ((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + loc_c + 4u)) - 1u) == 0u)
            {
                ebx = ~(0x80000000u >> (ecx - 0x20u & 0x1fu));
    E_1031c0ff: ;
                xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) & ebx));
            }
        }
        else
        {
            cf = ecx < 0x20u;
            pf = PARITY((uint8_t)(ecx - 0x20u));
            zf = ecx == 0x20u;
            sf = (int32_t)(ecx - 0x20u) < 0;
            of = ((ecx ^ 0x20u) & (ecx ^ ecx - 0x20u)) >> 0x1fu;
    E_1031c0c2: ;
            xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0x44u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0x44u)) & ~(0x80000000u >> (ecx & 0x1fu))));
            t10 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0x44u));
            xi_st8(XI_PTR(unsigned char *, eax + loc_c + 4u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + loc_c + 4u)) - 1u)));
            if ((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + loc_c + 4u)) - 1u) == 0u)
            {
                ebx = ~(0x80000000u >> (ecx & 0x1fu));
    E_1031c0da: ;
                xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)) & ebx));
            }
        }
    }
    E_1031c105: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 8u)) + 4u), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 4u)) + 8u), (uint32_t)(t13));
    t14 = loc_8 + arg_0xc - esi;
    if ((int32_t)t14 <= 0)
    {
    E_1031c1d3: ;
        edx = arg_0x8;
    }
    else
    {
        loc_8 = t14;
    E_1031c129: ;
        if ((uint32_t)((int32_t)loc_8 >> 4u) - 1u <= 0x3fu)
        {
            ecx = esi + arg_0x8 - 4u;
            edi = (uint32_t)((int32_t)loc_8 >> 4u) - 1u;
        }
        else
        {
            ecx = esi + arg_0x8 - 4u;
    E_1031c13c: ;
            edi = 0x3fu;
        }
    E_1031c13f: ;
        t15 = edi * 8u + loc_10;
        arg_0xc = t15;
        t16 = xi_ld32(XI_PTR(unsigned char *, t15 + 4u));
        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(t16));
        t17 = arg_0xc;
        xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(t17));
        xi_st32(XI_PTR(unsigned char *, t17 + 4u), (uint32_t)(ecx));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) + 8u), (uint32_t)(ecx));
        if (xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) == xi_ld32(XI_PTR(unsigned char *, ecx + 8u)))
        {
    E_1031c165: ;
            t18 = xi_ld8(XI_PTR(unsigned char *, eax + edi + 4u));
            arg_0xc = (arg_0xc & ~(0xffu << 24)) | ((uint32_t)(uint8_t)((uint8_t)t18) << 24);
            xi_st8(XI_PTR(unsigned char *, eax + edi + 4u), (uint8_t)((uint8_t)((uint8_t)t18 + 1u)));
            if (edi >= 0x20u)
            {
    E_1031c198: ;
                if ((uint8_t)(arg_0xc >> 24) != 0u)
                {
                    pf = PARITY((uint8_t)(arg_0xc >> 24));
                    zf = (uint8_t)(arg_0xc >> 24) == 0u;
                    sf = (int8_t)(uint8_t)(arg_0xc >> 24) < 0;
                }
                else
                {
                    pf = PARITY((uint8_t)(arg_0xc >> 24));
                    zf = (uint8_t)(arg_0xc >> 24) == 0u;
                    sf = (int8_t)(uint8_t)(arg_0xc >> 24) < 0;
    E_1031c19e: ;
                    xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) | 0x80000000u >> (edi - 0x20u & 0x1fu)));
                    pf = PARITY((uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) | 0x80000000u >> (edi - 0x20u & 0x1fu)));
                    zf = (xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) | 0x80000000u >> (edi - 0x20u & 0x1fu)) == 0u;
                    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) | 0x80000000u >> (edi - 0x20u & 0x1fu)) < 0;
                }
    E_1031c1ae: ;
                eax = eax + edx * 4u + 0xc4u;
                ecx = edi - 0x20u;
            }
            else
            {
    E_1031c177: ;
                if ((uint8_t)(arg_0xc >> 24) != 0u)
                {
                    pf = PARITY((uint8_t)(arg_0xc >> 24));
                    zf = (uint8_t)(arg_0xc >> 24) == 0u;
                    sf = (int8_t)(uint8_t)(arg_0xc >> 24) < 0;
                }
                else
                {
                    pf = PARITY((uint8_t)(arg_0xc >> 24));
                    zf = (uint8_t)(arg_0xc >> 24) == 0u;
                    sf = (int8_t)(uint8_t)(arg_0xc >> 24) < 0;
    E_1031c17d: ;
                    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)) | 0x80000000u >> (edi & 0x1fu)));
                    pf = PARITY((uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1)) | 0x80000000u >> (edi & 0x1fu)));
                    zf = (xi_ld32(XI_PTR(unsigned char *, arg1)) | 0x80000000u >> (edi & 0x1fu)) == 0u;
                    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)) | 0x80000000u >> (edi & 0x1fu)) < 0;
                }
    E_1031c18b: ;
                eax = eax + edx * 4u + 0x44u;
                ecx = edi;
            }
    E_1031c1bd: ;
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax)) | 0x80000000u >> (ecx & 0x1fu)));
        }
    E_1031c1c1: ;
        t19 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, esi + t19 - 4u), (uint32_t)(loc_8));
        xi_st32(XI_PTR(unsigned char *, esi + loc_8 + t19 - 8u), (uint32_t)(loc_8));
        edx = t19;
    }
    E_1031c1d6: ;
    xi_st32(XI_PTR(unsigned char *, edx - 4u), (uint32_t)(esi + 1u));
    xi_st32(XI_PTR(unsigned char *, edx + esi - 8u), (uint32_t)(esi + 1u));
L_1031c32c: ;
    E_1031c32c: ;
    eax = 1u;
L_1031c32f: ;
    E_1031c32f: ;
    *out_edx = edx;
    return eax;
L_1031c1e5: ;
    E_1031c1e5: ;
    eax = 0u;
    goto L_1031c32f;
L_1031c1ec: ;
    E_1031c1ec: ;
    if (sf != of)
    {
    E_1031c1f2: ;
        t20 = arg_0x8;
        arg_0xc = arg_0xc - esi;
        xi_st32(XI_PTR(unsigned char *, t20 - 4u), (uint32_t)(esi + 1u));
        t21 = esi + t20 - 4u;
        t22 = arg_0xc;
        arg_0x8 = t21;
        xi_st32(XI_PTR(unsigned char *, t21 - 4u), (uint32_t)(esi + 1u));
        if ((uint32_t)((int32_t)t22 >> 4u) - 1u <= 0x3fu)
        {
            ebx = t21;
            esi = (uint32_t)((int32_t)t22 >> 4u) - 1u;
        }
        else
        {
            ebx = t21;
    E_1031c214: ;
            esi = 0x3fu;
        }
    E_1031c217: ;
        if (!(loc_8 & 1u))
        {
    E_1031c221: ;
            if ((uint32_t)((int32_t)loc_8 >> 4u) - 1u <= 0x3fu)
            {
                esi = (uint32_t)((int32_t)loc_8 >> 4u) - 1u;
            }
            else
            {
    E_1031c22d: ;
                esi = 0x3fu;
            }
    E_1031c230: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi + 4u)) == xi_ld32(XI_PTR(unsigned char *, edi + 8u)))
            {
    E_1031c238: ;
                if (esi >= 0x20u)
                {
                    cf = esi < 0x20u;
                    pf = PARITY((uint8_t)(esi - 0x20u));
                    zf = esi == 0x20u;
                    sf = (int32_t)(esi - 0x20u) < 0;
                    of = ((esi ^ 0x20u) & (esi ^ esi - 0x20u)) >> 0x1fu;
    E_1031c25b: ;
                    xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0xc4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xc4u)) & ~(0x80000000u >> (esi - 0x20u & 0x1fu))));
                    t24 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0xc4u));
                    xi_st8(XI_PTR(unsigned char *, eax + esi + 4u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + esi + 4u)) - 1u)));
                    if ((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + esi + 4u)) - 1u) == 0u)
                    {
                        ebx = ~(0x80000000u >> (esi - 0x20u & 0x1fu));
    E_1031c276: ;
                        xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) & ebx));
                    }
                }
                else
                {
                    cf = esi < 0x20u;
                    pf = PARITY((uint8_t)(esi - 0x20u));
                    zf = esi == 0x20u;
                    sf = (int32_t)(esi - 0x20u) < 0;
                    of = ((esi ^ 0x20u) & (esi ^ esi - 0x20u)) >> 0x1fu;
    E_1031c23d: ;
                    xi_st32(XI_PTR(unsigned char *, eax + edx * 4u + 0x44u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0x44u)) & ~(0x80000000u >> (esi & 0x1fu))));
                    t23 = xi_ld32(XI_PTR(unsigned char *, eax + edx * 4u + 0x44u));
                    xi_st8(XI_PTR(unsigned char *, eax + esi + 4u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + esi + 4u)) - 1u)));
                    if ((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + esi + 4u)) - 1u) == 0u)
                    {
                        ebx = ~(0x80000000u >> (esi & 0x1fu));
    E_1031c254: ;
                        xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)) & ebx));
                    }
                }
    E_1031c27c: ;
                ebx = arg_0x8;
            }
    E_1031c27f: ;
            t25 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 8u)) + 4u), (uint32_t)(t25));
            t26 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 4u)) + 8u), (uint32_t)(t26));
            t27 = loc_8 + arg_0xc;
            arg_0xc = t27;
            if ((uint32_t)((int32_t)t27 >> 4u) - 1u <= 0x3fu)
            {
                esi = (uint32_t)((int32_t)t27 >> 4u) - 1u;
            }
            else
            {
    E_1031c2a3: ;
                esi = 0x3fu;
            }
        }
    E_1031c2a6: ;
        t28 = xi_ld32(XI_PTR(unsigned char *, esi * 8u + loc_10 + 4u));
        xi_st32(XI_PTR(unsigned char *, ebx + 4u), (uint32_t)(t28));
        t29 = esi * 8u + loc_10;
        xi_st32(XI_PTR(unsigned char *, ebx + 8u), (uint32_t)(t29));
        xi_st32(XI_PTR(unsigned char *, t29 + 4u), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) + 8u), (uint32_t)(ebx));
        if (xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) == xi_ld32(XI_PTR(unsigned char *, ebx + 8u)))
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
    E_1031c2c7: ;
            t30 = xi_ld8(XI_PTR(unsigned char *, eax + esi + 4u));
            arg_0x8 = (arg_0x8 & ~(0xffu << 24)) | ((uint32_t)(uint8_t)((uint8_t)t30) << 24);
            xi_st8(XI_PTR(unsigned char *, eax + esi + 4u), (uint8_t)((uint8_t)((uint8_t)t30 + 1u)));
            if (esi >= 0x20u)
            {
    E_1031c2fa: ;
                if ((uint8_t)(arg_0x8 >> 24) != 0u)
                {
                    pf = PARITY((uint8_t)(arg_0x8 >> 24));
                    zf = (uint8_t)(arg_0x8 >> 24) == 0u;
                    sf = (int8_t)(uint8_t)(arg_0x8 >> 24) < 0;
                }
                else
                {
                    pf = PARITY((uint8_t)(arg_0x8 >> 24));
                    zf = (uint8_t)(arg_0x8 >> 24) == 0u;
                    sf = (int8_t)(uint8_t)(arg_0x8 >> 24) < 0;
    E_1031c300: ;
                    xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) | 0x80000000u >> (esi - 0x20u & 0x1fu)));
                    pf = PARITY((uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) | 0x80000000u >> (esi - 0x20u & 0x1fu)));
                    zf = (xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) | 0x80000000u >> (esi - 0x20u & 0x1fu)) == 0u;
                    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) | 0x80000000u >> (esi - 0x20u & 0x1fu)) < 0;
                }
    E_1031c310: ;
                eax = eax + edx * 4u + 0xc4u;
                ecx = esi - 0x20u;
            }
            else
            {
    E_1031c2d9: ;
                if ((uint8_t)(arg_0x8 >> 24) != 0u)
                {
                    pf = PARITY((uint8_t)(arg_0x8 >> 24));
                    zf = (uint8_t)(arg_0x8 >> 24) == 0u;
                    sf = (int8_t)(uint8_t)(arg_0x8 >> 24) < 0;
                }
                else
                {
                    pf = PARITY((uint8_t)(arg_0x8 >> 24));
                    zf = (uint8_t)(arg_0x8 >> 24) == 0u;
                    sf = (int8_t)(uint8_t)(arg_0x8 >> 24) < 0;
    E_1031c2df: ;
                    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)) | 0x80000000u >> (esi & 0x1fu)));
                    pf = PARITY((uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1)) | 0x80000000u >> (esi & 0x1fu)));
                    zf = (xi_ld32(XI_PTR(unsigned char *, arg1)) | 0x80000000u >> (esi & 0x1fu)) == 0u;
                    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1)) | 0x80000000u >> (esi & 0x1fu)) < 0;
                }
    E_1031c2ed: ;
                eax = eax + edx * 4u + 0x44u;
                ecx = esi;
            }
    E_1031c31f: ;
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax)) | 0x80000000u >> (ecx & 0x1fu)));
            edx = 0x80000000u >> (ecx & 0x1fu);
        }
    E_1031c323: ;
        t31 = arg_0xc;
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(t31));
        xi_st32(XI_PTR(unsigned char *, ebx + t31 - 4u), (uint32_t)(t31));
    }
    goto L_1031c32c;
    return 0u;
}
