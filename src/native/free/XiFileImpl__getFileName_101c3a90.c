/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c3a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl__getFileName_101c3a90.h"
#include "fn_10312031_10312031.h"
#include "fn_10312980_10312980.h"

uint32_t XiFileImpl__getFileName(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[396];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 356;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_128;
    uint32_t loc_12c;
    uint32_t loc_130;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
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
    case 0x101c3aa6u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3aa6;
    case 0x101c3aa9u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3aa9;
    case 0x101c3ab0u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3ab0;
    case 0x101c3ac1u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3ac1;
    case 0x101c3ad0u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3ad0;
    case 0x101c3b02u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3b02;
    case 0x101c3b13u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3b13;
    case 0x101c3b22u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3b22;
    case 0x101c3b3fu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3b3f;
    case 0x101c3b4eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3b4e;
    case 0x101c3b53u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3b53;
    case 0x101c3b78u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3b78;
    case 0x101c3ba8u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3ba8;
    case 0x101c3bbeu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-308)); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-308)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3bbe;
    case 0x101c3bc5u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-308)); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-308)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3bc5;
    case 0x101c3bc9u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-308)); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-308)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3bc9;
    case 0x101c3bceu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-308)); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-308)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3bce;
    case 0x101c3bdbu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-308)); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-308)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3bdb;
    case 0x101c3be2u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-308)); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-308)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3be2;
    case 0x101c3be7u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-308)); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-308)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3be7;
    case 0x101c3bfbu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-308)); in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebp = xi_ld32(pnx_sp0 + (-308)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3bfb;
    case 0x101c3c05u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3c05;
    case 0x101c3c09u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3c09;
    case 0x101c3c18u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3c18;
    case 0x101c3c1au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3c1a;
    case 0x101c3c29u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3c29;
    case 0x101c3c3eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-304)); in_esi = xi_ld32(pnx_sp0 + (-300)); in_ebx = xi_ld32(pnx_sp0 + (-296)); *out_ebx = xi_ld32(pnx_sp0 + (-296)); *out_edi = xi_ld32(pnx_sp0 + (-304)); *out_esi = xi_ld32(pnx_sp0 + (-300)); goto E_101c3c3e;
    case 0x101c3c52u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3c52;
    case 0x101c3c7eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3c7e;
    case 0x101c3c85u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3c85;
    case 0x101c3c8au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3c8a;
    case 0x101c3c9du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3c9d;
    case 0x101c3c9fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3c9f;
    case 0x101c3cb3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3cb3;
    case 0x101c3ccfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_101c3ccf;
    case 0x101c3cd3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_101c3cd3;
    case 0x101c3cdeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_101c3cde;
    case 0x101c3ce8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_101c3ce8;
    default: break;
    }
E_101c3a90:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_edi));
    if (xi_ld32(self + (4)) == 0u) goto L_101c3ba8;
    eax = xi_ld32(self + (4));
E_101c3aa6:
    if (eax == 1u) goto L_101c3b02;
    eax = eax - 1u;
E_101c3aa9:
    if (eax != 1u)
    {
        edx = in_edx;
        loc_128 = in_ebx;
        loc_12c = in_esi;
        loc_130 = in_edi;
        goto L_101c3ce8;
    }
E_101c3ab0:
    if ((int32_t)arg1 < (int32_t)xi_ld32(self + (200))) goto L_101c3ad0;
    eax = xi_ld32(self + (200));
E_101c3ac1:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg1;
    return 0xffffffffu;
L_101c3ad0: ;
E_101c3ad0:
    t1 = xi_divu(xi_ld16(XI_PTR(unsigned char *, arg1 * 2u + xi_ld32(self + (196)))), 0x1eu);
    t2 = xi_modu(xi_ld16(XI_PTR(unsigned char *, arg1 * 2u + xi_ld32(self + (196)))), 0x1eu);
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x1037cd10u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ecx = 0x1eu;
    xi_st32(pnx_sp0 + (-328), xi_ld32(pnx_sp0 + (-300)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037cd10u, t1, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t3 = in_ecx;
    ecx = t3;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_128 = in_ebx;
    loc_12c = in_esi;
    loc_130 = in_edi;
L_101c3cd3: ;
E_101c3cd3:
    eax = esi;
    edx = arg2 - esi;
L_101c3cde: ;
E_101c3cde:
    t21 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t21));
    if ((uint8_t)t21 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t21;
        goto L_101c3cde;
    }
L_101c3ce8: ;
E_101c3ce8:
    *out_ebx = loc_128;
    *out_esi = loc_12c;
    *out_edi = loc_130;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 1u;
L_101c3b02: ;
E_101c3b02:
    if ((int32_t)arg1 < (int32_t)xi_ld32(self + (200))) goto L_101c3b22;
    eax = xi_ld32(self + (200));
E_101c3b13:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg1;
    return 0xffffffffu;
L_101c3b22: ;
E_101c3b22:
    t4 = xi_ld16(XI_PTR(unsigned char *, arg1 * 2u + xi_ld32(self + (196))));
    t5 = xi_ld32(self + (188));
    t6 = xi_ld8(XI_PTR(unsigned char *, arg1 + xi_ld32(self + (188))));
    xi_st8(pnx_sp0 + (-292), (uint8_t)((uint8_t)t6));
    if ((uint8_t)t6 != 0u)
    {
        eax = t4;
        ecx = (t5 & 0xffffff00u) | t6;
        goto L_101c3b4e;
    }
    eax = t4;
E_101c3b3f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg1;
    return 0xffffffffu;
L_101c3b4e: ;
E_101c3b4e:
    if ((uint8_t)ecx != 1u)
    {
E_101c3b78:
        xi_st32(pnx_sp0 + (-308), (uint32_t)(eax & 0x7fu));
        xi_st32(pnx_sp0 + (-312), (uint32_t)(eax >> 7u));
        t8 = (uint8_t)xi_ld32(pnx_sp0 + (-292));
        xi_st32(pnx_sp0 + (-316), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-320), (uint32_t)(0x1037ccecu));
        xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ecx = eax & 0x7fu;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-304)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037ccecu, t8, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t9 = in_ecx;
        ecx = t9;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        loc_128 = in_ebx;
        loc_12c = in_esi;
        loc_130 = in_edi;
    }
    else
    {
E_101c3b53:
        xi_st32(pnx_sp0 + (-308), (uint32_t)(eax & 0x7fu));
        xi_st32(pnx_sp0 + (-312), (uint32_t)(eax >> 7u));
        xi_st32(pnx_sp0 + (-316), (uint32_t)(0x1037cd00u));
        xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-300)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037cd00u, eax >> 7u, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t7 = in_ecx;
        ecx = t7;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        loc_128 = in_ebx;
        loc_12c = in_esi;
        loc_130 = in_edi;
    }
    goto L_101c3cd3;
L_101c3ba8: ;
E_101c3ba8:
    t10 = xi_ld32(self + (128));
    xi_st8(pnx_sp0 + (-292), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(in_ebp));
    if (t10 == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-292));
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        esi = 0u;
        edi = t10;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-292));
        edi = t10;
E_101c3bbe:
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        esi = 0u;
L_101c3bc5: ;
E_101c3bc5:
        if ((uint8_t)ebx != 0u) goto L_101c3bfb;
E_101c3bc9:
        if (xi_ld32(self + (68)) > arg1)
        {
E_101c3bce:
            if (xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 4u + 0xcu)) != 0u)
            {
                eax = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)eax * 4u + 0xcu));
E_101c3bdb:
                if (xi_ld32(XI_PTR(unsigned char *, arg1 * 8u + eax)) != 0u)
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, arg1 * 8u + eax));
E_101c3be2:
                    ebx = (ebx & 0xffffff00u) | 1u;
                    esi = eax + edx;
                }
            }
        }
E_101c3be7:
        xi_st8(pnx_sp0 + (-292), (uint8_t)((uint8_t)(xi_ld8(pnx_sp0 + (-292)) + 1u)));
        t11 = xi_ld32(pnx_sp0 + (-292));
        if ((uint8_t)t11 < edi)
        {
            eax = t11;
            edx = (uint8_t)t11;
            goto L_101c3bc5;
        }
        eax = t11;
        edx = (uint8_t)t11;
    }
L_101c3bfb: ;
E_101c3bfb:
    if ((uint8_t)eax != edi) goto L_101c3c18;
    eax = (uint8_t)eax;
E_101c3c05:
    if ((uint8_t)ebx != 0u) goto L_101c3c18;
E_101c3c09:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0xffffffffu;
L_101c3c18: ;
E_101c3c18:
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101c3c1a: ;
E_101c3c1a:
    t12 = xi_ld8(XI_PTR(unsigned char *, 0x1037ccdcu + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), (uint8_t)((uint8_t)t12));
    if ((uint8_t)t12 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t12;
        goto L_101c3c1a;
    }
    ecx = (ecx & 0xffffff00u) | t12;
E_101c3c29:
    edi = esi;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u < 0xdu)
    {
        ecx = ~ecx - 1u;
        loc_128 = in_ebx;
        loc_12c = in_esi;
        loc_130 = in_edi;
        goto L_101c3ccf;
    }
    ecx = ~ecx - 1u;
E_101c3c3e:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x1037ccc8u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-296)));
    t13 = fn_10312980(esi, 0x1037ccc8u, 0x11u, 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    if (t13 != 0u)
    {
        eax = t13;
        edx = t15;
        goto L_101c3c9f;
    }
    ecx = t14;
    edx = t15;
E_101c3c52:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(esi + 0x11u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x1037ccc0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = ebx;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037ccc0u, esi + 0x11u, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t16 = in_ecx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        ecx = ~ecx - 1u;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
        loc_130 = xi_ld32(pnx_sp0 + (-304));
        goto L_101c3cd3;
    }
    ecx = ~ecx - 1u;
    edx = 0u;
L_101c3c7e: ;
E_101c3c7e:
    if (xi_ld8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)))) == 0x2fu)
    {
E_101c3c85:
        xi_st8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint8_t)(0x5cu));
    }
E_101c3c8a:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)(edx + 1u));
    af = (edx ^ edx + 1u) >> 4u & 1u;
    zf = edx + 1u == 0u;
    sf = (int32_t)(edx + 1u) < 0;
    of = edx + 1u == 0x80000000u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (edx + 1u < ~ecx - 1u)
    {
        ecx = ~ecx - 1u;
        edx = edx + 1u;
        goto L_101c3c7e;
    }
    ecx = ~ecx - 1u;
E_101c3c9d:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_128 = xi_ld32(pnx_sp0 + (-296));
    loc_12c = xi_ld32(pnx_sp0 + (-300));
    loc_130 = xi_ld32(pnx_sp0 + (-304));
    goto L_101c3cd3;
L_101c3c9f: ;
E_101c3c9f:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));
    t17 = pnx_gcall(0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), 0xdu, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-304))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-300))));
    t18 = in_ecx;
    t19 = machine_edx;
    if (t17 != 0u)
    {
        ecx = t18;
        edx = t19;
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
        loc_130 = xi_ld32(pnx_sp0 + (-304));
        goto L_101c3ccf;
    }
    eax = t17;
    ecx = t18;
E_101c3cb3:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(esi + 0xdu));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x1037ccc0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = ebx;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-296)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x1037ccc0u, esi + 0xdu, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t20 = in_ecx;
    ecx = t20;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_128 = xi_ld32(pnx_sp0 + (-296));
    loc_12c = xi_ld32(pnx_sp0 + (-300));
    loc_130 = xi_ld32(pnx_sp0 + (-304));
    goto L_101c3cd3;
L_101c3ccf: ;
E_101c3ccf:
    if (esi == 0u) goto L_101c3ce8;
    goto L_101c3cd3;
    return eax;
}
