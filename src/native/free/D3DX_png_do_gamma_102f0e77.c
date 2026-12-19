/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f0e77.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_do_gamma_102f0e77.h"

void D3DX_png_do_gamma(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x102f0e95u: ecx = in_ecx; edx = (*out_edx); edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0e95;
    case 0x102f0e99u: ecx = in_ecx; edx = (*out_edx); edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0e99;
    case 0x102f0ea2u: ecx = in_ecx; edx = (*out_edx); edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0ea2;
    case 0x102f0eaau: ecx = in_ecx; edx = (*out_edx); edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0eaa;
    case 0x102f0eb8u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0eb8;
    case 0x102f0ec3u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0ec3;
    case 0x102f0ecbu: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0ecb;
    case 0x102f0ed3u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0ed3;
    case 0x102f0ed8u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0ed8;
    case 0x102f0ee3u: edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0ee3;
    case 0x102f0ee5u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0ee5;
    case 0x102f0f04u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0f04;
    case 0x102f0f09u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0f09;
    case 0x102f0f14u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; pf = in_pf; zf = in_zf; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0f14;
    case 0x102f0f1bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0f1b;
    case 0x102f0f6cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0f6c;
    case 0x102f0f71u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0f71;
    case 0x102f0f76u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0f76;
    case 0x102f0f81u: edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0f81;
    case 0x102f0f83u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0f83;
    case 0x102f0f90u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0f90;
    case 0x102f0f95u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0f95;
    case 0x102f0fa0u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0fa0;
    case 0x102f0fa4u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0fa4;
    case 0x102f0fc1u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0fc1;
    case 0x102f0fc6u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0fc6;
    case 0x102f0fcbu: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0fcb;
    case 0x102f0fd6u: edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0fd6;
    case 0x102f0fd8u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0fd8;
    case 0x102f0ff6u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0ff6;
    case 0x102f0ffbu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f0ffb;
    case 0x102f1006u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; pf = in_pf; zf = in_zf; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1006;
    case 0x102f100du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f100d;
    case 0x102f105du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f105d;
    case 0x102f1062u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1062;
    case 0x102f106bu: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f106b;
    case 0x102f1079u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1079;
    case 0x102f1083u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1083;
    case 0x102f1127u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1127;
    case 0x102f112du: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f112d;
    case 0x102f1135u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1135;
    case 0x102f1140u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1140;
    case 0x102f1146u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1146;
    case 0x102f1176u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1176;
    case 0x102f1178u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1178;
    case 0x102f117du: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f117d;
    case 0x102f1184u: edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1184;
    case 0x102f1186u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1186;
    case 0x102f1192u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1192;
    case 0x102f1194u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1194;
    case 0x102f1199u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f1199;
    case 0x102f11a0u: ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f11a0;
    case 0x102f11a4u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f11a4;
    case 0x102f11c0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f11c0;
    case 0x102f11c1u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102f11c1;
    default: break;
    }
E_102f0e77:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (9)) > 8u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (9)));
        edx = t1;
        edi = arg_0x4;
        loc_18 = t1;
        goto L_102f0e99;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (9)));
    edx = t1;
    edi = arg_0x4;
    loc_18 = t1;
E_102f0e95:
    if (arg3 != 0u) goto L_102f0eaa;
L_102f0e99: ;
E_102f0e99:
    if ((uint8_t)ecx != 0x10u) goto L_102f11c1;
E_102f0ea2:
    if (arg4 == 0u) goto L_102f11c1;
L_102f0eaa: ;
E_102f0eaa:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (8)) == 0u)
    {
E_102f1062:
        if ((uint8_t)ecx == 2u)
        {
E_102f106b:
            if (edx == 0u)
            {
                ecx = arg2;
            }
            else
            {
E_102f1079:
                t26 = ((edx - 1u) >> 2u) + 1u;
                loc_8 = arg2;
                loc_c = t26;
L_102f1083: ;
E_102f1083:
                t27 = xi_ld8(XI_PTR(unsigned char *, loc_8) + (0)) & 0xc0u;
                t28 = xi_ld8(XI_PTR(unsigned char *, loc_8) + (0)) & 3u;
                t29 = xi_ld8(XI_PTR(unsigned char *, loc_8) + (0)) & 0xcu;
                t30 = xi_ld8(XI_PTR(unsigned char *, loc_8) + (0)) & 0x30u;
                t31 = ((xi_ld8(XI_PTR(unsigned char *, arg3 + ((t29 << 2u | t29) << 2u | (uint32_t)((int32_t)t29 >> 2u) | t29))) & 0xcfu) | xi_ld8(XI_PTR(unsigned char *, arg3 + (((t28 << 2u | t28) << 2u | t28) << 2u | t28))) >> 2u) >> 2u | (xi_ld8(XI_PTR(unsigned char *, arg3 + ((uint32_t)((int32_t)((uint32_t)((int32_t)t30 >> 2u) | t30) >> 2u) | t30 << 2u | t30))) & 0xc3u);
                xi_st8(XI_PTR(unsigned char *, loc_8) + (0), (uint8_t)((uint8_t)t31 >> 2u | (xi_ld8(XI_PTR(unsigned char *, arg3 + ((uint32_t)((int32_t)((uint32_t)((int32_t)((uint32_t)((int32_t)t27 >> 2u) | t27) >> 2u) | t27) >> 2u) | t27))) & 0xc0u)));
                if (loc_c != 1u)
                {
                    loc_8 = loc_8 + 1u;
                    loc_c = loc_c - 1u;
                    goto L_102f1083;
                }
                ecx = loc_8;
E_102f1127:
                edx = loc_18;
                edi = arg_0x4;
            }
        }
E_102f112d:
        if (xi_ld8(XI_PTR(unsigned char *, edi) + (9)) != 4u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (9));
E_102f1178:
            if ((uint8_t)ecx != 8u)
            {
E_102f1194:
                if ((uint8_t)ecx == 0x10u)
                {
E_102f1199:
                    if (edx != 0u)
                    {
                        pf = PARITY((uint8_t)edx);
                        zf = edx == 0u;
                        sf = (int32_t)edx < 0;
E_102f11a0:
                        eax = arg2;
                        cf = 0u;
                        of = 0u;
L_102f11a4: ;
E_102f11a4:
                        t38 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                        t39 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (0)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg4 + (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) >> (arg5 & 0x1fu)) * 4u))));
                        t40 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t39 >> 8u)));
                        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t39));
                        if (edx != 1u)
                        {
                            eax = eax + 2u;
                            ecx = (t38 & 0xffff0000u) | t39;
                            cf = (arg5 & 0x1fu) != 0u ? t40 >> (arg5 & 0x1fu) - 1u & 1u : cf;
                            pf = PARITY((uint8_t)(edx - 1u));
                            zf = edx == 1u;
                            sf = (int32_t)(edx - 1u) < 0;
                            of = edx == 0x80000000u;
                            edx = edx - 1u;
                            goto L_102f11a4;
                        }
                        edx = edx - 1u;
                    }
                }
            }
            else
            {
E_102f117d:
                if (edx != 0u)
                {
E_102f1184:
                    ecx = arg2;
                    esi = edx;
L_102f1186: ;
E_102f1186:
                    t36 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                    t37 = xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t37));
                    if (esi != 1u)
                    {
                        ecx = ecx + 1u;
                        esi = esi - 1u;
                        goto L_102f1186;
                    }
                    edx = (t36 & 0xffffff00u) | t37;
E_102f1192: ;
                }
            }
        }
        else
        {
E_102f1135:
            if (edx != 0u)
            {
E_102f1140:
                esi = arg2;
                edi = ((edx - 1u) >> 1u) + 1u;
L_102f1146: ;
E_102f1146:
                t32 = xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 0xf0u;
                t33 = xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 0xfu;
                t34 = xi_ld8(XI_PTR(unsigned char *, arg3 + ((uint32_t)((int32_t)t32 >> 4u) | t32)));
                t35 = xi_ld8(XI_PTR(unsigned char *, arg3 + (t33 << 4u | t33)));
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)((t34 & 0xf0u) | t35 >> 4u)));
                if (edi != 1u)
                {
                    esi = esi + 1u;
                    edi = edi - 1u;
                    goto L_102f1146;
                }
                edx = (t32 & 0xffffff00u) | (t34 & 0xf0u) | t35 >> 4u;
E_102f1176: ;
            }
        }
    }
    else
    {
        ebx = xi_ld8(XI_PTR(unsigned char *, edi) + (8));
E_102f0eb8:
        if (ebx == 2u)
        {
E_102f0fc6:
            if ((uint8_t)ecx != 8u)
            {
E_102f0ffb:
                if (edx != 0u)
                {
                    pf = PARITY((uint8_t)edx);
                    zf = edx == 0u;
                    sf = (int32_t)edx < 0;
E_102f1006:
                    arg_0x4 = (uint32_t)(edx);
                    eax = arg2;
                    cf = 0u;
                    of = 0u;
L_102f100d: ;
E_102f100d:
                    t18 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    t19 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (0)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg4 + (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) >> (arg5 & 0x1fu)) * 4u))));
                    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t19));
                    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t19 >> 8u)));
                    t20 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                    t21 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg4 + (xi_ld8(XI_PTR(unsigned char *, eax) + (3)) >> (arg5 & 0x1fu)) * 4u))));
                    xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t21));
                    xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)(t21 >> 8u)));
                    t22 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
                    t23 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (4)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg4 + (xi_ld8(XI_PTR(unsigned char *, eax) + (5)) >> (arg5 & 0x1fu)) * 4u))));
                    t24 = xi_ld32(XI_PTR(unsigned char *, arg4 + (xi_ld8(XI_PTR(unsigned char *, eax) + (5)) >> (arg5 & 0x1fu)) * 4u));
                    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)(t23 >> 8u)));
                    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((uint8_t)t23));
                    t25 = arg_0x4;
                    arg_0x4 = (uint32_t)(t25 - 1u);
                    if (t25 != 1u)
                    {
                        ecx = (t22 & 0xffff0000u) | t23;
                        cf = eax + 6u < eax + 4u;
                        eax = eax + 6u;
                        pf = PARITY((uint8_t)(t25 - 1u));
                        zf = t25 == 1u;
                        sf = (int32_t)(t25 - 1u) < 0;
                        of = t25 == 0x80000000u;
                        goto L_102f100d;
                    }
                    edx = t24;
E_102f105d: ;
                }
            }
            else
            {
E_102f0fcb:
                if (edx != 0u)
                {
E_102f0fd6:
                    ecx = arg2;
                    esi = edx;
L_102f0fd8: ;
E_102f0fd8:
                    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, ecx) + (1))))));
                    t16 = xi_ld8(XI_PTR(unsigned char *, ecx) + (2));
                    t17 = xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, ecx) + (2))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)((uint8_t)t17));
                    if (esi != 1u)
                    {
                        ecx = ecx + 3u;
                        esi = esi - 1u;
                        goto L_102f0fd8;
                    }
                    edx = (t16 & 0xffffff00u) | t17;
E_102f0ff6: ;
                }
            }
        }
        else
        {
            ebx = ebx - 2u;
E_102f0ec3:
            if (ebx == 2u)
            {
E_102f0f71:
                if ((uint8_t)ecx != 8u)
                {
E_102f0f95:
                    if (edx != 0u)
                    {
                        pf = PARITY((uint8_t)edx);
                        zf = edx == 0u;
                        sf = (int32_t)edx < 0;
E_102f0fa0:
                        eax = arg2;
                        cf = 0u;
                        of = 0u;
L_102f0fa4: ;
E_102f0fa4:
                        t14 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                        t15 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (0)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg4 + (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) >> (arg5 & 0x1fu)) * 4u))));
                        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t15 >> 8u)));
                        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t15));
                        if (edx != 1u)
                        {
                            ecx = (t14 & 0xffff0000u) | t15;
                            cf = eax + 4u < eax;
                            eax = eax + 4u;
                            pf = PARITY((uint8_t)(edx - 1u));
                            zf = edx == 1u;
                            sf = (int32_t)(edx - 1u) < 0;
                            of = edx == 0x80000000u;
                            edx = edx - 1u;
                            goto L_102f0fa4;
                        }
                        edx = edx - 1u;
E_102f0fc1: ;
                    }
                }
                else
                {
E_102f0f76:
                    if (edx != 0u)
                    {
E_102f0f81:
                        ecx = arg2;
                        esi = edx;
L_102f0f83: ;
E_102f0f83:
                        t12 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
                        t13 = xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))));
                        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t13));
                        if (esi != 1u)
                        {
                            ecx = ecx + 2u;
                            esi = esi - 1u;
                            goto L_102f0f83;
                        }
                        edx = (t12 & 0xffffff00u) | t13;
E_102f0f90: ;
                    }
                }
            }
            else
            {
                ebx = ebx - 2u;
E_102f0ecb:
                if (ebx == 2u)
                {
E_102f0ed3:
                    if ((uint8_t)ecx != 8u)
                    {
E_102f0f09:
                        if (edx != 0u)
                        {
                            pf = PARITY((uint8_t)edx);
                            zf = edx == 0u;
                            sf = (int32_t)edx < 0;
E_102f0f14:
                            arg_0x4 = (uint32_t)(edx);
                            eax = arg2;
                            cf = 0u;
                            of = 0u;
L_102f0f1b: ;
E_102f0f1b:
                            t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                            t5 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (0)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg4 + (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) >> (arg5 & 0x1fu)) * 4u))));
                            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t5));
                            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t5 >> 8u)));
                            t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                            t7 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg4 + (xi_ld8(XI_PTR(unsigned char *, eax) + (3)) >> (arg5 & 0x1fu)) * 4u))));
                            xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t7));
                            xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)(t7 >> 8u)));
                            t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
                            t9 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (4)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg4 + (xi_ld8(XI_PTR(unsigned char *, eax) + (5)) >> (arg5 & 0x1fu)) * 4u))));
                            t10 = xi_ld32(XI_PTR(unsigned char *, arg4 + (xi_ld8(XI_PTR(unsigned char *, eax) + (5)) >> (arg5 & 0x1fu)) * 4u));
                            xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)(t9 >> 8u)));
                            xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((uint8_t)t9));
                            t11 = arg_0x4;
                            arg_0x4 = (uint32_t)(t11 - 1u);
                            if (t11 != 1u)
                            {
                                ecx = (t8 & 0xffff0000u) | t9;
                                cf = eax + 8u < eax + 4u;
                                eax = eax + 8u;
                                pf = PARITY((uint8_t)(t11 - 1u));
                                zf = t11 == 1u;
                                sf = (int32_t)(t11 - 1u) < 0;
                                of = t11 == 0x80000000u;
                                goto L_102f0f1b;
                            }
                            edx = t10;
E_102f0f6c: ;
                        }
                    }
                    else
                    {
E_102f0ed8:
                        if (edx != 0u)
                        {
E_102f0ee3:
                            ecx = arg2;
                            esi = edx;
L_102f0ee5: ;
E_102f0ee5:
                            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))))));
                            xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, ecx) + (1))))));
                            t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (2));
                            t3 = xi_ld8(XI_PTR(unsigned char *, arg3 + xi_ld8(XI_PTR(unsigned char *, ecx) + (2))));
                            xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)((uint8_t)t3));
                            if (esi != 1u)
                            {
                                ecx = ecx + 4u;
                                esi = esi - 1u;
                                goto L_102f0ee5;
                            }
                            edx = (t2 & 0xffffff00u) | t3;
E_102f0f04: ;
                        }
                    }
                }
            }
        }
    }
E_102f11c0:
L_102f11c1: ;
E_102f11c1:
    *out_edx = edx;
    return;
}
