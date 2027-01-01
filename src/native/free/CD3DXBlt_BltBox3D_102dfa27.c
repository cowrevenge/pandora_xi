/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dfa27.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox3D_102dfa27.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXBlt_BltBox3D(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_8;
    uint32_t loc_cc;
    uint32_t loc_d0;
    uint32_t loc_d4;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x102dfa31u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102dfa31;
    case 0x102dfa40u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-204)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); goto E_102dfa40;
    case 0x102dfa4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-204)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); goto E_102dfa4a;
    case 0x102dfa65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-212)); in_esi = xi_ld32(pnx_sp0 + (-208)); in_ebx = xi_ld32(pnx_sp0 + (-204)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); *out_edi = xi_ld32(pnx_sp0 + (-212)); *out_esi = xi_ld32(pnx_sp0 + (-208)); goto E_102dfa65;
    case 0x102dfa6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-212)); in_esi = xi_ld32(pnx_sp0 + (-208)); in_ebx = xi_ld32(pnx_sp0 + (-204)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); *out_edi = xi_ld32(pnx_sp0 + (-212)); *out_esi = xi_ld32(pnx_sp0 + (-208)); goto E_102dfa6a;
    case 0x102dfa6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-212)); in_esi = xi_ld32(pnx_sp0 + (-208)); in_ebx = xi_ld32(pnx_sp0 + (-204)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); *out_edi = xi_ld32(pnx_sp0 + (-212)); *out_esi = xi_ld32(pnx_sp0 + (-208)); goto E_102dfa6e;
    case 0x102dfa78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-212)); in_esi = xi_ld32(pnx_sp0 + (-208)); in_ebx = xi_ld32(pnx_sp0 + (-204)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); *out_edi = xi_ld32(pnx_sp0 + (-212)); *out_esi = xi_ld32(pnx_sp0 + (-208)); goto E_102dfa78;
    case 0x102dfa8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-212)); in_esi = xi_ld32(pnx_sp0 + (-208)); in_ebx = xi_ld32(pnx_sp0 + (-204)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); *out_edi = xi_ld32(pnx_sp0 + (-212)); *out_esi = xi_ld32(pnx_sp0 + (-208)); goto E_102dfa8a;
    case 0x102dfa8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-212)); in_esi = xi_ld32(pnx_sp0 + (-208)); in_ebx = xi_ld32(pnx_sp0 + (-204)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); *out_edi = xi_ld32(pnx_sp0 + (-212)); *out_esi = xi_ld32(pnx_sp0 + (-208)); goto E_102dfa8f;
    case 0x102dfa97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-212)); in_esi = xi_ld32(pnx_sp0 + (-208)); in_ebx = xi_ld32(pnx_sp0 + (-204)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); *out_edi = xi_ld32(pnx_sp0 + (-212)); *out_esi = xi_ld32(pnx_sp0 + (-208)); goto E_102dfa97;
    case 0x102dfaa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-212)); in_esi = xi_ld32(pnx_sp0 + (-208)); in_ebx = xi_ld32(pnx_sp0 + (-204)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); *out_edi = xi_ld32(pnx_sp0 + (-212)); *out_esi = xi_ld32(pnx_sp0 + (-208)); goto E_102dfaa7;
    case 0x102dfaacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-212)); in_esi = xi_ld32(pnx_sp0 + (-208)); in_ebx = xi_ld32(pnx_sp0 + (-204)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); *out_edi = xi_ld32(pnx_sp0 + (-212)); *out_esi = xi_ld32(pnx_sp0 + (-208)); goto E_102dfaac;
    case 0x102dfab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-212)); in_esi = xi_ld32(pnx_sp0 + (-208)); in_ebx = xi_ld32(pnx_sp0 + (-204)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-204)); *out_edi = xi_ld32(pnx_sp0 + (-212)); *out_esi = xi_ld32(pnx_sp0 + (-208)); goto E_102dfab0;
    case 0x102dfac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dfac7;
    case 0x102dfad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dfad6;
    case 0x102dfadbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dfadb;
    case 0x102dfaeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dfaea;
    case 0x102dfaefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dfaef;
    case 0x102dfb03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfb03;
    case 0x102dfb14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102dfb14;
    case 0x102dfb1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; goto E_102dfb1e;
    case 0x102dfb26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102dfb26;
    case 0x102dfb2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfb2a;
    case 0x102dfb34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfb34;
    case 0x102dfb3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfb3e;
    case 0x102dfb4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfb4f;
    case 0x102dfb5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; goto E_102dfb5c;
    case 0x102dfb6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102dfb6b;
    case 0x102dfb75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfb75;
    case 0x102dfb7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102dfb7a;
    case 0x102dfb7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfb7c;
    case 0x102dfba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfba2;
    case 0x102dfbb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; goto E_102dfbb0;
    case 0x102dfbbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102dfbbf;
    case 0x102dfbc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfbc9;
    case 0x102dfbceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102dfbce;
    case 0x102dfbd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfbd0;
    case 0x102dfc0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfc0a;
    case 0x102dfc10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfc10;
    case 0x102dfc1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfc1a;
    case 0x102dfc22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfc22;
    case 0x102dfc2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfc2a;
    case 0x102dfc3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfc3c;
    case 0x102dfc56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfc56;
    case 0x102dfc67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfc67;
    case 0x102dfc7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfc7d;
    case 0x102dfc82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfc82;
    case 0x102dfc94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfc94;
    case 0x102dfc9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfc9c;
    case 0x102dfcacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfcac;
    case 0x102dfcb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfcb3;
    case 0x102dfcb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfcb8;
    case 0x102dfcc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfcc9;
    case 0x102dfcddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfcdd;
    case 0x102dfce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102dfce9;
    case 0x102dfe57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102dfe57;
    case 0x102dfe59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102dfe59;
    case 0x102dfe6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102dfe6a;
    case 0x102dfe7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfe7f;
    case 0x102dfe94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfe94;
    case 0x102dfe9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102dfe9c;
    case 0x102dfe9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dfe9f;
    case 0x102dfea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102dfea7;
    case 0x102dfeaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dfeaa;
    case 0x102dfeacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc = xi_ld32(pnx_sp0 + (-204)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dfeac;
    default: break;
    }

    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10328243u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102dfa31u));
    E_102dfa31: ;
    xi_st32(pnx_sp0 + (-204), (uint32_t)(in_ebx));
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    if ((uint8_t)t1 == 5u)
    {
    E_102dfa4a: ;
        xi_st32(pnx_sp0 + (-208), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(in_edi));
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1058u));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u)) == t2 >> 1u)
        {
            eax = t2;
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            goto L_102dfa78;
        }
        eax = t2;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u));
    E_102dfa65: ;
        if (esi != 1u) goto L_102dfa6e;
    E_102dfa6a: ;
        if (eax == esi) goto L_102dfa78;
L_102dfa6e: ;
    E_102dfa6e: ;
        eax = 0x80004005u;
        loc_4 = in_ebp;
        loc_cc = in_ebx;
        loc_d0 = in_esi;
        loc_d4 = in_edi;
L_102dfeaa: ;
    E_102dfeaa: ;
        esi = loc_d0;
        edi = loc_d4;
    }
    else
    {
    E_102dfa40: ;
        eax = 0x80004005u;
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_cc = in_ebx;
    }
    E_102dfeac: ;
    t86 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)(t86));
    *out_ebx = loc_cc;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_102dfa78: ;
    E_102dfa78: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx + 0x105cu)) == xi_ld32(XI_PTR(unsigned char *, ecx + 0x105cu)) >> 1u) goto L_102dfa97;
    esi = xi_ld32(XI_PTR(unsigned char *, edx + 0x105cu));
    E_102dfa8a: ;
    if (esi != 1u) goto L_102dfa6e;
    E_102dfa8f: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x105cu));
    if (t3 != esi) goto L_102dfa6e;
L_102dfa97: ;
    E_102dfa97: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, edx + 0x1060u));
    if (t4 != xi_ld32(XI_PTR(unsigned char *, ecx + 0x1060u)) >> 1u) goto L_102dfa6e;
    E_102dfaa7: ;
    if (eax <= 1u)
    {
        loc_4 = in_ebp;
        loc_14 = 0x102dfa31u;
        loc_cc = in_ebx;
        loc_d0 = in_esi;
        loc_d4 = in_edi;
    }
    else
    {
    E_102dfaac: ;
        if (!(eax & 1u))
        {
            loc_4 = in_ebp;
            loc_14 = 0x102dfa31u;
            loc_cc = in_ebx;
            loc_d0 = in_esi;
            loc_d4 = in_edi;
        }
        else
        {
    E_102dfab0: ;
            xi_st32(XI_PTR(unsigned char *, ecx + 0x1058u), (uint32_t)(eax & 0xfffffffeu));
            t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1064u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1064u), (uint32_t)(t5 - xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1068u))));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_cc = xi_ld32(pnx_sp0 + (-204));
            loc_d0 = xi_ld32(pnx_sp0 + (-208));
            loc_d4 = xi_ld32(pnx_sp0 + (-212));
        }
    }
    E_102dfac7: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x105cu)) > 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x105cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x105cu;
    E_102dfad6: ;
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(eax & 0xfffffffeu));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
    }
    E_102dfadb: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1060u)) <= 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1060u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1060u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1060u;
    E_102dfaea: ;
        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(eax & 0xfffffffeu));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
    }
    E_102dfaef: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t6 << 4u));
    *out_eax = t6 << 4u;
    { xi_st32(pnx_sp0 + (-212), (uint32_t)(loc_d4)); xi_st32(pnx_sp0 + (-208), (uint32_t)(loc_d0)); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = Allocator_Generic(t6 << 4u, (pnx_sp0_src - 0xdcu), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    esi = t6;
    E_102dfb03: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    t9 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (eax == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-216));
    E_102dfb26: ;
        t13 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        loc_24 = 0u;
        loc_8 = 0u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-216));
        loc_18 = eax;
    E_102dfb14: ;
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0x102d2a17u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-224), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(eax));
        *out_ecx = ecx;
        vector_ctor_iterator(0x102d2a17u, eax, 0x10u, esi, edx, (pnx_sp0_src - 0xe8u), &pnx_callee_eax, out_edx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
    E_102dfb1e: ;
        t12 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
        loc_24 = t12;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    E_102dfb2a: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    if (loc_24 != 0u)
    {
    E_102dfb3e: ;
        t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x105cu));
        if (t14 != 1u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1058u));
    E_102dfba2: ;
            t20 = esi << 2u << 4u;
            xi_st32(pnx_sp0 + (-216), (uint32_t)(t20));
            *out_eax = t20;
            { xi_st32(pnx_sp0 + (-212), (uint32_t)(xi_ld32(pnx_sp0 + (-212)))); xi_st32(pnx_sp0 + (-208), (uint32_t)(xi_ld32(pnx_sp0 + (-208)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t21 = Allocator_Generic(t20, (pnx_sp0_src - 0xdcu), &pnx_callee_eax, out_ecx, out_edx); }
            t22 = (*out_edx);
            eax = t21;
            edx = t22;
            esi = esi << 2u;
    E_102dfbb0: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
            if (eax == 0u)
            {
    E_102dfbce: ;
                edx = 0u;
                loc_8 = 2u;
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-216));
                loc_18 = eax;
    E_102dfbbf: ;
                xi_st32(pnx_sp0 + (-216), (uint32_t)(0x102d2a17u));
                xi_st32(pnx_sp0 + (-220), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-224), (uint32_t)(0x10u));
                xi_st32(pnx_sp0 + (-228), (uint32_t)(eax));
                vector_ctor_iterator(0x102d2a17u, eax, 0x10u, esi, edx, (pnx_sp0_src - 0xe8u), &pnx_callee_eax, out_edx);
    E_102dfbc9: ;
                edx = xi_ld32(pnx_sp0 + (-24));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
    E_102dfbd0: ;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
            t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1058u));
            t24 = edx + t23 * 0x10u;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t24));
            t25 = edx + t23 * 0x20u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t25));
            t26 = edx + t23 * 0x30u;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t26));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(edx));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(edx));
            eax = t23;
            ecx = t25;
            esi = t24;
            loc_3c = edx;
            loc_1c = edx;
            edx = t26;
            loc_34 = t24;
            loc_20 = t25;
            loc_2c = t26;
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1058u));
    E_102dfb4f: ;
            t15 = esi << 1u << 4u;
            xi_st32(pnx_sp0 + (-216), (uint32_t)(t15));
            *out_eax = t15;
            { xi_st32(pnx_sp0 + (-212), (uint32_t)(xi_ld32(pnx_sp0 + (-212)))); xi_st32(pnx_sp0 + (-208), (uint32_t)(xi_ld32(pnx_sp0 + (-208)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t16 = Allocator_Generic(t15, (pnx_sp0_src - 0xdcu), &pnx_callee_eax, out_ecx, out_edx); }
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
            esi = esi << 1u;
    E_102dfb5c: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
            if (eax == 0u)
            {
    E_102dfb7a: ;
                ecx = 0u;
                loc_8 = 1u;
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-216));
                loc_18 = eax;
    E_102dfb6b: ;
                xi_st32(pnx_sp0 + (-216), (uint32_t)(0x102d2a17u));
                xi_st32(pnx_sp0 + (-220), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-224), (uint32_t)(0x10u));
                xi_st32(pnx_sp0 + (-228), (uint32_t)(eax));
                vector_ctor_iterator(0x102d2a17u, eax, 0x10u, esi, edx, (pnx_sp0_src - 0xe8u), &pnx_callee_eax, out_edx);
    E_102dfb75: ;
                ecx = xi_ld32(pnx_sp0 + (-24));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
    E_102dfb7c: ;
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
            t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1058u));
            t19 = ecx + t18 * 0x10u;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t19));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t19));
            eax = t18;
            edx = t19;
            esi = t19;
            loc_3c = ecx;
            loc_1c = ecx;
            loc_34 = t19;
            loc_20 = ecx;
            loc_2c = t19;
        }
    E_102dfc0a: ;
        if (loc_3c != 0u)
        {
    E_102dfc1a: ;
            if (eax != 1u)
            {
                eax = loc_1c;
    E_102dfc2a: ;
                xi_st32(pnx_sp0 + (-64), (uint32_t)(eax + 0x10u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(esi + 0x10u));
                ecx = ecx + 0x10u;
                edx = edx + 0x10u;
                loc_40 = eax + 0x10u;
                loc_44 = esi + 0x10u;
            }
            else
            {
                eax = loc_1c;
    E_102dfc22: ;
                xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
                loc_40 = eax;
                loc_44 = esi;
            }
    E_102dfc3c: ;
            t27 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1060u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
            if (t28 == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                goto L_102dfe94;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            loc_18 = edx;
            loc_28 = 0u;
            loc_48 = ecx;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102dfc56: ;
    E_102dfc56: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            t29 = xi_ld32(XI_PTR(unsigned char *, eax + 0x105cu));
            if (t29 == 0u)
            {
                loc_14 = 0u;
                goto L_102dfe7f;
            }
            loc_14 = 0u;
L_102dfc67: ;
    E_102dfc67: ;
            xi_st32(pnx_sp0 + (-216), (uint32_t)(loc_1c));
            xi_st32(pnx_sp0 + (-220), (uint32_t)(loc_28 * 2u));
            xi_st32(pnx_sp0 + (-224), (uint32_t)(loc_14 * 2u));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
            t30 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
            pnx_gcall_at((pnx_sp0_src - 0xd4u), xi_ld32(XI_PTR(unsigned char *, t30 + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))), 0u, 3u, loc_14 * 2u, loc_28 * 2u, loc_1c);
            t31 = (*out_edx);
            edx = t31;
            edi = loc_28 * 2u;
    E_102dfc7d: ;
            if (esi != xi_ld32(pnx_sp0 + (-28)))
            {
    E_102dfc82: ;
                xi_st32(pnx_sp0 + (-216), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-220), (uint32_t)(edi + 1u));
                t32 = xi_ld32(pnx_sp0 + (-20)) * 2u;
                xi_st32(pnx_sp0 + (-224), (uint32_t)(t32));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
                t33 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
                pnx_gcall_at((pnx_sp0_src - 0xd4u), xi_ld32(XI_PTR(unsigned char *, t33 + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))), 0u, 3u, t32, edi + 1u, esi);
                t34 = (*out_edx);
                edx = t34;
            }
    E_102dfc94: ;
            if (xi_ld32(pnx_sp0 + (-32)) != xi_ld32(pnx_sp0 + (-28)))
            {
                eax = xi_ld32(pnx_sp0 + (-32));
    E_102dfc9c: ;
                xi_st32(pnx_sp0 + (-216), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-220), (uint32_t)(edi));
                t35 = xi_ld32(pnx_sp0 + (-20)) * 2u + 1u;
                xi_st32(pnx_sp0 + (-224), (uint32_t)(t35));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
                t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
                pnx_gcall_at((pnx_sp0_src - 0xd4u), xi_ld32(XI_PTR(unsigned char *, t36 + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))), 0u, 3u, t35, edi, eax);
                t37 = (*out_edx);
                edx = t37;
            }
    E_102dfcac: ;
            if (xi_ld32(pnx_sp0 + (-44)) != esi)
            {
                eax = xi_ld32(pnx_sp0 + (-44));
    E_102dfcb3: ;
                if (eax != xi_ld32(pnx_sp0 + (-32)))
                {
    E_102dfcb8: ;
                    xi_st32(pnx_sp0 + (-216), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-220), (uint32_t)(edi + 1u));
                    t38 = xi_ld32(pnx_sp0 + (-20)) * 2u + 1u;
                    xi_st32(pnx_sp0 + (-224), (uint32_t)(t38));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
                    t39 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
                    pnx_gcall_at((pnx_sp0_src - 0xd4u), xi_ld32(XI_PTR(unsigned char *, t39 + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))), 0u, 3u, t38, edi + 1u, eax);
                    t40 = (*out_edx);
                    edx = t40;
                }
            }
    E_102dfcc9: ;
            t41 = xi_ld32(pnx_sp0 + (-48));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            t42 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u));
            if (t42 == 0u)
            {
                loc_30 = 0u;
            }
            else
            {
    E_102dfcdd: ;
                t43 = xi_ld32(pnx_sp0 + (-36));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t43));
                loc_30 = 0u;
                loc_38 = t43;
                x0 = (double)(XI_GLOBAL(float, 0x1032a3bcu));
L_102dfce9: ;
    E_102dfce9: ;
                d44 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-64)) + 8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-28)) + 8u)));
                d45 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-64)) + 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-28)) + 4u)));
                d46 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-64)))) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-28)))));
                xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d44));
                d47 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-64)) + 0xcu)) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-28)) + 0xcu)));
                xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d47));
                d48 = xi_fr(pnx_fcw, d46 + (double)xi_ldf32(XI_PTR(unsigned char *, esi + loc_30 * 0x20u)));
                xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)d48));
                d49 = xi_fr(pnx_fcw, (double)(float)d47 + (double)xi_ldf32(XI_PTR(unsigned char *, esi + loc_30 * 0x20u + 0xcu)));
                d50 = xi_fr(pnx_fcw, (double)(float)d44 + (double)xi_ldf32(XI_PTR(unsigned char *, esi + loc_30 * 0x20u + 8u)));
                d51 = xi_fr(pnx_fcw, d45 + (double)xi_ldf32(XI_PTR(unsigned char *, esi + loc_30 * 0x20u + 4u)));
                xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d49));
                d52 = xi_fr(pnx_fcw, (double)(float)d48 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-68)))));
                xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d52));
                d53 = xi_fr(pnx_fcw, d51 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-68)) + 4u)));
                xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d53));
                d54 = xi_fr(pnx_fcw, (double)(float)d52 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-32)))));
                d55 = xi_fr(pnx_fcw, (double)(float)d49 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-68)) + 0xcu)));
                d56 = xi_fr(pnx_fcw, d50 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-68)) + 8u)));
                xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d54));
                d57 = xi_fr(pnx_fcw, (double)(float)d53 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-32)) + 4u)));
                xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d57));
                d58 = xi_fr(pnx_fcw, d56 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-32)) + 8u)));
                xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d58));
                d59 = xi_fr(pnx_fcw, (double)(float)d57 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-72)) + 4u)));
                d60 = xi_fr(pnx_fcw, (double)(float)d54 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-72)))));
                d61 = xi_fr(pnx_fcw, d55 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-32)) + 0xcu)));
                xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d59));
                d62 = xi_fr(pnx_fcw, (double)(float)d58 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-72)) + 8u)));
                xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)d62));
                d63 = xi_fr(pnx_fcw, d61 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-72)) + 0xcu)));
                xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d63));
                d64 = xi_fr(pnx_fcw, d60 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-44)))));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_38 + 0x10u));
                d65 = xi_fr(pnx_fcw, (double)(float)d62 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-44)) + 8u)));
                d66 = xi_fr(pnx_fcw, (double)(float)d59 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-44)) + 4u)));
                xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d65));
                d67 = xi_fr(pnx_fcw, (double)(float)d63 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-44)) + 0xcu)));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30 + 1u));
                xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)d67));
                d68 = xi_fr(pnx_fcw, d64 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-24)))));
                xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)d68));
                d69 = xi_fr(pnx_fcw, (double)(float)d67 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-24)) + 0xcu)));
                d70 = xi_fr(pnx_fcw, (double)(float)d65 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-24)) + 8u)));
                d71 = xi_fr(pnx_fcw, d66 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_30 * 0x20u + xi_ld32(pnx_sp0 + (-24)) + 4u)));
                xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d69));
                d72 = (double)(float)xi_fr(pnx_fcw, (double)(float)d68 * x0);
                xi_stf32(pnx_sp0 + (-120), (float)((float)d72));
                d73 = (double)(float)xi_fr(pnx_fcw, d71 * x0);
                xi_stf32(pnx_sp0 + (-116), (float)((float)d73));
                d74 = (double)(float)xi_fr(pnx_fcw, d70 * x0);
                xi_stf32(pnx_sp0 + (-112), (float)((float)d74));
                d75 = (double)(float)xi_fr(pnx_fcw, (double)(float)d69 * x0);
                xi_stf32(pnx_sp0 + (-108), (float)((float)d75));
                t76 = xi_ld32(pnx_sp0 + (-28));
                esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-120));
                edi = loc_38;
                xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
                xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
                xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
                xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
                if (loc_30 + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1058u)))
                {
                    esi = xi_ld32(pnx_sp0 + (-52));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_38 = xi_ld32(pnx_sp0 + (-56));
                    goto L_102dfce9;
                }
                edx = loc_30 * 0x20u + t76;
                esi = xi_ld32(pnx_sp0 + (-52));
    E_102dfe57: ;
                loc_30 = xi_ld32(pnx_sp0 + (-48));
            }
    E_102dfe59: ;
            t77 = xi_ld32(pnx_sp0 + (-36));
            xi_st32(pnx_sp0 + (-216), (uint32_t)(t77));
            t78 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-220), (uint32_t)(t78));
            t79 = xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-224), (uint32_t)(t79));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0xd4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 4u)))) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)), 0u, 3u, t79, t78, t77);
            t80 = (*out_edx);
            edx = t80;
    E_102dfe6a: ;
            t81 = xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t81 + 1u));
            if (t81 + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x105cu)))
            {
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_14 = t81 + 1u;
                goto L_102dfc67;
            }
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_14 = t81 + 1u;
L_102dfe7f: ;
    E_102dfe7f: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 + 1u));
            if (loc_28 + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1060u)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
                loc_28 = loc_28 + 1u;
                goto L_102dfc56;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            ecx = loc_28 + 1u;
L_102dfe94: ;
    E_102dfe94: ;
            xi_st32(pnx_sp0 + (-216), (uint32_t)(loc_3c));
            *out_eax = eax;
            t82 = operator_delete(loc_3c, (pnx_sp0_src - 0xdcu), &pnx_callee_eax, out_ecx);
            t83 = (*out_edx);
            eax = t82;
            edx = t83;
    E_102dfe9c: ;
            ecx = xi_ld32(pnx_sp0 + (-216));
            esi = 0u;
        }
        else
        {
    E_102dfc10: ;
            esi = 0x8007000eu;
        }
    E_102dfe9f: ;
        t84 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(t84));
        operator_delete(t84, (pnx_sp0_src - 0xdcu), &pnx_callee_eax, out_ecx);
        t85 = (*out_edx);
        edx = t85;
    E_102dfea7: ;
        eax = esi;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
    }
    else
    {
    E_102dfb34: ;
        eax = 0x8007000eu;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_cc = xi_ld32(pnx_sp0 + (-204));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
    }
    goto L_102dfeaa;
    return 0u;
}
