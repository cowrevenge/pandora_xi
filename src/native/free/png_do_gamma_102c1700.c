/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c1700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_gamma_102c1700.h"

void png_do_gamma(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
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
    case 0x102c171fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c171f;
    case 0x102c1723u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1723;
    case 0x102c172cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c172c;
    case 0x102c1734u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1734;
    case 0x102c1741u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1741;
    case 0x102c174cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c174c;
    case 0x102c1754u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1754;
    case 0x102c175cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c175c;
    case 0x102c1761u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1761;
    case 0x102c176cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c176c;
    case 0x102c176eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c176e;
    case 0x102c178du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c178d;
    case 0x102c1792u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1792;
    case 0x102c179du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c179d;
    case 0x102c17a4u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c17a4;
    case 0x102c1801u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1801;
    case 0x102c1806u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1806;
    case 0x102c180bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c180b;
    case 0x102c1816u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1816;
    case 0x102c1818u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1818;
    case 0x102c1825u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1825;
    case 0x102c182au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c182a;
    case 0x102c1835u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1835;
    case 0x102c183bu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c183b;
    case 0x102c185cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c185c;
    case 0x102c1861u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1861;
    case 0x102c1866u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1866;
    case 0x102c1871u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1871;
    case 0x102c1873u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1873;
    case 0x102c1891u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1891;
    case 0x102c1896u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1896;
    case 0x102c18a1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c18a1;
    case 0x102c18a8u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c18a8;
    case 0x102c1904u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1904;
    case 0x102c1909u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1909;
    case 0x102c1912u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1912;
    case 0x102c1920u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1920;
    case 0x102c192au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c192a;
    case 0x102c19ceu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c19ce;
    case 0x102c19d4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c19d4;
    case 0x102c19dcu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c19dc;
    case 0x102c19e7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c19e7;
    case 0x102c19edu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c19ed;
    case 0x102c1a1du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1a1d;
    case 0x102c1a1fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1a1f;
    case 0x102c1a24u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1a24;
    case 0x102c1a2bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1a2b;
    case 0x102c1a2du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1a2d;
    case 0x102c1a39u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1a39;
    case 0x102c1a3bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1a3b;
    case 0x102c1a40u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1a40;
    case 0x102c1a47u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1a47;
    case 0x102c1a4du: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1a4d;
    case 0x102c1a6du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102c1a6d;
    default: break;
    }
E_102c1700:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) > 8u)
    {
        eax = arg_0xc;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (9)));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        esi = arg_0x10;
        loc_10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_102c1723;
    }
    eax = arg_0xc;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (9)));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = arg_0x10;
    loc_10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_102c171f:
    if (eax != 0u) goto L_102c1734;
L_102c1723: ;
E_102c1723:
    if ((uint8_t)ecx != 0x10u) goto L_102c1a6d;
E_102c172c:
    if (esi == 0u) goto L_102c1a6d;
L_102c1734: ;
E_102c1734:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
E_102c1909:
        if ((uint8_t)ecx == 2u)
        {
E_102c1912:
            t17 = arg_0x8;
            arg_0x10 = (uint32_t)(t17);
            if (edx == 0u)
            {
                ecx = t17;
            }
            else
            {
E_102c1920:
                t18 = ((edx - 1u) >> 2u) + 1u;
                arg_0xc = (uint32_t)(t18);
L_102c192a: ;
E_102c192a:
                t19 = xi_ld8(XI_PTR(unsigned char *, arg_0x10) + (0));
                t20 = (xi_ld8(XI_PTR(unsigned char *, eax + (((t19 & 0xcu) << 2u | (t19 & 0xcu)) << 2u | (uint32_t)((int32_t)(t19 & 0xcu) >> 2u) | (t19 & 0xcu)))) & 0xcfu) | xi_ld8(XI_PTR(unsigned char *, eax + ((((t19 & 3u) << 2u | (t19 & 3u)) << 2u | (t19 & 3u)) << 2u | (t19 & 3u)))) >> 2u;
                t21 = ((uint8_t)t20 >> 2u | (xi_ld8(XI_PTR(unsigned char *, eax + ((uint32_t)((int32_t)((uint32_t)((int32_t)(t19 & 0x30u) >> 2u) | (t19 & 0x30u)) >> 2u) | (t19 & 0x30u) << 2u | (t19 & 0x30u)))) & 0xc3u)) >> 2u | (xi_ld8(XI_PTR(unsigned char *, eax + ((uint32_t)((int32_t)((uint32_t)((int32_t)((uint32_t)((int32_t)(t19 & 0xc0u) >> 2u) | (t19 & 0xc0u)) >> 2u) | (t19 & 0xc0u)) >> 2u) | (t19 & 0xc0u)))) & 0xc0u);
                t22 = arg_0x10;
                t23 = arg_0x10;
                arg_0x10 = (uint32_t)(t22 + 1u);
                t24 = arg_0xc;
                arg_0xc = (uint32_t)(t24 - 1u);
                xi_st8(XI_PTR(unsigned char *, t23) + (0), (uint8_t)((uint8_t)t21));
                if (t24 != 1u) goto L_102c192a;
                ecx = t23;
E_102c19ce:
                edx = loc_10;
            }
        }
E_102c19d4:
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) != 4u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (9));
E_102c1a1f:
            if ((uint8_t)ecx != 8u)
            {
E_102c1a3b:
                if ((uint8_t)ecx == 0x10u)
                {
E_102c1a40:
                    if (edx != 0u)
                    {
                        eax = arg_0x8;
                        pf = PARITY((uint8_t)edx);
                        zf = edx == 0u;
                        sf = (int32_t)edx < 0;
E_102c1a47:
                        edi = edx;
                        of = 0u;
L_102c1a4d: ;
E_102c1a4d:
                        t27 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                        t28 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (0)) * 2u + xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) >> (arg5 & 0x1fu)) * 4u))));
                        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t28));
                        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t28 >> 8u)));
                        if (edi != 1u)
                        {
                            eax = eax + 2u;
                            ecx = (t27 & 0xffff0000u) | t28;
                            pf = PARITY((uint8_t)(edi - 1u));
                            zf = edi == 1u;
                            sf = (int32_t)(edi - 1u) < 0;
                            of = edi == 0x80000000u;
                            edi = edi - 1u;
                            goto L_102c1a4d;
                        }
                    }
                }
            }
            else
            {
E_102c1a24:
                if (edx != 0u)
                {
                    ecx = arg_0x8;
E_102c1a2b:
                    esi = edx;
L_102c1a2d: ;
E_102c1a2d:
                    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))))));
                    if (esi != 1u)
                    {
                        ecx = ecx + 1u;
                        esi = esi - 1u;
                        goto L_102c1a2d;
                    }
E_102c1a39: ;
                }
            }
        }
        else
        {
E_102c19dc:
            if (edx != 0u)
            {
                esi = arg_0x8;
E_102c19e7:
                edi = ((edx - 1u) >> 1u) + 1u;
L_102c19ed: ;
E_102c19ed:
                t25 = xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 0xf0u;
                t26 = xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 0xfu;
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((xi_ld8(XI_PTR(unsigned char *, eax + ((uint32_t)((int32_t)t25 >> 4u) | t25))) & 0xf0u) | xi_ld8(XI_PTR(unsigned char *, eax + (t26 << 4u | t26))) >> 4u));
                if (edi != 1u)
                {
                    esi = esi + 1u;
                    edi = edi - 1u;
                    goto L_102c19ed;
                }
E_102c1a1d: ;
            }
        }
    }
    else
    {
        ebx = xi_ld8(XI_PTR(unsigned char *, arg1) + (8));
E_102c1741:
        if (ebx == 2u)
        {
E_102c1861:
            if ((uint8_t)ecx != 8u)
            {
E_102c1896:
                if (edx != 0u)
                {
                    eax = arg_0x8;
                    pf = PARITY((uint8_t)edx);
                    zf = edx == 0u;
                    sf = (int32_t)edx < 0;
E_102c18a1:
                    arg_0x8 = (uint32_t)(edx);
                    cf = 0u;
                    of = 0u;
L_102c18a8: ;
E_102c18a8:
                    t10 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    t11 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (0)) * 2u + xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) >> (arg5 & 0x1fu)) * 4u))));
                    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t11));
                    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t11 >> 8u)));
                    t12 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                    t13 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 2u + xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (3)) >> (arg5 & 0x1fu)) * 4u))));
                    xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t13));
                    xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)(t13 >> 8u)));
                    t14 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
                    t15 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (4)) * 2u + xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (5)) >> (arg5 & 0x1fu)) * 4u))));
                    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((uint8_t)t15));
                    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)(t15 >> 8u)));
                    t16 = arg_0x8;
                    arg_0x8 = (uint32_t)(t16 - 1u);
                    if (t16 != 1u)
                    {
                        ecx = (t14 & 0xffff0000u) | t15;
                        cf = eax + 6u < eax + 4u;
                        eax = eax + 6u;
                        pf = PARITY((uint8_t)(t16 - 1u));
                        zf = t16 == 1u;
                        sf = (int32_t)(t16 - 1u) < 0;
                        of = t16 == 0x80000000u;
                        goto L_102c18a8;
                    }
E_102c1904: ;
                }
            }
            else
            {
E_102c1866:
                if (edx != 0u)
                {
                    ecx = arg_0x8;
E_102c1871:
                    esi = edx;
L_102c1873: ;
E_102c1873:
                    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld8(XI_PTR(unsigned char *, ecx) + (1))))));
                    xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld8(XI_PTR(unsigned char *, ecx) + (2))))));
                    if (esi != 1u)
                    {
                        ecx = ecx + 3u;
                        esi = esi - 1u;
                        goto L_102c1873;
                    }
E_102c1891: ;
                }
            }
        }
        else
        {
            ebx = ebx - 2u;
E_102c174c:
            if (ebx == 2u)
            {
E_102c1806:
                if ((uint8_t)ecx != 8u)
                {
E_102c182a:
                    if (edx != 0u)
                    {
                        eax = arg_0x8;
                        pf = PARITY((uint8_t)edx);
                        zf = edx == 0u;
                        sf = (int32_t)edx < 0;
E_102c1835:
                        edi = edx;
                        cf = 0u;
                        of = 0u;
L_102c183b: ;
E_102c183b:
                        t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                        t9 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (0)) * 2u + xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) >> (arg5 & 0x1fu)) * 4u))));
                        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t9));
                        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t9 >> 8u)));
                        if (edi != 1u)
                        {
                            ecx = (t8 & 0xffff0000u) | t9;
                            cf = eax + 4u < eax;
                            eax = eax + 4u;
                            pf = PARITY((uint8_t)(edi - 1u));
                            zf = edi == 1u;
                            sf = (int32_t)(edi - 1u) < 0;
                            of = edi == 0x80000000u;
                            edi = edi - 1u;
                            goto L_102c183b;
                        }
E_102c185c: ;
                    }
                }
                else
                {
E_102c180b:
                    if (edx != 0u)
                    {
                        ecx = arg_0x8;
E_102c1816:
                        esi = edx;
L_102c1818: ;
E_102c1818:
                        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))))));
                        if (esi != 1u)
                        {
                            ecx = ecx + 2u;
                            esi = esi - 1u;
                            goto L_102c1818;
                        }
E_102c1825: ;
                    }
                }
            }
            else
            {
                ebx = ebx - 2u;
E_102c1754:
                if (ebx == 2u)
                {
E_102c175c:
                    if ((uint8_t)ecx != 8u)
                    {
E_102c1792:
                        if (edx != 0u)
                        {
                            eax = arg_0x8;
                            pf = PARITY((uint8_t)edx);
                            zf = edx == 0u;
                            sf = (int32_t)edx < 0;
E_102c179d:
                            arg_0x8 = (uint32_t)(edx);
                            cf = 0u;
                            of = 0u;
L_102c17a4: ;
E_102c17a4:
                            t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                            t2 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (0)) * 2u + xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) >> (arg5 & 0x1fu)) * 4u))));
                            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t2));
                            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t2 >> 8u)));
                            t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                            t4 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 2u + xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (3)) >> (arg5 & 0x1fu)) * 4u))));
                            xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t4));
                            xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)(t4 >> 8u)));
                            t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
                            t6 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (4)) * 2u + xi_ld32(XI_PTR(unsigned char *, esi + (xi_ld8(XI_PTR(unsigned char *, eax) + (5)) >> (arg5 & 0x1fu)) * 4u))));
                            xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((uint8_t)t6));
                            xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)(t6 >> 8u)));
                            t7 = arg_0x8;
                            arg_0x8 = (uint32_t)(t7 - 1u);
                            if (t7 != 1u)
                            {
                                ecx = (t5 & 0xffff0000u) | t6;
                                cf = eax + 8u < eax + 4u;
                                eax = eax + 8u;
                                pf = PARITY((uint8_t)(t7 - 1u));
                                zf = t7 == 1u;
                                sf = (int32_t)(t7 - 1u) < 0;
                                of = t7 == 0x80000000u;
                                goto L_102c17a4;
                            }
E_102c1801: ;
                        }
                    }
                    else
                    {
E_102c1761:
                        if (edx != 0u)
                        {
                            ecx = arg_0x8;
E_102c176c:
                            esi = edx;
L_102c176e: ;
E_102c176e:
                            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))))));
                            xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld8(XI_PTR(unsigned char *, ecx) + (1))))));
                            xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld8(XI_PTR(unsigned char *, ecx) + (2))))));
                            if (esi != 1u)
                            {
                                ecx = ecx + 4u;
                                esi = esi - 1u;
                                goto L_102c176e;
                            }
E_102c178d: ;
                        }
                    }
                }
            }
        }
    }
L_102c1a6d: ;
E_102c1a6d:
    return;
}
