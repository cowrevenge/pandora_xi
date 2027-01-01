/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ccbe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_gain_control_102ccbe0.h"

uint32_t atrac3_enc_gain_control(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = in_eax;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d34;
    double d35;
    double d36;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_4_f;
    double loc_8_f;
    uint32_t t3;
    uint32_t t33;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
    case 0x102ccc19u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc19;
    case 0x102ccc29u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc29;
    case 0x102ccc2bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc2b;
    case 0x102ccc30u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc30;
    case 0x102ccc33u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc33;
    case 0x102ccc38u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc38;
    case 0x102ccc40u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc40;
    case 0x102ccc46u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc46;
    case 0x102ccc4cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc4c;
    case 0x102ccc6au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc6a;
    case 0x102ccc8cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc8c;
    case 0x102ccc99u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccc99;
    case 0x102cccabu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cccab;
    case 0x102cccb5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cccb5;
    case 0x102cccd9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cccd9;
    case 0x102cccdbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cccdb;
    case 0x102ccd14u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccd14;
    case 0x102ccd2du: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccd2d;
    case 0x102ccd44u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccd44;
    case 0x102ccd4cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccd4c;
    case 0x102ccd68u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccd68;
    case 0x102ccd81u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccd81;
    case 0x102ccd98u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccd98;
    case 0x102ccda2u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccda2;
    case 0x102ccdb3u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccdb3;
    case 0x102ccdc4u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccdc4;
    case 0x102ccdd9u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccdd9;
    case 0x102ccdeeu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccdee;
    case 0x102ccdfbu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccdfb;
    case 0x102cce02u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cce02;
    case 0x102cce1fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cce1f;
    case 0x102cce33u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cce33;
    case 0x102cce50u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cce50;
    case 0x102cce64u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cce64;
    case 0x102ccea4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccea4;
    case 0x102ccee1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccee1;
    case 0x102cceeeu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102cceee;
    case 0x102ccf13u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102ccf13;
    default: break;
    }

    if ((int32_t)arg_0x8 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0xb64u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + arg_0x8 * 4u + 0xb78u));
        ecx = arg_0x4;
        edx = arg_0x8;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + arg_0x8 * 4u + 0xb68u));
        esi = arg_0x4 + arg_0x8 * 4u + 0xc80u;
        edi = arg_0x4 + arg_0x8 * 4u + 0x39f0u;
        goto L_102cccb5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + arg_0x8 * 4u + 0xb78u));
    ecx = arg_0x4;
    esi = arg_0x4 + arg_0x8 * 4u + 0xc80u;
    edi = arg_0x4 + arg_0x8 * 4u + 0x39f0u;
    E_102ccc19: ;
    if ((int32_t)eax >= 0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx + 0xb88u));
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0xb8cu));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx + 0xb88u));
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx + 0xb8cu));
    E_102ccc29: ;
        eax = -eax;
    }
    E_102ccc2b: ;
    if (eax == 0u) goto L_102ccc40;
    E_102ccc30: ;
    if (eax == 1u) goto L_102ccc46;
    eax = eax - 1u;
    E_102ccc33: ;
    if (eax == 2u)
    {
    E_102ccc38: ;
        ecx = ecx & 7u;
        edx = edx & 7u;
    }
L_102ccc4c: ;
    E_102ccc4c: ;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103439b8u + edx * 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, 0x103439b8u + ecx * 4u)));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103439b8u + ecx * 4u));
    arg_0x4 = 0xfffffff8u;
    x1 = xi_fr(pnx_fcw, d1 * (double)(XI_GLOBAL(float, 0x1032a3bcu)));
    x0 = d2;
L_102ccc6a: ;
    E_102ccc6a: ;
    t3 = arg_0x4 + 1u;
    t4 = arg_0x4;
    d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * x1);
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi)));
    arg_0x4 = t3;
    xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)xi_fr(pnx_fcw, d6 / xi_fr(pnx_fcw, x0 - d5))));
    if ((int32_t)(t4 + 1u) < 0)
    {
        esi = esi + 0x10u;
        edi = edi + 0x10u;
        goto L_102ccc6a;
    }
    esi = esi + 0x10u;
    edi = edi + 0x10u;
    E_102ccc8c: ;
    eax = 0xf8u;
    x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0);
L_102ccc99: ;
    E_102ccc99: ;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi))) * x0);
    xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)d7));
    if (eax != 1u)
    {
        eax = eax - 1u;
        esi = esi + 0x10u;
        edi = edi + 0x10u;
        goto L_102ccc99;
    }
    E_102cccab: ;
    return reg_eax;
L_102ccc40: ;
    E_102ccc40: ;
    ecx = ecx ^ 8u;
    edx = edx ^ 8u;
L_102ccc46: ;
    E_102ccc46: ;
    ecx = ecx + 8u;
    edx = edx + 8u;
    goto L_102ccc4c;
L_102cccb5: ;
    E_102cccb5: ;
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 0x10u + 0xbb0u));
    arg_0x4 = xi_as_u32((float)((float)d8));
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 0x10u + 0xbb4u));
    arg_0x8 = xi_as_u32((float)((float)d9));
    if ((int32_t)eax < 0)
    {
    E_102cccd9: ;
        eax = -eax;
    }
    E_102cccdb: ;
    d10 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x103439a0u + ebx * 4u));
    d11 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, 0x103439a4u + ebx * 4u));
    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103439a4u + eax * 4u));
    d13 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103439a0u + eax * 4u));
    xi_st32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xba0u), (uint32_t)(0x3f800000u));
    if (eax != 3u)
    {
        loc_8_f = d10;
        loc_4_f = d11;
        x1 = d12;
        x0 = d13;
    }
    else
    {
        loc_8_f = d10;
        loc_4_f = d11;
        x1 = d12;
        x0 = d13;
    E_102ccd14: ;
        d14 = (double)xi_as_f32(arg_0x8);
        d15 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * xi_ldf64(XI_PTR(unsigned char *, 0x10343d88u)));
        if ((xi_fsw(d14, d15, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d14, d15, (*pnx_top), 2u, in_fswx) & 0x4100u;
            goto L_102ccd68;
        }
        eax = xi_fsw(d14, d15, (*pnx_top), 2u, in_fswx) & 0x4100u;
    E_102ccd2d: ;
        d16 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(float, 0x1032a344u)));
        d17 = (double)xi_as_f32(arg_0x8);
        if ((xi_fsw(d16, d17, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d16, d17, (*pnx_top), 2u, in_fswx) & 0x4100u;
            goto L_102ccd68;
        }
        eax = xi_fsw(d16, d17, (*pnx_top), 2u, in_fswx) & 0x4100u;
    E_102ccd44: ;
        x2 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) - (double)xi_as_f32(arg_0x4));
L_102ccd4c: ;
    E_102ccd4c: ;
        d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)(XI_GLOBAL(float, 0x10343d80u))) / xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + (double)xi_as_f32(arg_0x4)));
        xi_stf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xba0u), (float)((float)d22));
    }
L_102cce02: ;
    E_102cce02: ;
    d29 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xba0u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xb90u)));
    if ((xi_fsw(d29, xi_ldf64(XI_PTR(unsigned char *, 0x1033cd90u)), (*pnx_top), 2u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d29, xi_ldf64(XI_PTR(unsigned char *, 0x1033cd90u)), (*pnx_top), 2u, in_fswx) & 0x100u;
    }
    else
    {
        eax = xi_fsw(d29, xi_ldf64(XI_PTR(unsigned char *, 0x1033cd90u)), (*pnx_top), 2u, in_fswx) & 0x100u;
    E_102cce1f: ;
        d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xb90u)) + xi_ldf64(XI_PTR(unsigned char *, 0x1033cd90u)));
        xi_stf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xba0u), (float)((float)d30));
    }
    E_102cce33: ;
    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xb90u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xba0u)));
    if ((xi_fsw(d31, xi_ldf64(XI_PTR(unsigned char *, 0x1033cd90u)), (*pnx_top), 2u, in_fswx) & 0x100u) == 0u)
    {
    E_102cce50: ;
        d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xb90u)) - xi_ldf64(XI_PTR(unsigned char *, 0x1033cd90u)));
        xi_stf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xba0u), (float)((float)d32));
    }
    E_102cce64: ;
    t33 = xi_ld32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xba0u));
    d34 = xi_fr(pnx_fcw, loc_4_f * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xb90u)));
    d35 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xba0u)));
    arg_0x4 = 0xfffffff8u;
    xi_st32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xb90u), (uint32_t)(t33));
    d36 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_8_f - x0) * (double)(XI_GLOBAL(float, 0x1032a3bcu)));
    loc_8_f = d36;
    x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d34 - d35) * (double)(XI_GLOBAL(float, 0x1032a3bcu)));
    x1 = d35;
L_102ccea4: ;
    E_102ccea4: ;
    t37 = arg_0x4 + 1u;
    t38 = arg_0x4;
    d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    d40 = (double)xi_ldf32(XI_PTR(unsigned char *, esi));
    arg_0x4 = t37;
    xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, loc_8_f * (double)(int32_t)t38)) * d39)) / xi_fr(pnx_fcw, x1 - xi_fr(pnx_fcw, (double)(int32_t)t38 * x2)))));
    xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)d39));
    if ((int32_t)(t38 + 1u) < 0)
    {
        esi = esi + 0x10u;
        edi = edi + 0x10u;
        goto L_102ccea4;
    }
    esi = esi + 0x10u;
    edi = edi + 0x10u;
    E_102ccee1: ;
    eax = 0xf8u;
    x1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x1);
L_102cceee: ;
    E_102cceee: ;
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi)) - xi_fr(pnx_fcw, d41 * x0)) * x1);
    d43 = (double)xi_ldf32(XI_PTR(unsigned char *, esi));
    xi_stf32(XI_PTR(unsigned char *, edi), (float)((float)d42));
    xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)d41));
    if (eax != 1u)
    {
        eax = eax - 1u;
        esi = esi + 0x10u;
        edi = edi + 0x10u;
        goto L_102cceee;
    }
    E_102ccf13: ;
    return reg_eax;
L_102ccd68: ;
    E_102ccd68: ;
    d18 = (double)xi_as_f32(arg_0x4);
    d19 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * xi_ldf64(XI_PTR(unsigned char *, 0x10343d88u)));
    if ((xi_fsw(d18, d19, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d18, d19, (*pnx_top), 2u, in_fswx) & 0x4100u;
        goto L_102ccda2;
    }
    eax = xi_fsw(d18, d19, (*pnx_top), 2u, in_fswx) & 0x4100u;
    E_102ccd81: ;
    d20 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)(XI_GLOBAL(float, 0x1032a344u)));
    d21 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d20, d21, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d20, d21, (*pnx_top), 2u, in_fswx) & 0x4100u;
        goto L_102ccda2;
    }
    eax = xi_fsw(d20, d21, (*pnx_top), 2u, in_fswx) & 0x4100u;
    E_102ccd98: ;
    x2 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - (double)xi_as_f32(arg_0x8));
    goto L_102ccd4c;
L_102ccda2: ;
    E_102ccda2: ;
    d23 = (double)xi_as_f32(arg_0x8);
    if (d23 == xi_ldf64(XI_PTR(unsigned char *, 0x1032a108u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, xi_ldf64(XI_PTR(unsigned char *, 0x1032a108u)), (*pnx_top), 2u, in_fswx);
        goto L_102ccdfb;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, xi_ldf64(XI_PTR(unsigned char *, 0x1032a108u)), (*pnx_top), 2u, in_fswx);
    E_102ccdb3: ;
    d24 = (double)xi_as_f32(arg_0x4);
    if (d24 == xi_ldf64(XI_PTR(unsigned char *, 0x1032a108u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d24, xi_ldf64(XI_PTR(unsigned char *, 0x1032a108u)), (*pnx_top), 2u, in_fswx);
        goto L_102ccdfb;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d24, xi_ldf64(XI_PTR(unsigned char *, 0x1032a108u)), (*pnx_top), 2u, in_fswx);
    E_102ccdc4: ;
    d25 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)(XI_GLOBAL(float, 0x1032a344u)));
    d26 = (double)xi_as_f32(arg_0x4);
    if (d25 <= d26)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, d26, (*pnx_top), 2u, in_fswx);
        goto L_102ccdee;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, d26, (*pnx_top), 2u, in_fswx);
    E_102ccdd9: ;
    d27 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(float, 0x1032a344u)));
    d28 = (double)xi_as_f32(arg_0x8);
    if (!(d27 <= d28))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d27, d28, (*pnx_top), 2u, in_fswx);
        goto L_102ccdfb;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d27, d28, (*pnx_top), 2u, in_fswx);
L_102ccdee: ;
    E_102ccdee: ;
    xi_st32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xba0u), (uint32_t)(0x3fd55555u));
    goto L_102cce02;
L_102ccdfb: ;
    E_102ccdfb: ;
    xi_st32(XI_PTR(unsigned char *, ecx + edx * 4u + 0xba0u), (uint32_t)(0x3f800000u));
    goto L_102cce02;
    return 0u;
}
