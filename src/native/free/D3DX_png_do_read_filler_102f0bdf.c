/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f0bdf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_do_read_filler_102f0bdf.h"

void D3DX_png_do_read_filler(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x7, uint32_t arg_0xc, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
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
    ;
    switch (pnx_entry)
    {
    case 0x102f0c01u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c01;
    case 0x102f0c09u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c09;
    case 0x102f0c17u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c17;
    case 0x102f0c1cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c1c;
    case 0x102f0c22u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c22;
    case 0x102f0c30u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c30;
    case 0x102f0c35u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c35;
    case 0x102f0c39u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c39;
    case 0x102f0c3cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c3c;
    case 0x102f0c4au: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c4a;
    case 0x102f0c59u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c59;
    case 0x102f0c62u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c62;
    case 0x102f0c6bu: eax = in_eax; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c6b;
    case 0x102f0c77u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c77;
    case 0x102f0c80u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c80;
    case 0x102f0c9au: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0c9a;
    case 0x102f0ca2u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0ca2;
    case 0x102f0caeu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0cae;
    case 0x102f0cb1u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0cb1;
    case 0x102f0cd2u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0cd2;
    case 0x102f0ce2u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0ce2;
    case 0x102f0cebu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0ceb;
    case 0x102f0cf3u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0cf3;
    case 0x102f0cfcu: eax = in_eax; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0cfc;
    case 0x102f0d0bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d0b;
    case 0x102f0d11u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d11;
    case 0x102f0d2bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d2b;
    case 0x102f0d30u: eax = in_eax; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d30;
    case 0x102f0d3eu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d3e;
    case 0x102f0d41u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d41;
    case 0x102f0d5bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d5b;
    case 0x102f0d67u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d67;
    case 0x102f0d70u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d70;
    case 0x102f0d83u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d83;
    case 0x102f0d88u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d88;
    case 0x102f0d8eu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0d8e;
    case 0x102f0dc0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0dc0;
    case 0x102f0dc3u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0dc3;
    case 0x102f0dcbu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0dcb;
    case 0x102f0dcfu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0dcf;
    case 0x102f0dd2u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0dd2;
    case 0x102f0e04u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0e04;
    case 0x102f0e0bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0e0b;
    case 0x102f0e0fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0e0f;
    case 0x102f0e12u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102f0e12;
    default: break;
    }
E_102f0bdf:
    t1 = arg_0xc;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (8));
    t4 = arg_0x4;
    arg_0x7 = (uint32_t)((uint8_t)(t1 >> 8u));
    if ((uint8_t)t3 != 0u)
    {
        eax = t2;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t3);
        edx = t1;
        ebx = t1 >> 8u;
        esi = t4;
        goto L_102f0ce2;
    }
    eax = t2;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t3);
    edx = t1;
    ebx = t1 >> 8u;
    esi = t4;
E_102f0c01:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) != 8u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
        goto L_102f0c59;
    }
E_102f0c09:
    if ((arg4 & 0x80u) == 0u)
    {
        ecx = arg2 + eax;
        edi = arg2 + eax * 2u;
E_102f0c35:
        if (eax != 0u)
        {
E_102f0c39:
            arg_0x4 = (uint32_t)(eax);
L_102f0c3c: ;
E_102f0c3c:
            t7 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)t7));
            t8 = arg_0x4;
            arg_0x4 = (uint32_t)(t8 - 1u);
            xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)edx));
            if (t8 != 1u)
            {
                ecx = ecx - 1u;
                ebx = (ebx & 0xffffff00u) | t7;
                edi = edi - 2u;
                goto L_102f0c3c;
            }
        }
    }
    else
    {
        ecx = arg2 + eax;
        edi = arg2 + eax * 2u;
E_102f0c17:
        if (eax > 1u)
        {
E_102f0c1c:
            arg_0x4 = (uint32_t)(eax - 1u);
            ebx = eax - 1u;
L_102f0c22: ;
E_102f0c22:
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)edx));
            t5 = arg_0x4;
            t6 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
            arg_0x4 = (uint32_t)(t5 - 1u);
            xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)t6));
            if (t5 != 1u)
            {
                ecx = ecx - 1u;
                ebx = (ebx & 0xffffff00u) | t6;
                edi = edi - 2u;
                goto L_102f0c22;
            }
            edi = edi - 2u;
        }
E_102f0c30:
        xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)edx));
    }
E_102f0c4a:
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(2u));
    xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x10u));
    eax = eax * 2u;
L_102f0e0f: ;
E_102f0e0f:
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
L_102f0e12: ;
E_102f0e12:
    *out_edx = edx;
    return;
L_102f0c59: ;
E_102f0c59:
    if ((uint8_t)ecx != 0x10u) goto L_102f0e12;
E_102f0c62:
    if ((arg4 & 0x80u) == 0u)
    {
E_102f0ca2:
        arg_0x4 = (uint32_t)(arg2 + eax);
        if (eax != 0u)
        {
            edi = arg2 + eax * 2u;
E_102f0cae:
            arg_0xc = (uint32_t)(eax);
L_102f0cb1: ;
E_102f0cb1:
            t12 = arg_0x4;
            arg_0x4 = (uint32_t)(t12 - 1u);
            t13 = arg_0x4;
            t14 = arg_0x4;
            t15 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0));
            arg_0x4 = (uint32_t)(t13 - 1u);
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)t15));
            xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0))));
            xi_st8(XI_PTR(unsigned char *, edi) + (-3), (uint8_t)((uint8_t)ebx));
            t16 = arg_0xc;
            arg_0xc = (uint32_t)(t16 - 1u);
            xi_st8(XI_PTR(unsigned char *, edi) + (-4), (uint8_t)((uint8_t)edx));
            if (t16 != 1u)
            {
                edi = edi - 4u;
                goto L_102f0cb1;
            }
        }
    }
    else
    {
E_102f0c6b:
        if (eax <= 1u)
        {
            ecx = arg2 + eax * 2u;
        }
        else
        {
            ecx = arg2 + eax * 2u;
            loc_8 = arg2 + eax;
E_102f0c77:
            arg_0xc = (uint32_t)(eax - 1u);
            edi = loc_8;
L_102f0c80: ;
E_102f0c80:
            xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)ebx));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)edx));
            t9 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t9));
            t10 = arg_0xc;
            t11 = xi_ld8(XI_PTR(unsigned char *, edi) + (-2));
            arg_0xc = (uint32_t)(t10 - 1u);
            xi_st8(XI_PTR(unsigned char *, ecx) + (-4), (uint8_t)((uint8_t)t11));
            if (t10 != 1u)
            {
                ecx = ecx - 4u;
                ebx = ((ebx | t9 | t11) & 0xffffff00u) | arg_0x7;
                edi = edi - 2u;
                goto L_102f0c80;
            }
            ecx = ecx - 4u;
            ebx = ((ebx | t9 | t11) & 0xffffff00u) | arg_0x7;
        }
E_102f0c9a:
        xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)ebx));
        xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)edx));
    }
E_102f0cd2:
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(2u));
    xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x20u));
    eax = eax << 2u;
    goto L_102f0e0f;
L_102f0ce2: ;
E_102f0ce2:
    if ((uint8_t)ecx != 2u) goto L_102f0e12;
E_102f0ceb:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (9)) != 8u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (9));
        goto L_102f0d67;
    }
E_102f0cf3:
    if ((arg4 & 0x80u) == 0u)
    {
E_102f0d30:
        if (eax != 0u)
        {
            ecx = arg2 + eax * 4u;
            edi = arg2 + eax * 3u;
E_102f0d3e:
            arg_0x4 = (uint32_t)(eax);
L_102f0d41: ;
E_102f0d41:
            t21 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t21));
            t22 = xi_ld8(XI_PTR(unsigned char *, edi) + (-2));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t22));
            t23 = xi_ld8(XI_PTR(unsigned char *, edi) + (-3));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t23));
            t24 = arg_0x4;
            arg_0x4 = (uint32_t)(t24 - 1u);
            xi_st8(XI_PTR(unsigned char *, ecx) + (-4), (uint8_t)((uint8_t)edx));
            if (t24 != 1u)
            {
                ecx = ecx - 4u;
                ebx = ((ebx | t21 | t22) & 0xffffff00u) | t23;
                edi = edi - 3u;
                goto L_102f0d41;
            }
        }
    }
    else
    {
E_102f0cfc:
        if (eax <= 1u)
        {
            edi = arg2 + eax * 4u;
        }
        else
        {
            ecx = arg2 + eax * 3u;
            edi = arg2 + eax * 4u;
E_102f0d0b:
            arg_0x4 = (uint32_t)(eax - 1u);
            ebx = eax - 1u;
L_102f0d11: ;
E_102f0d11:
            xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)edx));
            t17 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
            xi_st8(XI_PTR(unsigned char *, edi) + (-2), (uint8_t)((uint8_t)t17));
            t18 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-2));
            xi_st8(XI_PTR(unsigned char *, edi) + (-3), (uint8_t)((uint8_t)t18));
            t19 = arg_0x4;
            t20 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-3));
            arg_0x4 = (uint32_t)(t19 - 1u);
            xi_st8(XI_PTR(unsigned char *, edi) + (-4), (uint8_t)((uint8_t)t20));
            if (t19 != 1u)
            {
                ecx = ecx - 3u;
                ebx = ((ebx | t17 | t18) & 0xffffff00u) | t20;
                edi = edi - 4u;
                goto L_102f0d11;
            }
            edi = edi - 4u;
        }
E_102f0d2b:
        xi_st8(XI_PTR(unsigned char *, edi) + (-1), (uint8_t)((uint8_t)edx));
    }
E_102f0d5b:
    xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x20u));
    eax = eax << 2u;
L_102f0e0b: ;
E_102f0e0b:
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)(4u));
    goto L_102f0e0f;
L_102f0d67: ;
E_102f0d67:
    if ((uint8_t)ecx != 0x10u) goto L_102f0e12;
E_102f0d70:
    if ((arg4 & 0x80u) == 0u)
    {
        ecx = arg2 + eax * 4u;
        edi = arg2 + eax * 3u;
E_102f0dcb:
        if (eax != 0u)
        {
E_102f0dcf:
            arg_0xc = (uint32_t)(eax);
L_102f0dd2: ;
E_102f0dd2:
            t33 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t33));
            t34 = xi_ld8(XI_PTR(unsigned char *, edi) + (-2));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)t34));
            t35 = xi_ld8(XI_PTR(unsigned char *, edi) + (-3));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t35));
            t36 = xi_ld8(XI_PTR(unsigned char *, edi) + (-4));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-4), (uint8_t)((uint8_t)t36));
            t37 = xi_ld8(XI_PTR(unsigned char *, edi) + (-5));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-5), (uint8_t)((uint8_t)t37));
            t38 = xi_ld8(XI_PTR(unsigned char *, edi) + (-6));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-6), (uint8_t)((uint8_t)t38));
            t39 = arg_0x7;
            xi_st8(XI_PTR(unsigned char *, ecx) + (-7), (uint8_t)((uint8_t)t39));
            t40 = arg_0xc;
            arg_0xc = (uint32_t)(t40 - 1u);
            xi_st8(XI_PTR(unsigned char *, ecx) + (-8), (uint8_t)((uint8_t)edx));
            if (t40 != 1u)
            {
                ecx = ecx - 8u;
                ebx = ((ebx | t33 | t34 | t35 | t36 | t37 | t38) & 0xffffff00u) | t39;
                edi = edi - 6u;
                goto L_102f0dd2;
            }
        }
    }
    else
    {
        ecx = arg2 + eax * 4u;
        edi = arg2 + eax * 3u;
E_102f0d83:
        if (eax > 1u)
        {
E_102f0d88:
            arg_0xc = (uint32_t)(eax - 1u);
            ebx = eax - 1u;
L_102f0d8e: ;
E_102f0d8e:
            t25 = arg_0x7;
            xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)t25));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)edx));
            t26 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-3), (uint8_t)((uint8_t)t26));
            t27 = xi_ld8(XI_PTR(unsigned char *, edi) + (-2));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-4), (uint8_t)((uint8_t)t27));
            t28 = xi_ld8(XI_PTR(unsigned char *, edi) + (-3));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-5), (uint8_t)((uint8_t)t28));
            t29 = xi_ld8(XI_PTR(unsigned char *, edi) + (-4));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-6), (uint8_t)((uint8_t)t29));
            t30 = xi_ld8(XI_PTR(unsigned char *, edi) + (-5));
            xi_st8(XI_PTR(unsigned char *, ecx) + (-7), (uint8_t)((uint8_t)t30));
            t31 = arg_0xc;
            t32 = xi_ld8(XI_PTR(unsigned char *, edi) + (-6));
            arg_0xc = (uint32_t)(t31 - 1u);
            xi_st8(XI_PTR(unsigned char *, ecx) + (-8), (uint8_t)((uint8_t)t32));
            if (t31 != 1u)
            {
                ecx = ecx - 8u;
                ebx = ((ebx | t25 | t26 | t27 | t28 | t29 | t30) & 0xffffff00u) | t32;
                edi = edi - 6u;
                goto L_102f0d8e;
            }
            ecx = ecx - 8u;
            ebx = ((ebx | t25 | t26 | t27 | t28 | t29 | t30) & 0xffffff00u) | t32;
E_102f0dc0:
            ebx = (ebx & 0xffffff00u) | arg_0x7;
        }
E_102f0dc3:
        xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)ebx));
        xi_st8(XI_PTR(unsigned char *, ecx) + (-2), (uint8_t)((uint8_t)edx));
    }
E_102f0e04:
    xi_st8(XI_PTR(unsigned char *, esi) + (11), (uint8_t)(0x40u));
    eax = eax << 3u;
    goto L_102f0e0b;
}
