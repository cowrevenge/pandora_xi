/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10098ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x056_mission_10098ad0.h"

uint32_t recv_0x056_mission(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    case 0x10098ae4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098ae4;
    case 0x10098b23u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098b23;
    case 0x10098b27u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098b27;
    case 0x10098b43u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098b43;
    case 0x10098b47u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098b47;
    case 0x10098b63u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098b63;
    case 0x10098b69u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098b69;
    case 0x10098b85u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098b85;
    case 0x10098b8bu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098b8b;
    case 0x10098baau: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098baa;
    case 0x10098bb9u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098bb9;
    case 0x10098bf2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098bf2;
    case 0x10098bf8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098bf8;
    case 0x10098c10u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c10;
    case 0x10098c1au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c1a;
    case 0x10098c21u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c21;
    case 0x10098c38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c38;
    case 0x10098c45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c45;
    case 0x10098c57u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c57;
    case 0x10098c5eu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c5e;
    case 0x10098c65u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c65;
    case 0x10098c7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c7e;
    case 0x10098c8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c8b;
    case 0x10098c90u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c90;
    case 0x10098c97u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c97;
    case 0x10098c9eu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098c9e;
    case 0x10098cb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098cb7;
    case 0x10098cc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098cc4;
    case 0x10098cccu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098ccc;
    case 0x10098cd1u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098cd1;
    case 0x10098cd6u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098cd6;
    case 0x10098cedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098ced;
    case 0x10098cfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098cfa;
    case 0x10098d02u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d02;
    case 0x10098d09u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d09;
    case 0x10098d10u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d10;
    case 0x10098d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d29;
    case 0x10098d36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d36;
    case 0x10098d3bu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d3b;
    case 0x10098d42u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d42;
    case 0x10098d49u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d49;
    case 0x10098d62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d62;
    case 0x10098d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d6f;
    case 0x10098d74u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d74;
    case 0x10098d7bu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d7b;
    case 0x10098d82u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d82;
    case 0x10098d9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098d9b;
    case 0x10098da8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098da8;
    case 0x10098dadu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098dad;
    case 0x10098db4u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098db4;
    case 0x10098dbbu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098dbb;
    case 0x10098dd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098dd4;
    case 0x10098de1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098de1;
    case 0x10098de3u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098de3;
    case 0x10098deau: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098dea;
    case 0x10098df1u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098df1;
    case 0x10098e0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e0a;
    case 0x10098e17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e17;
    case 0x10098e1cu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e1c;
    case 0x10098e23u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e23;
    case 0x10098e2au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e2a;
    case 0x10098e43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e43;
    case 0x10098e50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e50;
    case 0x10098e53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e53;
    case 0x10098e61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e61;
    case 0x10098e66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e66;
    case 0x10098e72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e72;
    case 0x10098e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e82;
    case 0x10098e84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e84;
    case 0x10098e89u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10098e89;
    default: break;
    }
E_10098ad0:
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (36)) != 0xffffu)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (36));
        goto L_10098bf2;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (36));
E_10098ae4:
    XI_GLOBAL(uint8_t, 0x1047fe8eu) = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (4)));
;
    XI_GLOBAL(uint16_t, 0x1047fe8cu) = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (8)));
;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    XI_GLOBAL(uint32_t, 0x1047fe88u) = (uint32_t)(t1);
;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
    t3 = (XI_GLOBAL(uint32_t, 0x1047fe94u));
    XI_GLOBAL(uint32_t, 0x1047fe90u) = (uint32_t)(t2);
;
    t4 = t3 ^ ((t3 ^ xi_ld32(XI_PTR(unsigned char *, arg3) + (20))) & 0xfu);
    if ((t4 & 0xfu) < 0xau)
    {
        eax = t4;
        esi = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    }
    else
    {
        eax = t4;
        esi = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
E_10098b23:
        eax = (eax & 0xffffff00u) | (eax & 0xf9u) | 9u;
    }
E_10098b27:
    t5 = eax ^ ((eax ^ esi) & 0xf0u);
    if ((t5 & 0xf0u) < 0xa0u)
    {
        eax = t5;
    }
    else
    {
        eax = t5;
E_10098b43:
        eax = (eax & 0xffffff00u) | (eax & 0x9fu) | 0x90u;
    }
E_10098b47:
    t6 = eax ^ ((eax ^ esi) & 0xf00u);
    if ((t6 & 0xf00u) < 0xa00u)
    {
        eax = t6;
    }
    else
    {
        eax = t6;
E_10098b63:
        eax = (eax & 0xffff00ffu) | ((eax >> 8u & 0xf9u) << 8u >> 8u | 9u) << 8u;
    }
E_10098b69:
    t7 = eax ^ ((eax ^ esi) & 0xf000u);
    if ((t7 & 0xf000u) < 0xa000u)
    {
        eax = t7;
    }
    else
    {
        eax = t7;
E_10098b85:
        eax = (eax & 0xffff00ffu) | ((eax >> 8u & 0x9fu) << 8u >> 8u | 0x90u) << 8u;
    }
E_10098b8b:
    t8 = eax ^ ((eax ^ esi) & 0xf0000u);
    XI_GLOBAL(uint32_t, 0x1047fe94u) = (uint32_t)(t8);
;
    if (((XI_GLOBAL(uint8_t, 0x1047fe96u)) & 0xfu) >= 0xau)
    {
        eax = t8;
E_10098baa:
        t9 = (eax & 0xfff9ffffu) | 0x90000u;
        XI_GLOBAL(uint32_t, 0x1047fe94u) = (uint32_t)(t9);
;
    }
E_10098bb9:
    t10 = (uint16_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
    XI_GLOBAL(uint32_t, 0x1047fe98u) = (uint32_t)(t10);
;
    t11 = xi_ld16(XI_PTR(unsigned char *, arg3) + (26));
    XI_GLOBAL(uint32_t, 0x1047fea8u) = (uint32_t)(t11);
;
    t12 = xi_ld32(XI_PTR(unsigned char *, arg3) + (28));
    XI_GLOBAL(uint32_t, 0x1047fe9cu) = (uint32_t)(t12);
;
    t13 = xi_ld32(XI_PTR(unsigned char *, arg3) + (32));
    t14 = (XI_GLOBAL(uint32_t, 0x1047feacu));
    XI_GLOBAL(uint32_t, 0x1047fea0u) = (uint32_t)(t13);
;
    eax = t14 | 0x80000000u;
    ecx = t13;
    edx = arg3;
L_10098e61: ;
E_10098e61:
    XI_GLOBAL(uint32_t, 0x1047feacu) = (uint32_t)(eax);
;
L_10098e66: ;
E_10098e66:
    if ((XI_GLOBAL(uint32_t, 0x1047feacu)) == 0x83ffffffu)
    {
E_10098e72:
        t17 = (XI_GLOBAL(uint32_t, 0x1047feb0u));
        XI_GLOBAL(uint8_t, 0x1047fe8fu) = (uint8_t)(1u);
;
        if (t17 == 0u)
        {
            eax = t17;
        }
        else
        {
            eax = t17;
E_10098e82:
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            t19 = (*out_edx);
            eax = t18;
            edx = t19;
        }
    }
E_10098e84:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10098bf2: ;
E_10098bf2:
    if ((uint16_t)eax != 0xfffeu) goto L_10098c10;
E_10098bf8:
    t15 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    t16 = (XI_GLOBAL(uint32_t, 0x1047feacu));
    XI_GLOBAL(uint32_t, 0x1047fea4u) = (uint32_t)(t15);
;
    eax = t16 | 0x80000000u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = t15;
    goto L_10098e61;
L_10098c10: ;
E_10098c10:
    if ((int32_t)(uint16_t)eax < 80)
    {
        eax = (uint16_t)eax;
        goto L_10098c57;
    }
    eax = (uint16_t)eax;
E_10098c1a:
    if ((int32_t)eax >= 144) goto L_10098c5e;
E_10098c21:
    ecx = (uint32_t)((int32_t)(eax - 0x50u) >> 3u);
    edx = 8u;
    esi = 0x1047fb48u + eax * 4u - 0x140u;
    eax = arg3 + 4u;
L_10098c38: ;
E_10098c38:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (edx != 1u)
    {
        eax = eax + 4u;
        edx = edx - 1u;
        esi = esi + 4u;
        goto L_10098c38;
    }
    cf = esi + 4u < esi;
    pf = PARITY((uint8_t)(edx - 1u));
    zf = edx == 1u;
    sf = (int32_t)(edx - 1u) < 0;
    of = edx == 0x80000000u;
    edx = edx - 1u;
L_10098c45: ;
E_10098c45:
    XI_GLOBAL(uint32_t, 0x1047feacu) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1047feacu)) | 1u << (ecx & 0x1fu));
;
    eax = 1u << (ecx & 0x1fu);
    goto L_10098e66;
L_10098c57: ;
E_10098c57:
    if ((int32_t)eax < 144) goto L_10098c90;
L_10098c5e: ;
E_10098c5e:
    if ((int32_t)eax >= 208) goto L_10098c97;
E_10098c65:
    ecx = 0x1047fca8u + eax * 4u - 0x240u;
    edx = 8u;
    esi = (uint32_t)((int32_t)(eax - 0x90u) >> 3u);
    eax = arg3 + 4u;
L_10098c7e: ;
E_10098c7e:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (edx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_10098c7e;
    }
    cf = ecx + 4u < ecx;
    pf = PARITY((uint8_t)(edx - 1u));
    zf = edx == 1u;
    sf = (int32_t)(edx - 1u) < 0;
    of = edx == 0x80000000u;
E_10098c8b:
L_10098e50: ;
E_10098e50:
    ecx = esi + 0xbu;
L_10098e53: ;
E_10098e53:
    eax = (XI_GLOBAL(uint32_t, 0x1047feacu)) | 1u << (ecx & 0x1fu);
    edx = 1u << (ecx & 0x1fu);
    goto L_10098e61;
L_10098c90: ;
E_10098c90:
    if ((int32_t)eax < 208) goto L_10098ccc;
L_10098c97: ;
E_10098c97:
    if ((int32_t)eax >= 224) goto L_10098ccc;
E_10098c9e:
    ecx = 0x1047fe08u + eax * 4u - 0x340u;
    edx = 8u;
    esi = (uint32_t)((int32_t)(eax - 0xd0u) >> 3u);
    eax = arg3 + 4u;
L_10098cb7: ;
E_10098cb7:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (edx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_10098cb7;
    }
    cf = ecx + 4u < ecx;
    pf = PARITY((uint8_t)(edx - 1u));
    zf = edx == 1u;
    sf = (int32_t)(edx - 1u) < 0;
    of = edx == 0x80000000u;
    edx = edx - 1u;
E_10098cc4:
    ecx = esi + 0x16u;
    goto L_10098c45;
L_10098ccc: ;
E_10098ccc:
    if ((int32_t)eax < 48) goto L_10098d02;
E_10098cd1:
    if ((int32_t)eax >= 64) goto L_10098d02;
E_10098cd6:
    ecx = 0x1047fe08u + eax * 4u - 0x80u;
    edx = 8u;
    esi = (uint32_t)((int32_t)(eax - 0x20u) >> 3u);
    eax = arg3 + 4u;
L_10098ced: ;
E_10098ced:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (edx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_10098ced;
    }
    cf = ecx + 4u < ecx;
    pf = PARITY((uint8_t)(edx - 1u));
    zf = edx == 1u;
    sf = (int32_t)(edx - 1u) < 0;
    of = edx == 0x80000000u;
E_10098cfa:
    ecx = esi + 0x16u;
    goto L_10098e53;
L_10098d02: ;
E_10098d02:
    if ((int32_t)eax < 224) goto L_10098d3b;
E_10098d09:
    if ((int32_t)eax >= 232) goto L_10098d42;
E_10098d10:
    ecx = (uint32_t)((int32_t)(eax - 0xa0u) >> 3u);
    edx = 8u;
    esi = 0x1047fb48u + eax * 4u - 0x280u;
    eax = arg3 + 4u;
L_10098d29: ;
E_10098d29:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (edx != 1u)
    {
        eax = eax + 4u;
        edx = edx - 1u;
        esi = esi + 4u;
        goto L_10098d29;
    }
    cf = esi + 4u < esi;
    pf = PARITY((uint8_t)(edx - 1u));
    zf = edx == 1u;
    sf = (int32_t)(edx - 1u) < 0;
    of = edx == 0x80000000u;
    edx = edx - 1u;
E_10098d36:
    goto L_10098c45;
L_10098d3b: ;
E_10098d3b:
    if ((int32_t)eax < 232) goto L_10098d74;
L_10098d42: ;
E_10098d42:
    if ((int32_t)eax >= 240) goto L_10098d7b;
E_10098d49:
    ecx = 0x1047fca8u + eax * 4u - 0x2a0u;
    edx = 8u;
    esi = (uint32_t)((int32_t)(eax - 0xa8u) >> 3u);
    eax = arg3 + 4u;
L_10098d62: ;
E_10098d62:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (edx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_10098d62;
    }
    cf = ecx + 4u < ecx;
    pf = PARITY((uint8_t)(edx - 1u));
    zf = edx == 1u;
    sf = (int32_t)(edx - 1u) < 0;
    of = edx == 0x80000000u;
E_10098d6f:
    goto L_10098e50;
L_10098d74: ;
E_10098d74:
    if ((int32_t)eax < 240) goto L_10098dad;
L_10098d7b: ;
E_10098d7b:
    if ((int32_t)eax >= 248) goto L_10098db4;
E_10098d82:
    ecx = (uint32_t)((int32_t)(eax - 0xa8u) >> 3u);
    edx = 8u;
    esi = 0x1047fb48u + eax * 4u - 0x2a0u;
    eax = arg3 + 4u;
L_10098d9b: ;
E_10098d9b:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (edx != 1u)
    {
        eax = eax + 4u;
        edx = edx - 1u;
        esi = esi + 4u;
        goto L_10098d9b;
    }
    cf = esi + 4u < esi;
    pf = PARITY((uint8_t)(edx - 1u));
    zf = edx == 1u;
    sf = (int32_t)(edx - 1u) < 0;
    of = edx == 0x80000000u;
    edx = edx - 1u;
E_10098da8:
    goto L_10098c45;
L_10098dad: ;
E_10098dad:
    if ((int32_t)eax < 248) goto L_10098de3;
L_10098db4: ;
E_10098db4:
    if ((int32_t)eax >= 256) goto L_10098dea;
E_10098dbb:
    ecx = 0x1047fca8u + eax * 4u - 0x2c0u;
    edx = 8u;
    esi = (uint32_t)((int32_t)(eax - 0xb0u) >> 3u);
    eax = arg3 + 4u;
L_10098dd4: ;
E_10098dd4:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (edx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_10098dd4;
    }
    cf = ecx + 4u < ecx;
    pf = PARITY((uint8_t)(edx - 1u));
    zf = edx == 1u;
    sf = (int32_t)(edx - 1u) < 0;
    of = edx == 0x80000000u;
E_10098de1:
    goto L_10098e50;
L_10098de3: ;
E_10098de3:
    if ((int32_t)eax < 256) goto L_10098e1c;
L_10098dea: ;
E_10098dea:
    if ((int32_t)eax >= 264) goto L_10098e23;
E_10098df1:
    ecx = (uint32_t)((int32_t)(eax - 0xb0u) >> 3u);
    edx = 8u;
    esi = 0x1047fb48u + eax * 4u - 0x2c0u;
    eax = arg3 + 4u;
L_10098e0a: ;
E_10098e0a:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (edx != 1u)
    {
        eax = eax + 4u;
        edx = edx - 1u;
        esi = esi + 4u;
        goto L_10098e0a;
    }
    cf = esi + 4u < esi;
    pf = PARITY((uint8_t)(edx - 1u));
    zf = edx == 1u;
    sf = (int32_t)(edx - 1u) < 0;
    of = edx == 0x80000000u;
    edx = edx - 1u;
E_10098e17:
    goto L_10098c45;
L_10098e1c: ;
E_10098e1c:
    if ((int32_t)eax < 264) goto L_10098e89;
L_10098e23: ;
E_10098e23:
    if ((int32_t)eax >= 272) goto L_10098e89;
E_10098e2a:
    ecx = 0x1047fca8u + eax * 4u - 0x2e0u;
    edx = 8u;
    esi = (uint32_t)((int32_t)(eax - 0xb8u) >> 3u);
    eax = arg3 + 4u;
L_10098e43: ;
E_10098e43:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (edx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_10098e43;
    }
    cf = ecx + 4u < ecx;
    pf = PARITY((uint8_t)(edx - 1u));
    zf = edx == 1u;
    sf = (int32_t)(edx - 1u) < 0;
    of = edx == 0x80000000u;
    goto L_10098e50;
L_10098e89: ;
E_10098e89:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = arg3;
    return eax & 0xffffff00u;
    return eax;
}
