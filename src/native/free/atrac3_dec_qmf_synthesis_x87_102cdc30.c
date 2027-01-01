/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cdc30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_qmf_synthesis_x87_102cdc30.h"

uint32_t atrac3_dec_qmf_synthesis_x87(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d41;
    double d42;
    double d46;
    double d48;
    double d5;
    double d50;
    double d52;
    double d55;
    double d56;
    double d57;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t28;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t47;
    uint32_t t49;
    uint32_t t51;
    uint32_t t53;
    uint32_t t54;
    uint32_t t58;
    double x0;
    switch (pnx_entry)
    {
    case 0x102cdc45u: eax = in_eax; ecx = in_ecx; goto E_102cdc45;
    case 0x102cdc7au: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdc7a;
    case 0x102cdc8eu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdc8e;
    case 0x102cdca3u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdca3;
    case 0x102cdca5u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdca5;
    case 0x102cdcb5u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdcb5;
    case 0x102cdcbau: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdcba;
    case 0x102cdcdcu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdcdc;
    case 0x102cdce1u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdce1;
    case 0x102cdcecu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdcec;
    case 0x102cdcf8u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdcf8;
    case 0x102cdd2cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdd2c;
    case 0x102cdd33u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdd33;
    case 0x102cdd64u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdd64;
    case 0x102cdd77u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdd77;
    case 0x102cdd88u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdd88;
    case 0x102cdd8du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdd8d;
    case 0x102cddeau: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cddea;
    case 0x102cde11u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cde11;
    case 0x102cde8au: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cde8a;
    case 0x102cde96u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cde96;
    case 0x102cdeabu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdeab;
    case 0x102cdeb3u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdeb3;
    case 0x102cdebau: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdeba;
    case 0x102cded2u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cded2;
    case 0x102cdf3du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102cdf3d;
    case 0x102ce041u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102ce041;
    case 0x102ce087u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102ce087;
    case 0x102ce08bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ce08b;
    default: break;
    }

    if ((int32_t)arg2 <= 0)
    {
        eax = arg2;
        edx = 0u;
    }
    else
    {
    E_102cdc45: ;
        t1 = arg_0x10;
        t2 = arg_0xc;
        arg_0x10 = arg1 + 0x1a40u;
        eax = t1;
        edx = 0u;
        loc_c = 0u;
        loc_14 = 0x490u;
        loc_18 = t2;
        loc_8 = t1;
        loc_4 = 0x228u - t2;
L_102cdc7a: ;
    E_102cdc7a: ;
        if (!(edx & 1u))
        {
            ecx = eax;
            edx = eax;
            esi = eax + 0x3fcu;
            edi = 0x80u;
            goto L_102cdca5;
        }
        ecx = eax;
        edx = eax;
        esi = eax + 0x3fcu;
        edi = 0x80u;
L_102cdc8e: ;
    E_102cdc8e: ;
        d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx)));
        d4 = (double)xi_ldf32(XI_PTR(unsigned char *, edx));
        xi_stf32(XI_PTR(unsigned char *, edx), (float)((float)d3));
        xi_stf32(XI_PTR(unsigned char *, esi), (float)((float)d4));
        if (edi != 1u)
        {
            edx = edx + 4u;
            esi = esi - 4u;
            edi = edi - 1u;
            goto L_102cdc8e;
        }
    E_102cdca3: ;
L_102cdcb5: ;
    E_102cdcb5: ;
        edx = 0x80u;
L_102cdcba: ;
    E_102cdcba: ;
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) - xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103cbfccu)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x200u))));
        d7 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103cbfccu)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x200u)));
        xi_stf32(XI_PTR(unsigned char *, eax + 0x200u), (float)((float)d6));
        d8 = xi_fr(pnx_fcw, d7 + (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
        xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d8));
        if (edx != 1u)
        {
            eax = eax + 4u;
            edx = edx - 1u;
            goto L_102cdcba;
        }
    E_102cdcdc: ;
        edi = 0x40u;
L_102cdce1: ;
    E_102cdce1: ;
        ebx = 0x7fu - (uint32_t)((int32_t)edi >> 1u);
        ebp = (uint32_t)((int32_t)edi >> 1u);
L_102cdcec: ;
    E_102cdcec: ;
        eax = ecx;
        edx = edi * 8u - 0xcu;
        esi = edi * 2u;
L_102cdcf8: ;
    E_102cdcf8: ;
        d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx + 8u)));
        xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d9));
        d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx + 4u)));
        xi_stf32(XI_PTR(unsigned char *, eax + 4u), (float)((float)d10));
        d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx)));
        xi_stf32(XI_PTR(unsigned char *, eax + 8u), (float)((float)d11));
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx - 4u)));
        xi_stf32(XI_PTR(unsigned char *, eax + 0xcu), (float)((float)d12));
        if ((int32_t)(esi - 8u) > 0)
        {
            eax = eax + 0x10u;
            edx = edx - 0x20u;
            esi = esi - 8u;
            goto L_102cdcf8;
        }
        eax = eax + 0x10u;
    E_102cdd2c: ;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cbed0u + ebx * 4u));
L_102cdd33: ;
    E_102cdd33: ;
        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)) - xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edi * 4u))));
        d14 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edi * 4u + 4u)));
        d15 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edi * 4u)));
        xi_stf32(XI_PTR(unsigned char *, ecx + edi * 4u), (float)((float)d13));
        d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)) - d14);
        xi_stf32(XI_PTR(unsigned char *, ecx + edi * 4u + 4u), (float)((float)d16));
        d17 = xi_fr(pnx_fcw, d15 + (double)xi_ldf32(XI_PTR(unsigned char *, ecx)));
        xi_stf32(XI_PTR(unsigned char *, ecx), (float)((float)d17));
        d18 = xi_fr(pnx_fcw, d14 + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)));
        xi_stf32(XI_PTR(unsigned char *, ecx + 4u), (float)((float)d18));
        if (ecx + 8u != eax)
        {
            ecx = ecx + 8u;
            goto L_102cdd33;
        }
        ecx = ecx + 8u;
    E_102cdd64: ;
        if ((int32_t)(ebx - edi) >= 0)
        {
            ecx = ecx + edi * 4u;
            ebx = ebx - edi;
            goto L_102cdcec;
        }
        ecx = ecx + edi * 4u;
    E_102cdd77: ;
        if (ebp != 2u)
        {
            ecx = ecx - 0x400u;
            edi = ebp;
            goto L_102cdce1;
        }
        ecx = ecx - 0x400u;
    E_102cdd88: ;
        eax = 0x103cc0c8u;
L_102cdd8d: ;
    E_102cdd8d: ;
        d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu)));
        d20 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu));
        d21 = (double)xi_ldf32(XI_PTR(unsigned char *, eax));
        arg_0xc = xi_as_u32((float)((float)d19));
        d22 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)));
        d23 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)) * d21));
        d24 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)) * d21);
        xi_stf32(XI_PTR(unsigned char *, ecx), (float)((float)d23));
        xi_stf32(XI_PTR(unsigned char *, ecx + 4u), (float)((float)xi_fr(pnx_fcw, d22 + xi_fr(pnx_fcw, d20 * d21))));
        d25 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) - d24);
        xi_stf32(XI_PTR(unsigned char *, ecx + 8u), (float)((float)d25));
        xi_stf32(XI_PTR(unsigned char *, ecx + 0xcu), (float)((float)xi_fr(pnx_fcw, d22 - xi_fr(pnx_fcw, d20 * d21))));
        if ((int32_t)(eax - 8u) >= (int32_t)0x103cbed0u)
        {
            eax = eax - 8u;
            ecx = ecx + 0x10u;
            goto L_102cdd8d;
        }
        ecx = ecx + 0x10u;
    E_102cddea: ;
        eax = loc_18 + loc_4 + xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        ebp = ecx - 0x400u;
        edi = 0x103cc108u;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444e8u + xi_ld32(XI_PTR(unsigned char *, loc_18)) * 4u));
L_102cde11: ;
    E_102cde11: ;
        d26 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 4u)));
        d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cb6dcu + xi_ld32(XI_PTR(unsigned char *, edi)) * 0x10u)))) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cb6d8u + xi_ld32(XI_PTR(unsigned char *, edi)) * 0x10u))) * x0);
        t28 = xi_ld32(XI_PTR(unsigned char *, edi));
        d29 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + loc_14 * 4u + xi_ld32(XI_PTR(unsigned char *, edi)) * 4u)) - xi_fr(pnx_fcw, d27 * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cb6d0u + xi_ld32(XI_PTR(unsigned char *, edi)) * 0x10u))));
        d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cb6dcu + xi_ld32(XI_PTR(unsigned char *, edi)) * 0x10u)));
        xi_stf32(XI_PTR(unsigned char *, eax - t28 * 0x10u + 0x7f0u), (float)((float)d29));
        d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cb6d0u + t28 * 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + loc_14 * 4u + t28 * 4u))) + d27);
        xi_stf32(XI_PTR(unsigned char *, eax + t28 * 0x10u + 0x800u), (float)((float)d31));
        d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d30 + d26) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x103cb6d4u + t28 * 0x10u)));
        xi_stf32(XI_PTR(unsigned char *, arg1 + loc_14 * 4u + t28 * 4u), (float)((float)d32));
        if ((int32_t)(edi + 4u) <= (int32_t)0x103cc304u)
        {
            ebp = ebp + 8u;
            edi = edi + 4u;
            goto L_102cde11;
        }
    E_102cde8a: ;
        ebx = eax + 0x1000u;
        edi = arg_0x10;
L_102cde96: ;
    E_102cde96: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + 4u)) != 4u)
        {
            ecx = ebx + xi_ld32(XI_PTR(unsigned char *, edi)) * 0x10u - 0xff0u;
            esi = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            goto L_102cdeba;
        }
        ecx = ebx + xi_ld32(XI_PTR(unsigned char *, edi)) * 0x10u - 0xff0u;
        esi = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
    E_102cdeab: ;
        if (ecx >= ebx) goto L_102ce041;
    E_102cdeb3: ;
        eax = ecx;
L_102cdf3d: ;
    E_102cdf3d: ;
        t43 = esi * 7u + xi_ld32(XI_PTR(unsigned char *, edi + 0xcu));
        t44 = t43 + xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) - esi;
        t45 = xi_ld32(XI_PTR(unsigned char *, edi + 0xcu));
        d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444e8u + (t43 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344528u + (t43 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
        xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d46));
        t47 = t44 + t45 - esi;
        d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444e8u + (t44 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344528u + (t44 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x10u)));
        xi_stf32(XI_PTR(unsigned char *, eax + 0x10u), (float)((float)d48));
        t49 = t45 + t47 - esi;
        d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444e8u + (t47 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344528u + (t47 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x20u)));
        xi_stf32(XI_PTR(unsigned char *, eax + 0x20u), (float)((float)d50));
        t51 = t45 + t49 - esi;
        d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444e8u + (t49 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344528u + (t49 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x30u)));
        xi_stf32(XI_PTR(unsigned char *, eax + 0x30u), (float)((float)d52));
        t53 = t45 + t51 - esi;
        t54 = t45 + t53 - esi;
        d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444e8u + (t51 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344528u + (t51 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x40u)));
        xi_stf32(XI_PTR(unsigned char *, eax + 0x40u), (float)((float)d55));
        d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444e8u + (t53 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344528u + (t53 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x50u)));
        xi_stf32(XI_PTR(unsigned char *, eax + 0x50u), (float)((float)d56));
        d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444e8u + (t54 >> 3u) * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, 0x10344528u + (t54 & 7u) * 4u))) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x60u)));
        xi_stf32(XI_PTR(unsigned char *, eax + 0x60u), (float)((float)d57));
        if (eax + 0x70u < ebx)
        {
            eax = eax + 0x70u;
            edi = edi + 8u;
            goto L_102cde96;
        }
L_102ce041: ;
    E_102ce041: ;
        t58 = arg_0x10 + 0x40u;
        arg_0x10 = t58;
        if ((int32_t)(loc_c + 1u) < (int32_t)arg2)
        {
            eax = loc_8 + 0x400u;
            edx = loc_c + 1u;
            loc_c = loc_c + 1u;
            loc_14 = loc_14 + 0x80u;
            loc_18 = loc_18 + 4u;
            loc_8 = loc_8 + 0x400u;
            goto L_102cdc7a;
        }
        eax = loc_8 + 0x400u;
        edx = loc_c + 1u;
    E_102ce087: ;
    }
    E_102ce08b: ;
    *out_edx = edx;
    return eax;
L_102cdca5: ;
    E_102cdca5: ;
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi)));
    xi_stf32(XI_PTR(unsigned char *, edx), (float)((float)d5));
    if (edi != 1u)
    {
        edx = edx + 4u;
        esi = esi - 4u;
        edi = edi - 1u;
        goto L_102cdca5;
    }
    goto L_102cdcb5;
L_102cdeba: ;
    E_102cdeba: ;
    d33 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103444e8u + esi * 4u));
    arg_0xc = xi_as_u32((float)((float)d33));
    d34 = xi_fr(pnx_fcw, d33 * (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d34));
    if (eax + 0x10u >= ecx)
    {
        eax = eax + 0x10u;
        goto L_102cdf3d;
    }
    eax = eax + 0x10u;
L_102cded2: ;
    E_102cded2: ;
    d35 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d35));
    d36 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x10u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x10u), (float)((float)d36));
    d37 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x20u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x20u), (float)((float)d37));
    d38 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x30u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x30u), (float)((float)d38));
    d39 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x40u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x40u), (float)((float)d39));
    d40 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x50u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x50u), (float)((float)d40));
    d41 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x60u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x60u), (float)((float)d41));
    d42 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x70u)));
    xi_stf32(XI_PTR(unsigned char *, eax + 0x70u), (float)((float)d42));
    if (eax + 0x80u < ecx)
    {
        eax = eax + 0x80u;
        goto L_102cded2;
    }
    eax = eax + 0x80u;
    goto L_102cdf3d;
    return 0u;
}
