/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_hex_dump_with_address_10108b50.h"
#include "NetCellFont_GetNextBlock_10108870.h"
#include "fn_10312031_10312031.h"
#include "fn_1031486f_1031486f.h"

void debug_hex_dump_with_address(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[440];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 400;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_138;
    uint32_t loc_13c;
    uint32_t loc_140;
    uint32_t loc_144;
    uint32_t loc_148;
    uint32_t loc_150;
    uint32_t loc_154;
    uint32_t loc_158;
    uint32_t loc_15c;
    uint32_t loc_160;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10108b7bu: in_eax = (*out_eax); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-352)); in_esi = xi_ld32(pnx_sp0 + (-348)); in_ebp = xi_ld32(pnx_sp0 + (-344)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-320))); *out_ebp = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-352)); *out_esi = xi_ld32(pnx_sp0 + (-348)); goto E_10108b7b;
    case 0x10108b7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_148 = xi_ld32(pnx_sp0 + (-328)); goto E_10108b7d;
    case 0x10108b81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108b81;
    case 0x10108b8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108b8a;
    case 0x10108b9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108b9b;
    case 0x10108bbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10108bbf;
    case 0x10108bc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10108bc1;
    case 0x10108bd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10108bd7;
    case 0x10108c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10108c0b;
    case 0x10108c0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10108c0d;
    case 0x10108c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10108c13;
    case 0x10108c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10108c14;
    case 0x10108c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10108c3b;
    case 0x10108c55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_144 = xi_ld32(pnx_sp0 + (-324)); loc_140 = xi_ld32(pnx_sp0 + (-320)); loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10108c55;
    case 0x10108c6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_148 = xi_ld32(pnx_sp0 + (-328)); goto E_10108c6b;
    case 0x10108c6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108c6f;
    case 0x10108c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108c80;
    case 0x10108c82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10108c82;
    case 0x10108c86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108c86;
    case 0x10108c92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108c92;
    case 0x10108c97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108c97;
    case 0x10108cd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108cd0;
    case 0x10108ce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108ce1;
    case 0x10108ce6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108ce6;
    case 0x10108ce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108ce8;
    case 0x10108cecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108cec;
    case 0x10108cf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108cf3;
    case 0x10108cf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108cf8;
    case 0x10108cfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108cfa;
    case 0x10108cfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108cfe;
    case 0x10108d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108d03;
    case 0x10108d0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108d0d;
    case 0x10108d17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108d17;
    case 0x10108d21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108d21;
    case 0x10108d24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108d24;
    case 0x10108d30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108d30;
    case 0x10108d3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108d3f;
    case 0x10108d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108d4c;
    case 0x10108d61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10108d61;
    case 0x10108d68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10108d68;
    case 0x10108d6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_148 = xi_ld32(pnx_sp0 + (-328)); loc_140 = xi_ld32(pnx_sp0 + (-320)); goto E_10108d6e;
    default: break;
    }
E_10108b50:
    xi_st32(pnx_sp0 + (-340), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-332), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    if (self + 0x14u == 0u)
    {
        eax = in_eax;
        edx = 0u;
        loc_154 = in_ebx;
        loc_158 = in_ebp;
        loc_15c = in_esi;
    loc_140 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_160 = in_edi;
        loc_150 = 0u;
    }
    else
    {
E_10108b7b:
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
        edx = 0u;
        ebx = in_ebx;
        loc_154 = in_ebx;
        loc_158 = in_ebp;
        loc_15c = in_esi;
    loc_140 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_160 = in_edi;
        loc_150 = 0u;
    loc_148 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
L_10108b81: ;
E_10108b81:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
        {
E_10108b8a:
            if ((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (6)) - 8u) == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (6)) - 8u);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (6)) - 8u);
E_10108b9b:
                xi_st32(pnx_sp0 + (-324), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-312), (uint32_t)((uint16_t)eax));
                t1 = (uint16_t)(((eax & 0xffff0000u) | (uint16_t)((uint16_t)eax - 1u) >> 3u) + 1u);
                xi_st32(pnx_sp0 + (-316), (uint32_t)(t1));
                loc_144 = 0u;
                loc_138 = (uint16_t)eax;
                loc_13c = t1;
L_10108bbf: ;
E_10108bbf:
                ebp = 0u;
L_10108bc1: ;
E_10108bc1:
                if ((int32_t)(loc_144 + (uint16_t)ebp) >= (int32_t)loc_138) goto L_10108c3b;
                eax = loc_144 + (uint16_t)ebp;
                esi = (uint16_t)ebp;
E_10108bd7:
                t2 = xi_ld8(XI_PTR(unsigned char *, eax + ecx + 8u));
                xi_st8(pnx_sp0 + (-308), (uint8_t)((uint8_t)t2));
                t3 = (uint8_t)xi_ld32(pnx_sp0 + (-308));
                xi_st32(pnx_sp0 + (-356), (uint32_t)(t3));
                xi_st32(pnx_sp0 + (-360), (uint32_t)(0x1036be9cu));
                t4 = esi * 3u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
                xi_st32(pnx_sp0 + (-364), (uint32_t)(t4));
                *out_ebx = (ebx & 0xffffff00u) | t2;
                *out_eax = eax;
                *out_ecx = esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
                *out_edx = t4;
                xi_st32(pnx_sp0 + (-372), xi_ld32(pnx_sp0 + (-344)));
                t5 = fn_10312031(0u, XI_CAST(unsigned char *, t4), 0x1036be9cu, t3, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t6 = (*out_ecx);
                t7 = (*out_edx);
                xi_st32(pnx_sp0 + (-368), (uint32_t)(t3));
                *out_edx = t7;
                xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-364)));
                t8 = fn_1031486f(XI_CAST(unsigned char *, t6), t3);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                if (t8 != 0u)
                {
                    eax = (t8 & 0xffffff00u) | (uint8_t)t2;
                    ecx = t9;
                    edx = t10;
                    ebx = (ebx & 0xffffff00u) | t2;
                }
                else
                {
                    eax = (t8 & 0xffffff00u) | (uint8_t)t2;
                    ecx = t9;
                    edx = t10;
                    ebx = (ebx & 0xffffff00u) | t2;
E_10108c0b:
                    eax = (eax & 0xffffff00u) | 0x2eu;
                }
E_10108c0d:
                if ((uint16_t)ebp >= 4u)
                {
E_10108c13:
                    esi = esi + 1u;
                }
E_10108c14:
                xi_st32(pnx_sp0 + (-356), (uint32_t)((uint8_t)eax));
                xi_st32(pnx_sp0 + (-360), (uint32_t)(0x1036be98u));
                t11 = esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-304));
                xi_st32(pnx_sp0 + (-364), (uint32_t)(t11));
                *out_ebx = ebx;
                xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-344)));
                fn_10312031(0u, XI_CAST(unsigned char *, t11), 0x1036be98u, (uint8_t)eax, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                if ((uint16_t)(ebp + 1u) < 8u)
                {
                    ecx = xi_ld32(pnx_sp0 + (-328));
                    ebp = ebp + 1u;
                    loc_154 = xi_ld32(pnx_sp0 + (-340));
                    loc_158 = xi_ld32(pnx_sp0 + (-344));
                    loc_15c = xi_ld32(pnx_sp0 + (-348));
                    loc_140 = xi_ld32(pnx_sp0 + (-320));
                    loc_160 = xi_ld32(pnx_sp0 + (-352));
                    loc_150 = xi_ld32(pnx_sp0 + (-336));
                    loc_148 = xi_ld32(pnx_sp0 + (-328));
                    loc_144 = xi_ld32(pnx_sp0 + (-324));
                    loc_138 = xi_ld32(pnx_sp0 + (-312));
                    loc_13c = xi_ld32(pnx_sp0 + (-316));
                    goto L_10108bc1;
                }
                ecx = xi_ld32(pnx_sp0 + (-328));
                loc_154 = xi_ld32(pnx_sp0 + (-340));
                loc_158 = xi_ld32(pnx_sp0 + (-344));
                loc_15c = xi_ld32(pnx_sp0 + (-348));
                loc_140 = xi_ld32(pnx_sp0 + (-320));
                loc_160 = xi_ld32(pnx_sp0 + (-352));
                loc_150 = xi_ld32(pnx_sp0 + (-336));
                loc_148 = xi_ld32(pnx_sp0 + (-328));
                loc_144 = xi_ld32(pnx_sp0 + (-324));
                loc_138 = xi_ld32(pnx_sp0 + (-312));
                loc_13c = xi_ld32(pnx_sp0 + (-316));
L_10108c3b: ;
E_10108c3b:
                xi_st32(pnx_sp0 + (-324), (uint32_t)(loc_144 + 8u));
                xi_st32(pnx_sp0 + (-316), (uint32_t)(loc_13c - 1u));
                if (loc_13c != 1u)
                {
                    loc_144 = loc_144 + 8u;
                    loc_13c = loc_13c - 1u;
                    goto L_10108bbf;
                }
                eax = loc_13c - 1u;
                edx = loc_144 + 8u;
            }
        }
E_10108c55:
        xi_st32(pnx_sp0 + (-356), (uint32_t)(ecx));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-352)));
        t12 = (NetCellFont_GetNextBlock(loc_140, ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-328), (uint32_t)(t12));
        if (t12 != 0u)
        {
            eax = t12;
            edx = t13;
            loc_148 = t12;
            goto L_10108b7d;
        }
        eax = t12;
E_10108c6b:
        edx = xi_ld32(pnx_sp0 + (-336));
        loc_154 = xi_ld32(pnx_sp0 + (-340));
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_140 = xi_ld32(pnx_sp0 + (-320));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_150 = xi_ld32(pnx_sp0 + (-336));
    }
E_10108c6f:
    if (loc_140 + 0x14u != 0u)
    {
        ecx = loc_140;
        esi = loc_140 + 0x14u;
E_10108c80:
        ebx = 0u;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
L_10108c86: ;
E_10108c86:
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (6)) == 0u) goto L_10108d4c;
        ebp = 0u;
L_10108c92: ;
E_10108c92:
        if ((uint16_t)edx == 0u)
        {
E_10108c97:
            t14 = esi + (uint16_t)ebp;
            xi_st32(pnx_sp0 + (-356), (uint32_t)(t14));
            xi_st32(pnx_sp0 + (-360), (uint32_t)(0x1036bec4u));
            xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
            *out_ebx = ebx;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (352), xi_ld32(pnx_sp0 + (-344)));
            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1036bec4u, t14, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t15 = (*out_ecx);
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
            eax = 0u;
            ecx = 0xffffffffu;
            cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-364));
            pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
            af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-364)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))) >> 4u & 1u;
            zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x160u;
            sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))) < 0;
            of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-364)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)) ^ 0xcu)) >> 0x1fu;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            t16 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + ~ecx - 0x101u;
            xi_st32(pnx_sp0 + (-332), (uint32_t)(t16));
            edx = xi_ld32(pnx_sp0 + (-336));
            edi = t16;
            loc_154 = xi_ld32(pnx_sp0 + (-340));
            loc_158 = xi_ld32(pnx_sp0 + (-344));
            loc_15c = xi_ld32(pnx_sp0 + (-348));
            loc_140 = xi_ld32(pnx_sp0 + (-320));
            loc_160 = xi_ld32(pnx_sp0 + (-352));
        }
E_10108cd0:
        if ((int32_t)(edx & 3u) >= 0)
        {
            eax = (uint16_t)edx;
            ecx = edx & 3u;
            zf = (edx & 3u) == 0u;
        }
        else
        {
            eax = (uint16_t)edx;
            ecx = edx & 3u;
E_10108ce1:
            zf = (ecx - 1u | 0xfffffffcu) + 1u == 0u;
            ecx = (ecx - 1u | 0xfffffffcu) + 1u;
        }
E_10108ce6:
        if (zf)
        {
E_10108ce8:
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0x20u));
            edi = edi + 1u;
        }
E_10108cec:
        if ((int32_t)(eax & 0x8000000fu) >= 0)
        {
            zf = (eax & 0x8000000fu) == 0u;
            eax = eax & 0x8000000fu;
        }
        else
        {
            eax = eax & 0x8000000fu;
E_10108cf3:
            zf = (eax - 1u | 0xfffffff0u) + 1u == 0u;
            eax = (eax - 1u | 0xfffffff0u) + 1u;
        }
E_10108cf8:
        if (zf)
        {
E_10108cfa:
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0x20u));
            edi = edi + 1u;
        }
E_10108cfe:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
E_10108d21:
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0x2eu));
        }
        else
        {
E_10108d03:
            if ((ebx & 0xfu) >= 0xau)
            {
                eax = ebx;
E_10108d17:
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)((eax & 0xfu) + 0x57u)));
                eax = (eax & 0xfu) + 0x57u;
            }
            else
            {
                eax = ebx;
E_10108d0d:
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)((eax & 0xfu) + 0x30u)));
                eax = (eax & 0xfu) + 0x30u;
            }
        }
E_10108d24:
        xi_st32(pnx_sp0 + (-336), (uint32_t)(edx + 1u));
        if ((uint16_t)(edx + 1u) < 0x20u)
        {
            edi = edi + 1u;
            loc_150 = edx + 1u;
            edx = edx + 1u;
        }
        else
        {
            edi = edi + 1u;
E_10108d30:
            xi_st32(pnx_sp0 + (-336), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
            edx = 0u;
            loc_150 = 0u;
        }
E_10108d3f:
        if ((uint16_t)(ebp + 4u) < xi_ld16(XI_PTR(unsigned char *, esi) + (6)))
        {
            ebp = ebp + 4u;
            goto L_10108c92;
        }
L_10108d4c: ;
E_10108d4c:
        xi_st32(pnx_sp0 + (-356), (uint32_t)(esi));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-352)));
        t17 = (NetCellFont_GetNextBlock(loc_140, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t18 = (*out_ecx);
        if (t17 != 0u)
        {
            eax = t17;
            ecx = t18;
            ebx = ebx + 1u;
            esi = t17;
            goto L_10108c82;
        }
        eax = t17;
E_10108d61:
        if (xi_ld16(pnx_sp0 + (-336)) <= (uint16_t)eax)
        {
            loc_154 = xi_ld32(pnx_sp0 + (-340));
            loc_158 = xi_ld32(pnx_sp0 + (-344));
            loc_15c = xi_ld32(pnx_sp0 + (-348));
            loc_160 = xi_ld32(pnx_sp0 + (-352));
        }
        else
        {
E_10108d68:
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0x2au));
            xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)((uint8_t)eax));
            loc_154 = xi_ld32(pnx_sp0 + (-340));
            loc_158 = xi_ld32(pnx_sp0 + (-344));
            loc_15c = xi_ld32(pnx_sp0 + (-348));
            loc_160 = xi_ld32(pnx_sp0 + (-352));
        }
    }
E_10108d6e:
    *out_ebx = loc_154;
    *out_esi = loc_15c;
    *out_edi = loc_160;
    *out_ebp = loc_158;
    return;
L_10108b7d: ;
E_10108b7d:
    ecx = loc_148;
    loc_154 = xi_ld32(pnx_sp0 + (-340));
    loc_158 = xi_ld32(pnx_sp0 + (-344));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_140 = xi_ld32(pnx_sp0 + (-320));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_150 = xi_ld32(pnx_sp0 + (-336));
    goto L_10108b81;
L_10108c82: ;
E_10108c82:
    edx = xi_ld32(pnx_sp0 + (-336));
    loc_154 = xi_ld32(pnx_sp0 + (-340));
    loc_158 = xi_ld32(pnx_sp0 + (-344));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_140 = xi_ld32(pnx_sp0 + (-320));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_150 = xi_ld32(pnx_sp0 + (-336));
    goto L_10108c86;
}
