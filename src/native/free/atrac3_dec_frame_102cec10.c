/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cec10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_frame_102cec10.h"

uint32_t atrac3_dec_frame(uint32_t pnx_entry, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102cec30u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cec30;
    case 0x102cec37u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cec37;
    case 0x102cec4au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cec4a;
    case 0x102cec5du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cec5d;
    case 0x102cec64u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cec64;
    case 0x102cec69u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cec69;
    case 0x102cec71u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cec71;
    case 0x102cec7au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cec7a;
    case 0x102cec7eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cec7e;
    case 0x102cec92u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cec92;
    case 0x102ceca0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ceca0;
    case 0x102ceca4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ceca4;
    case 0x102cecbdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cecbd;
    case 0x102cecc1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cecc1;
    case 0x102ceccdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ceccd;
    case 0x102cece0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cece0;
    case 0x102cece8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cece8;
    case 0x102cececu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cecec;
    case 0x102cecf2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cecf2;
    case 0x102cecf7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cecf7;
    case 0x102cecf9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102cecf9;
    case 0x102ced03u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ced03;
    case 0x102ced05u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ced05;
    case 0x102ced23u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ced23;
    case 0x102ced2cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ced2c;
    case 0x102ced2fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ced2f;
    case 0x102ced4au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ced4a;
    case 0x102ced51u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ced51;
    case 0x102ced5au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102ced5a;
    default: break;
    }
E_102cec10:
    t1 = arg_0x4;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (52));
    t3 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, t3) + (60), (uint32_t)(t1));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (48));
    xi_st32(XI_PTR(unsigned char *, t3) + (68), (uint32_t)(0u));
    if ((int32_t)t4 <= 0)
    {
        ecx = t4;
        edx = in_edx;
        ebp = t2;
        esi = t3;
    }
    else
    {
        ebp = t2;
        esi = t3;
E_102cec30:
        eax = 0u;
        ecx = esi + 0x58u;
L_102cec37: ;
E_102cec37:
        xi_st32(XI_PTR(unsigned char *, arg2 + eax * 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (48)))
        {
            eax = eax + 1u;
            ecx = ecx + 0x1b40u;
            goto L_102cec37;
        }
        ecx = ecx + 0x1b40u;
        edx = arg2;
    }
E_102cec4a:
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    arg_0xc = (uint32_t)(0u);
    if ((int32_t)t5 <= 0)
    {
        edi = 0u;
    }
    else
    {
        eax = t5;
E_102cec5d:
        arg_0x4 = (uint32_t)(esi + 0x50u);
        ebx = esi + 0x50u;
        edi = 0u;
L_102cec64: ;
E_102cec64:
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
        {
E_102cec69:
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52)) + xi_ld32(XI_PTR(unsigned char *, esi) + (60));
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
L_102cec71: ;
E_102cec71:
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) != 0xf8u)
            {
                eax = eax - 1u;
                goto L_102cec7e;
            }
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
            eax = eax - 1u;
E_102cec7a:
            if (eax > ecx) goto L_102cec71;
L_102cec7e: ;
E_102cec7e:
            if (eax <= ecx)
            {
                edx = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (64)) + 7u) >> 3u);
                ebp = eax - (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (64)) + 7u) >> 3u) - ecx + 1u;
                goto L_102ceca4;
            }
            edx = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (64)) + 7u) >> 3u);
            ebp = eax - (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (64)) + 7u) >> 3u) - ecx + 1u;
L_102cec92: ;
E_102cec92:
            t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            t7 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t7));
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t6));
            if (eax - 1u > ecx + 1u)
            {
                eax = eax - 1u;
                ecx = ecx + 1u;
                edx = (edx & 0xffffff00u) | t6;
                ebx = (ebx & 0xffffff00u) | t7;
                goto L_102cec92;
            }
            eax = eax - 1u;
            ecx = ecx + 1u;
            edx = (edx & 0xffffff00u) | t6;
E_102ceca0:
            ebx = arg_0x4;
        }
L_102ceca4: ;
E_102ceca4:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, 0x102ced70u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 6u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (64)) <= (int32_t)(ebp * 8u + 0x10u))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
E_102cecbd:
            xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (68)) | 2u));
        }
E_102cecc1:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (56)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
            edi = edi + xi_ld32(XI_PTR(unsigned char *, esi) + (52));
E_102cecf9:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (7056)) == 0u)
            {
E_102ced03:
                ebp = ebp + ecx;
            }
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
E_102ceccd:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (7056)) == 0u)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
                edi = (uint32_t)((int32_t)(eax + 7u) >> 3u);
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
                edi = (uint32_t)((int32_t)(eax + 7u) >> 3u);
E_102cece0:
                t8 = (xi_ld32(XI_PTR(unsigned char *, esi) + (68)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (68)) | 2u);
                xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(t8));
            }
E_102cece8:
            if ((int32_t)edi >= (int32_t)ecx) goto L_102ced05;
L_102cecec: ;
E_102cecec:
            if (xi_ld8(XI_PTR(unsigned char *, edi + edx)) != 0u) goto L_102ced05;
E_102cecf2:
            if ((int32_t)(edi + 1u) < (int32_t)ecx)
            {
                edi = edi + 1u;
                goto L_102cecec;
            }
            edi = edi + 1u;
E_102cecf7: ;
        }
L_102ced05: ;
E_102ced05:
        t9 = arg_0xc + 1u;
        t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        t11 = arg_0xc;
        arg_0xc = (uint32_t)(t9);
        arg_0x4 = (uint32_t)(ebx + 0x1b40u);
        if ((int32_t)(t11 + 1u) < (int32_t)t10)
        {
            eax = t9;
            ecx = t10;
            ebx = ebx + 0x1b40u;
            goto L_102cec64;
        }
        ecx = t10;
    }
E_102ced23:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (48)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
E_102ced2c:
        ebx = 0u;
        ebp = esi + 0x58u;
L_102ced2f: ;
E_102ced2f:
        pnx_esp = pnx_sp0_src - 0x10u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (14032))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
        t12 = (*out_ecx);
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (48)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
            ecx = t12;
            ebx = ebx + 1u;
            ebp = ebp + 0x1b40u;
            goto L_102ced2f;
        }
    }
E_102ced4a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (68)) == 0u) goto L_102ced5a;
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
E_102ced51:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return -esi;
L_102ced5a: ;
E_102ced5a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
    return eax;
}
