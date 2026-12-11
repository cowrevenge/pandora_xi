/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bfbae.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_unshift_102bfbae.h"

uint32_t png_do_unshift(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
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
;
    switch (pnx_entry)
    {
    case 0x102bfbc5u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfbc5;
    case 0x102bfbd2u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfbd2;
    case 0x102bfbf8u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfbf8;
    case 0x102bfc05u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc05;
    case 0x102bfc0eu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc0e;
    case 0x102bfc20u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc20;
    case 0x102bfc2au: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc2a;
    case 0x102bfc33u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc33;
    case 0x102bfc3bu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc3b;
    case 0x102bfc42u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc42;
    case 0x102bfc47u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc47;
    case 0x102bfc53u: eax = machine_eax; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc53;
    case 0x102bfc5fu: eax = machine_eax; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc5f;
    case 0x102bfc63u: eax = machine_eax; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc63;
    case 0x102bfc68u: eax = machine_eax; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc68;
    case 0x102bfc71u: eax = machine_eax; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc71;
    case 0x102bfc85u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfc85;
    case 0x102bfcbau: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfcba;
    case 0x102bfcbcu: eax = machine_eax; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfcbc;
    case 0x102bfcccu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfccc;
    case 0x102bfcdfu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfcdf;
    case 0x102bfce1u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfce1;
    case 0x102bfcfdu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfcfd;
    case 0x102bfd0bu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfd0b;
    case 0x102bfd0du: eax = machine_eax; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfd0d;
    case 0x102bfd17u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfd17;
    case 0x102bfd24u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102bfd24;
    default: break;
    }
E_102bfbae:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8)) == 3u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8));
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8));
        esi = arg_0x4;
E_102bfbc5:
        arg_0x4 = (uint32_t)(0u);
        if ((eax & 2u) == 0u)
        {
            eax = arg_0xc;
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_102bfbf8:
            edx = xi_ld8(XI_PTR(unsigned char *, esi) + (9)) - xi_ld8(XI_PTR(unsigned char *, eax) + (3));
            ebx = 1u;
        }
        else
        {
            eax = arg_0xc;
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_102bfbd2:
            t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (9));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
            t2 = t1 - xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
            t3 = xi_ld8(XI_PTR(unsigned char *, esi) + (9)) - xi_ld8(XI_PTR(unsigned char *, eax) + (2));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
            edx = t1 - xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            ebx = 3u;
        }
E_102bfc05:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edx));
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (8)) & 4u) == 0u)
        {
            loc_14 = edx;
        }
        else
        {
            loc_14 = edx;
E_102bfc0e:
            t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (9)) - xi_ld8(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(ebx) * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(t4));
            eax = t4;
            edx = loc_14;
            ebx = ebx + 1u;
        }
E_102bfc20:
        if ((int32_t)ebx <= 0) goto L_102bfd24;
        ecx = 0u;
L_102bfc2a: ;
E_102bfc2a:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)))) > 0)
        {
            eax = ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
E_102bfc3b:
            arg_0x4 = (uint32_t)(1u);
        }
        else
        {
            eax = ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
E_102bfc33:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
            edx = loc_14;
        }
E_102bfc42:
        if ((int32_t)(ecx + 1u) < (int32_t)ebx)
        {
            ecx = ecx + 1u;
            goto L_102bfc2a;
        }
E_102bfc47:
        if (arg_0x4 != 0u)
        {
E_102bfc53:
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) == 2u)
            {
E_102bfd0d:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
                {
                    eax = arg_0x8;
                    goto L_102bfd24;
                }
                eax = arg_0x8;
                ecx = 0u;
                esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
L_102bfd17: ;
E_102bfd17:
                t16 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(t16 >> 1u & 0x55u));
                if (esi != 1u)
                {
                    eax = eax + 1u;
                    ecx = (ecx & 0xffffff00u) | (t16 >> 1u & 0x55u);
                    esi = esi - 1u;
                    goto L_102bfd17;
                }
                eax = eax + 1u;
            }
            else
            {
                eax = xi_ld8(XI_PTR(unsigned char *, esi) + (9)) - 2u;
E_102bfc5f:
                if (eax == 2u)
                {
                    pf = PARITY((uint8_t)(eax - 2u));
                    zf = eax == 2u;
                    sf = (int32_t)(eax - 2u) < 0;
                    of = eax - 1u == 0x80000000u;
E_102bfce1:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xfu));
                    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
                    {
                        eax = ((uint32_t)((int32_t)0xf0u >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)) & 0xffffff00u) | (uint8_t)(((uint32_t)((int32_t)0xf0u >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)) & 0xf0u) | (uint32_t)((int32_t)0xfu >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)));
                        goto L_102bfd24;
                    }
                    eax = ((uint32_t)((int32_t)0xf0u >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)) & 0xffffff00u) | (uint8_t)(((uint32_t)((int32_t)0xf0u >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)) & 0xf0u) | (uint32_t)((int32_t)0xfu >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu)));
                    ecx = edx;
                    ebx = (uint32_t)((int32_t)0xfu >> ((edx & 0x1fu) < 0x20u ? edx & 0x1fu : 0x1fu));
                    edi = arg_0x8;
                    pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)));
                    zf = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u;
                    sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)) < 0;
                    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                    of = 0u;
L_102bfcfd: ;
E_102bfcfd:
                    t15 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)((edx & 0x1fu) != 0u ? t15 >> (edx & 0x1fu) : t15) & (uint8_t)eax));
                    if (esi != 1u)
                    {
                        ecx = (ecx & 0xffffff00u) | (uint8_t)edx;
                        ebx = (ebx & 0xffffff00u) | ((uint8_t)((edx & 0x1fu) != 0u ? t15 >> (edx & 0x1fu) : t15) & (uint8_t)eax);
                        edi = edi + 1u;
                        pf = PARITY((uint8_t)(esi - 1u));
                        zf = esi == 1u;
                        sf = (int32_t)(esi - 1u) < 0;
                        of = esi == 0x80000000u;
                        esi = esi - 1u;
                        goto L_102bfcfd;
                    }
E_102bfd0b: ;
                }
                else
                {
                    eax = eax - 2u;
E_102bfc63:
                    if (eax == 4u)
                    {
                        eax = eax - 4u;
E_102bfcbc:
                        t11 = arg_0x8;
                        arg_0x8 = (uint32_t)(edi * (uint32_t)(uintptr_t)(ebx));
                        if (arg_0x8 == 0u) goto L_102bfd24;
                        ecx = 0u;
                        esi = t11;
                        edi = 0u;
L_102bfccc: ;
E_102bfccc:
                        t12 = xi_divu(edi, (uint32_t)(uintptr_t)(ebx));
                        t13 = xi_modu(edi, (uint32_t)(uintptr_t)(ebx));
                        t14 = xi_ld8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t13 * 4u - 0x14u));
                        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)((t14 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (t14 & 0x1fu) : xi_ld8(XI_PTR(unsigned char *, esi) + (0)))));
                        if (edi + 1u < arg_0x8)
                        {
                            ecx = (ecx & 0xffffff00u) | t14;
                            esi = esi + 1u;
                            edi = edi + 1u;
                            goto L_102bfccc;
                        }
                        eax = t12;
E_102bfcdf: ;
                    }
                    else
                    {
                        eax = eax - 4u;
E_102bfc68:
                        if (eax != 8u)
                        {
                            eax = eax - 8u;
                        }
                        else
                        {
                            eax = eax - 8u;
E_102bfc71:
                            t5 = arg_0x8;
                            arg_0xc = (uint32_t)(edi * (uint32_t)(uintptr_t)(ebx));
                            arg_0x8 = (uint32_t)(0u);
                            if (edi * ebx == 0u) goto L_102bfd24;
                            ecx = 0u;
                            esi = t5;
L_102bfc85: ;
E_102bfc85:
                            t6 = xi_divu(arg_0x8, (uint32_t)(uintptr_t)(ebx));
                            t7 = xi_modu(arg_0x8, (uint32_t)(uintptr_t)(ebx));
                            t8 = (xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t7 * 4u - 0x14u)) & 0x1fu) != 0u ? (uint16_t)(((t6 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1)))) >> (xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t7 * 4u - 0x14u)) & 0x1fu) : (uint16_t)(((t6 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))));
                            t9 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                            t10 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(t8 >> 8u)));
                            xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t8));
                            arg_0x8 = (uint32_t)(arg_0x8 + 1u);
                            if (arg_0x8 < arg_0xc)
                            {
                                ecx = (uint8_t)(t8 >> 8u);
                                esi = esi + 2u;
                                goto L_102bfc85;
                            }
                            eax = arg_0x8;
E_102bfcba: ;
                        }
                    }
                }
            }
        }
    }
L_102bfd24: ;
E_102bfd24:
    return eax;
    return eax;
}
