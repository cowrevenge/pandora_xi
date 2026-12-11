/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c994c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_fast_102c994c.h"

uint32_t inflate_fast(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x18, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x102c9979u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9979;
    case 0x102c9981u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9981;
    case 0x102c9989u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9989;
    case 0x102c99a5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c99a5;
    case 0x102c99bbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c99bb;
    case 0x102c99c0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c99c0;
    case 0x102c99d6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c99d6;
    case 0x102c99ebu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c99eb;
    case 0x102c99f4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c99f4;
    case 0x102c9a0eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9a0e;
    case 0x102c9a24u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9a24;
    case 0x102c9a31u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9a31;
    case 0x102c9a37u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9a37;
    case 0x102c9a3cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9a3c;
    case 0x102c9a5cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9a5c;
    case 0x102c9a72u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9a72;
    case 0x102c9a77u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9a77;
    case 0x102c9a83u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9a83;
    case 0x102c9a9eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9a9e;
    case 0x102c9aa7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9aa7;
    case 0x102c9ab9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9ab9;
    case 0x102c9ac3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9ac3;
    case 0x102c9adeu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9ade;
    case 0x102c9b07u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b07;
    case 0x102c9b0fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b0f;
    case 0x102c9b15u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b15;
    case 0x102c9b21u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b21;
    case 0x102c9b24u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b24;
    case 0x102c9b2du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b2d;
    case 0x102c9b33u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b33;
    case 0x102c9b3eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b3e;
    case 0x102c9b43u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b43;
    case 0x102c9b53u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b53;
    case 0x102c9b5eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b5e;
    case 0x102c9b63u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b63;
    case 0x102c9b73u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b73;
    case 0x102c9b7eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b7e;
    case 0x102c9b83u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b83;
    case 0x102c9b8cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b8c;
    case 0x102c9b9bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b9b;
    case 0x102c9b9du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9b9d;
    case 0x102c9ba3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9ba3;
    case 0x102c9ba8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9ba8;
    case 0x102c9bb7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9bb7;
    case 0x102c9bb9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9bb9;
    case 0x102c9bc2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9bc2;
    case 0x102c9bc9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9bc9;
    case 0x102c9bd8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9bd8;
    case 0x102c9bdau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9bda;
    case 0x102c9be1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c9be1;
    default: break;
    }
E_102c994c:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x18) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x18) + (4));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg5) + (32));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg5) + (28));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg5) + (52));
    t6 = arg_0x18;
    arg_0x18 = (uint32_t)(t3);
    if (t5 >= xi_ld32(XI_PTR(unsigned char *, arg5) + (48)))
    {
        edx = t4;
        ebx = t5;
        edi = t6;
        loc_c = t1;
        loc_8 = t2;
E_102c9981:
        t8 = xi_ld32(XI_PTR(unsigned char *, arg5) + (44)) - ebx;
        loc_10 = t8;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg5) + (48));
        edx = t4;
        ebx = t5;
        edi = t6;
        loc_c = t1;
        loc_8 = t2;
E_102c9979:
        t7 = ecx - ebx - 1u;
        loc_10 = t7;
    }
E_102c9989:
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + arg_0x4 * 4u));
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + arg_0x8 * 4u));
    loc_14 = t9;
    loc_18 = t10;
L_102c99bb: ;
E_102c99bb:
    if (edx < 0x14u)
    {
        cf = edx < 0x14u;
        goto L_102c99a5;
    }
E_102c99c0:
    t11 = xi_ld8(XI_PTR(unsigned char *, arg3 + (loc_14 & arg_0x18) * 8u));
    t12 = arg_0x18;
    t13 = xi_ld8(XI_PTR(unsigned char *, arg3 + (loc_14 & arg_0x18) * 8u));
    arg_0x8 = (uint32_t)(t11);
    if (t13 == 0u)
    {
        eax = arg3 + (loc_14 & t12) * 8u;
        pf = PARITY((uint8_t)t13);
        zf = t13 == 0u;
        sf = (int32_t)t13 < 0;
        goto L_102c9a0e;
    }
    eax = arg3 + (loc_14 & t12) * 8u;
    pf = PARITY((uint8_t)t13);
    zf = t13 == 0u;
    sf = (int32_t)t13 < 0;
L_102c99d6: ;
E_102c99d6:
    t14 = arg_0x18;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (24), (uint32_t)(t14 >> (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) & 0x1fu)));
    if ((arg_0x8 & 0x10u) != 0u)
    {
        ecx = arg_0x8;
        edx = edx - xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        goto L_102c9a3c;
    }
    ecx = arg_0x8;
    edx = edx - xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_102c99eb:
    if ((ecx & 0x40u) != 0u) goto L_102c9ba3;
E_102c99f4:
    t15 = xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * 8u + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u)) & arg_0x18) * 8u));
    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t17 = xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u));
    t18 = arg_0x18;
    t19 = xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * 8u + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u)) & arg_0x18) * 8u));
    arg_0x8 = (uint32_t)(t15);
    if (t19 != 0u)
    {
        eax = eax + t16 * 8u + (t17 & t18) * 8u;
        pf = PARITY((uint8_t)t19);
        zf = t19 == 0u;
        sf = (int32_t)t19 < 0;
        goto L_102c99d6;
    }
    eax = eax + t16 * 8u + (t17 & t18) * 8u;
    pf = PARITY((uint8_t)t19);
    zf = t19 == 0u;
    sf = (int32_t)t19 < 0;
L_102c9a0e: ;
E_102c9a0e:
    t51 = arg_0x18;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (24), (uint32_t)(t51 >> (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) & 0x1fu)));
    t52 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (4))));
    edx = edx - t52;
    ebx = ebx + 1u;
    loc_10 = loc_10 - 1u;
L_102c9a24: ;
E_102c9a24:
    if (loc_10 < 0x102u) goto L_102c9b8c;
E_102c9a31:
    if (loc_8 >= 0xau) goto L_102c99bb;
E_102c9a37:
L_102c9b8c: ;
E_102c9b8c:
    if (edx >> 3u >= xi_ld32(XI_PTR(unsigned char *, edi) + (4)) - loc_8)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (4)) - loc_8;
    }
    else
    {
        eax = edx >> 3u;
E_102c9b9b:
        ecx = eax;
    }
E_102c9b9d:
    t53 = arg_0x4;
    arg_0x4 = (uint32_t)(0u);
L_102c9be1: ;
E_102c9be1:
    t54 = arg_0x18;
    xi_st32(XI_PTR(unsigned char *, arg5) + (32), (uint32_t)(t54));
    t55 = edx - (ecx << 3u);
    xi_st32(XI_PTR(unsigned char *, arg5) + (28), (uint32_t)(t55));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(ecx + loc_8));
    t56 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(loc_c - ecx));
    t57 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(loc_c + t57 - ecx - t56));
    xi_st32(XI_PTR(unsigned char *, arg5) + (52), (uint32_t)(ebx));
    return arg_0x4;
L_102c99a5: ;
E_102c99a5:
    t58 = arg_0x18;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (24), (uint32_t)(t58 | (uint32_t)xi_ld8(XI_PTR(unsigned char *, loc_c) + (0)) << (edx & 0x1fu)));
    edx = edx + 8u;
    loc_c = loc_c + 1u;
    loc_8 = loc_8 - 1u;
    goto L_102c99bb;
L_102c9a3c: ;
E_102c9a3c:
    arg_0x8 = (uint32_t)(ecx & 0xfu);
    t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + (ecx & 0xfu) * 4u)) & arg_0x18);
    t21 = xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + (ecx & 0xfu) * 4u));
    t22 = arg_0x18;
    t23 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    arg_0x4 = (uint32_t)(t20);
    t24 = arg_0x18;
    t25 = arg_0x8;
    arg_0x18 = (uint32_t)(t24 >> (t25 & 0x1fu));
    edx = edx - t25;
L_102c9a72: ;
E_102c9a72:
    if (edx < 0xfu)
    {
        cf = edx < 0xfu;
        goto L_102c9a5c;
    }
E_102c9a77:
    eax = arg4 + (loc_18 & arg_0x18) * 8u;
    cf = 0u;
    pf = PARITY((uint8_t)(loc_18 & arg_0x18));
    zf = (loc_18 & arg_0x18) == 0u;
    sf = (int32_t)(loc_18 & arg_0x18) < 0;
    of = 0u;
L_102c9a83: ;
E_102c9a83:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (8), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
    t26 = arg_0x18;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (24), (uint32_t)(t26 >> (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) & 0x1fu)));
    if ((arg_0x8 & 0x10u) != 0u)
    {
        ecx = arg_0x8;
        edx = edx - xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        goto L_102c9ab9;
    }
    ecx = arg_0x8;
    edx = edx - xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_102c9a9e:
    if ((ecx & 0x40u) != 0u) goto L_102c9b83;
E_102c9aa7:
    cf = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u)) & arg_0x18) < (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u)) & arg_0x18);
    pf = PARITY((uint8_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (4)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u)) & arg_0x18)));
    zf = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u)) & arg_0x18) == 0u;
    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (4)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u)) & arg_0x18)) < 0;
    of = (((xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u)) & arg_0x18) ^ xi_ld32(XI_PTR(unsigned char *, eax) + (4)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u)) & arg_0x18)) & (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) ^ xi_ld32(XI_PTR(unsigned char *, eax) + (4)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u)) & arg_0x18))) >> 0x1fu;
    eax = eax + xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * 8u + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + ecx * 4u)) & arg_0x18) * 8u;
    goto L_102c9a83;
L_102c9a5c: ;
E_102c9a5c:
    t50 = arg_0x18;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (24), (uint32_t)(t50 | (uint32_t)xi_ld8(XI_PTR(unsigned char *, loc_c) + (0)) << (edx & 0x1fu)));
    edx = edx + 8u;
    loc_c = loc_c + 1u;
    loc_8 = loc_8 - 1u;
    goto L_102c9a72;
L_102c9ab9: ;
E_102c9ab9:
    arg_0x8 = (uint32_t)(ecx & 0xfu);
    if (edx >= (ecx & 0xfu)) goto L_102c9ade;
L_102c9ac3: ;
E_102c9ac3:
    t27 = arg_0x18;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (24), (uint32_t)(t27 | (uint32_t)xi_ld8(XI_PTR(unsigned char *, loc_c) + (0)) << (edx & 0x1fu)));
    if (edx + 8u < arg_0x8)
    {
        edx = edx + 8u;
        loc_c = loc_c + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102c9ac3;
    }
    edx = edx + 8u;
    loc_c = loc_c + 1u;
    loc_8 = loc_8 - 1u;
L_102c9ade: ;
E_102c9ade:
    t28 = arg_0x18;
    t29 = arg_0x8;
    t30 = xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + arg_0x8 * 4u));
    t31 = arg_0x18;
    arg_0x18 = (uint32_t)(t28 >> (t29 & 0x1fu));
    t32 = loc_10 - arg_0x4;
    if (ebx - ((t30 & t31) + xi_ld32(XI_PTR(unsigned char *, eax) + (4))) >= xi_ld32(XI_PTR(unsigned char *, arg5) + (40)))
    {
        eax = ebx - ((t30 & t31) + xi_ld32(XI_PTR(unsigned char *, eax) + (4)));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg5) + (40));
        edx = edx - t29;
        loc_10 = t32;
E_102c9b63:
        t45 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)((uint8_t)t45));
        t46 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        xi_st8(XI_PTR(unsigned char *, ebx) + (1), (uint8_t)((uint8_t)t46));
        t47 = arg_0x4;
        arg_0x4 = (uint32_t)(t47 - 2u);
        eax = eax + 2u;
        ecx = ((ecx | t45) & 0xffffff00u) | t46;
        ebx = ebx + 2u;
L_102c9b73: ;
E_102c9b73:
        t48 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)((uint8_t)t48));
        t49 = arg_0x4;
        arg_0x4 = (uint32_t)(t49 - 1u);
        if (t49 != 1u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t48;
            ebx = ebx + 1u;
            goto L_102c9b73;
        }
        ebx = ebx + 1u;
E_102c9b7e: ;
    }
    else
    {
        eax = ebx - ((t30 & t31) + xi_ld32(XI_PTR(unsigned char *, eax) + (4)));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg5) + (40));
        edx = edx - t29;
        loc_10 = t32;
E_102c9b07:
        t33 = xi_ld32(XI_PTR(unsigned char *, arg5) + (44));
        arg_0x8 = (uint32_t)(t33);
        esi = t33 - ecx;
L_102c9b0f: ;
E_102c9b0f:
        if (eax + esi < ecx)
        {
            eax = eax + esi;
            goto L_102c9b0f;
        }
        eax = eax + esi;
E_102c9b15:
        t34 = arg_0x8 - eax;
        t35 = arg_0x4;
        if (t35 <= t34)
        {
            ecx = t34;
E_102c9b43:
            t40 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)((uint8_t)t40));
            t41 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            xi_st8(XI_PTR(unsigned char *, ebx) + (1), (uint8_t)((uint8_t)t41));
            t42 = arg_0x4;
            arg_0x4 = (uint32_t)(t42 - 2u);
            eax = eax + 2u;
            ecx = ((ecx | t40) & 0xffffff00u) | t41;
            ebx = ebx + 2u;
L_102c9b53: ;
E_102c9b53:
            t43 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)((uint8_t)t43));
            t44 = arg_0x4;
            arg_0x4 = (uint32_t)(t44 - 1u);
            if (t44 != 1u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t43;
                ebx = ebx + 1u;
                goto L_102c9b53;
            }
            ebx = ebx + 1u;
E_102c9b5e: ;
        }
        else
        {
            ecx = t34;
            esi = t34;
E_102c9b21:
            t36 = arg_0x4;
            arg_0x4 = (uint32_t)(t36 - esi);
L_102c9b24: ;
E_102c9b24:
            t37 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)((uint8_t)t37));
            if (esi != 1u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t37;
                ebx = ebx + 1u;
                esi = esi - 1u;
                goto L_102c9b24;
            }
            ebx = ebx + 1u;
E_102c9b2d:
            eax = arg5;
            esi = xi_ld32(XI_PTR(unsigned char *, arg5) + (40));
L_102c9b33: ;
E_102c9b33:
            t38 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)((uint8_t)t38));
            t39 = arg_0x4;
            arg_0x4 = (uint32_t)(t39 - 1u);
            if (t39 != 1u)
            {
                eax = (eax & 0xffffff00u) | t38;
                ebx = ebx + 1u;
                esi = esi + 1u;
                goto L_102c9b33;
            }
            ebx = ebx + 1u;
E_102c9b3e: ;
        }
    }
    goto L_102c9a24;
L_102c9b83: ;
E_102c9b83:
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(0x103c9a18u));
L_102c9bc9: ;
E_102c9bc9:
    if (edx >> 3u >= xi_ld32(XI_PTR(unsigned char *, edi) + (4)) - loc_8)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (4)) - loc_8;
    }
    else
    {
        eax = edx >> 3u;
E_102c9bd8:
        ecx = eax;
    }
E_102c9bda:
    arg_0x4 = (uint32_t)(0xfffffffdu);
    goto L_102c9be1;
L_102c9ba3: ;
E_102c9ba3:
    if ((ecx & 0x20u) == 0u) goto L_102c9bc2;
E_102c9ba8:
    if (edx >> 3u >= xi_ld32(XI_PTR(unsigned char *, edi) + (4)) - loc_8)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (4)) - loc_8;
    }
    else
    {
        eax = edx >> 3u;
E_102c9bb7:
        ecx = eax;
    }
E_102c9bb9:
    arg_0x4 = (uint32_t)(1u);
    goto L_102c9be1;
L_102c9bc2: ;
E_102c9bc2:
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(0x103c9a30u));
    goto L_102c9bc9;
    return eax;
}
