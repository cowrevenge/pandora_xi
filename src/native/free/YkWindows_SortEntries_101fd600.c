/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_SortEntries_101fd600.h"

uint32_t YkWindows_SortEntries(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[316];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 276;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c4;
    uint32_t loc_d4;
    uint32_t loc_d8;
    uint32_t loc_dc;
    uint32_t loc_e0;
    uint32_t loc_e4;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101fd613u: in_eax = machine_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd613;
    case 0x101fd620u: eax = machine_eax; ecx = in_ecx; self = XI_CAST(unsigned char *, in_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd620;
    case 0x101fd653u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd653;
    case 0x101fd65cu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd65c;
    case 0x101fd67au: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd67a;
    case 0x101fd680u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd680;
    case 0x101fd6a4u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd6a4;
    case 0x101fd6aeu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd6ae;
    case 0x101fd6b2u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd6b2;
    case 0x101fd6bau: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd6ba;
    case 0x101fd6c6u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd6c6;
    case 0x101fd6cbu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd6cb;
    case 0x101fd6f1u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd6f1;
    case 0x101fd6f8u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd6f8;
    case 0x101fd71cu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd71c;
    case 0x101fd740u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd740;
    case 0x101fd767u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd767;
    case 0x101fd7a4u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd7a4;
    case 0x101fd7c7u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd7c7;
    case 0x101fd7eau: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd7ea;
    case 0x101fd80du: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd80d;
    case 0x101fd847u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd847;
    case 0x101fd867u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd867;
    case 0x101fd88bu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd88b;
    case 0x101fd8bbu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd8bb;
    case 0x101fd8dau: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd8da;
    case 0x101fd8deu: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd8de;
    case 0x101fd8f3u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd8f3;
    case 0x101fd903u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-244)); in_ebx = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_ebp = xi_ld32(pnx_sp0 + (-244)); *out_ebx = xi_ld32(pnx_sp0 + (-240)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd903;
    case 0x101fd929u: ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd929;
    case 0x101fd936u: ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-236)); in_esi = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); *out_edi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-232)); goto E_101fd936;
    default: break;
    }
E_101fd600:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(in_edi));
    if (xi_ld16(self + (48)) != 0u)
    {
        esi = (in_esi & 0xffff0000u) | xi_ld16(self + (48));
        goto L_101fd620;
    }
E_101fd613:
    return in_eax & 0xffffff00u;
L_101fd620: ;
E_101fd620:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-240), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(in_ebp));
    t1 = xi_ld32(pnx_sp0 + (-216)) ^ ((esi - 0x3fu ^ xi_ld32(pnx_sp0 + (-216))) & 0x7fu);
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x58u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    edx = 0xcu;
    ebx = 0u;
    loc_d8 = t1;
L_101fd653: ;
E_101fd653:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0xffffu)
    {
E_101fd65c:
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(t4));
        ecx = ecx + 0x10u;
        ebx = ebx + 1u;
    }
E_101fd67a:
    if (edx != 1u)
    {
        eax = eax + 0x10u;
        edx = edx - 1u;
        goto L_101fd653;
    }
E_101fd680:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x1000000u));
    ecx = xi_ld32(pnx_sp0 + (-200));
    ebp = xi_ld32(pnx_sp0 + (-212));
    esi = xi_ld32(pnx_sp0 + (-208));
    edi = xi_ld32(pnx_sp0 + (-204));
    loc_dc = ebx;
    loc_e0 = 0u;
    loc_e4 = 0x1000000u;
    loc_c4 = xi_ld32(pnx_sp0 + (-196));
    loc_d4 = xi_ld32(pnx_sp0 + (-212));
L_101fd6a4: ;
E_101fd6a4:
    if ((int32_t)ebx <= 0) goto L_101fd8f3;
E_101fd6ae:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    edx = 0u;
L_101fd6b2: ;
E_101fd6b2:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & loc_e4) != 0u)
    {
        ebx = loc_e4;
        goto L_101fd6cb;
    }
E_101fd6ba:
    if ((int32_t)(edx + 1u) < (int32_t)loc_dc)
    {
        eax = eax + 0x10u;
        edx = edx + 1u;
        goto L_101fd6b2;
    }
    ebx = loc_dc;
E_101fd6c6:
L_101fd8f3: ;
E_101fd8f3:
    xi_st32(pnx_sp0 + (-228), (uint32_t)(loc_e4 >> 1u));
    if (loc_e4 >> 1u != 0u)
    {
        loc_e4 = loc_e4 >> 1u;
        goto L_101fd6a4;
    }
E_101fd903:
    xi_st32(pnx_sp0 + (-204), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(ecx));
    esi = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (!zf) goto L_101fd936;
E_101fd929:
    return arg1 & 0xffffff00u;
L_101fd6cb: ;
E_101fd6cb:
    t5 = loc_d8 | ebx << 7u;
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t5));
    if (loc_e0 > 0xbu)
    {
        edx = edx << 4u;
        loc_d8 = t5;
        goto L_101fd8de;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)))) - 0x707fu;
    edx = edx << 4u;
    ebx = loc_e0;
    loc_d8 = t5;
E_101fd6f1:
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x101fd950u + ebx * 4u));
    switch (t6 - XI_RD)
    {
    case 0x101fd6f8u: goto L_101fd6f8;
    case 0x101fd71cu: goto L_101fd71c;
    case 0x101fd740u: goto L_101fd740;
    case 0x101fd767u: goto L_101fd767;
    case 0x101fd7a4u: goto L_101fd7a4;
    case 0x101fd7c7u: goto L_101fd7c7;
    case 0x101fd7eau: goto L_101fd7ea;
    case 0x101fd80du: goto L_101fd80d;
    case 0x101fd847u: goto L_101fd847;
    case 0x101fd867u: goto L_101fd867;
    case 0x101fd88bu: goto L_101fd88b;
    case 0x101fd8bbu: goto L_101fd8bb;
    default: XI_TRAP(0x101fd6f1u, "switch");
    }
    return 0;
L_101fd6f8: ;
E_101fd6f8:
    t14 = ebp ^ ((ebp ^ eax) & 0x1ffu);
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t14));
    ecx = ((ecx & 0xffff00ffu) | (ecx >> 8u & 0xcfu) << 8u) ^ (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) & 3u) << 0xcu;
    ebp = t14;
    loc_d4 = t14;
L_101fd8de: ;
E_101fd8de:
    xi_st32(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(loc_e0 + 1u));
    ebx = loc_dc;
    loc_e0 = loc_e0 + 1u;
    goto L_101fd8f3;
L_101fd71c: ;
E_101fd71c:
    t13 = ebp ^ ((eax << 9u ^ ebp) & 0x3fe00u);
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t13));
    ecx = ((ecx & 0xffff00ffu) | (ecx >> 8u & 0x3fu) << 8u) ^ (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) & 3u) << 0xeu;
    ebp = t13;
    loc_d4 = t13;
    goto L_101fd8de;
L_101fd740: ;
E_101fd740:
    t12 = ebp ^ ((eax << 0x12u ^ ebp) & 0x7fc0000u);
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t12));
    ecx = (ecx & 0xfffcffffu) ^ (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) & 3u) << 0x10u;
    ebp = t12;
    loc_d4 = t12;
    goto L_101fd8de;
L_101fd767: ;
E_101fd767:
    t11 = (loc_d4 & 0x7ffffffu) ^ eax << 0x1bu;
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t11));
    ecx = (ecx & 0xfff3ffffu) ^ (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) & 3u) << 0x12u;
    ebp = t11;
    esi = (esi & 0xfffffff0u) | ((uint32_t)((int32_t)eax >> 5u) & 0xfu);
    loc_d4 = t11;
    goto L_101fd8de;
L_101fd7a4: ;
E_101fd7a4:
    ecx = (ecx & 0xffcfffffu) ^ (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) & 3u) << 0x14u;
    esi = esi ^ ((eax << 4u ^ esi) & 0x1ff0u);
    goto L_101fd8de;
L_101fd7c7: ;
E_101fd7c7:
    ecx = (ecx & 0xff3fffffu) ^ (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) & 3u) << 0x16u;
    esi = esi ^ ((eax << 0xdu ^ esi) & 0x3fe000u);
    goto L_101fd8de;
L_101fd7ea: ;
E_101fd7ea:
    ecx = (ecx & 0xfcffffffu) ^ (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) & 3u) << 0x18u;
    esi = esi ^ ((eax << 0x16u ^ esi) & 0x7fc00000u);
    goto L_101fd8de;
L_101fd80d: ;
E_101fd80d:
    t10 = (esi & 0x7fffffffu) ^ eax << 0x1fu;
    ecx = (ecx & 0xf3ffffffu) ^ (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) & 3u) << 0x1au;
    esi = t10;
    edi = (edi & 0xffffff00u) | (uint8_t)(uint32_t)((int32_t)eax >> 1u);
    goto L_101fd8de;
L_101fd847: ;
E_101fd847:
    ecx = (ecx & 0xcfffffffu) ^ (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) & 3u) << 0x1cu;
    edi = edi ^ ((eax << 8u ^ edi) & 0x1ff00u);
    goto L_101fd8de;
L_101fd867: ;
E_101fd867:
    t8 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) << 0x1eu;
    t9 = ((t8 ^ ecx) & 0x3fffffffu) ^ t8;
    ecx = t9;
    edi = edi ^ ((eax << 0x11u ^ edi) & 0x3fe0000u);
    goto L_101fd8de;
L_101fd88b: ;
E_101fd88b:
    t7 = (edi & 0x3ffffffu) ^ eax << 0x1au;
    ecx = (ecx & 0xfffffff8u) | ((uint32_t)((int32_t)eax >> 6u) & 7u);
    eax = (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) & 3u) | (loc_c4 & 0xfffffffcu);
    edi = t7;
L_101fd8da: ;
E_101fd8da:
    xi_st32(pnx_sp0 + (-196), (uint32_t)(eax));
    loc_c4 = eax;
    goto L_101fd8de;
L_101fd8bb: ;
E_101fd8bb:
    ecx = ecx ^ ((eax << 3u ^ ecx) & 0xff8u);
    eax = (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-178)))) & 3u) << 2u ^ (loc_c4 & 0xfffffff3u);
    goto L_101fd8da;
L_101fd936: ;
E_101fd936:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    edi = arg1;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (arg1 & 0xffffff00u) | 1u;
    return eax;
}
