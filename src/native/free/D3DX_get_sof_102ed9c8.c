/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ed9c8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_get_sof_102ed9c8.h"

uint32_t D3DX_get_sof(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102ed9edu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102ed9ed;
    case 0x102ed9fau: eax = (*out_eax); in_esi = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102ed9fa;
    case 0x102eda02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda02;
    case 0x102eda13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda13;
    case 0x102eda20u: eax = (*out_eax); in_esi = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda20;
    case 0x102eda28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda28;
    case 0x102eda38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda38;
    case 0x102eda45u: eax = (*out_eax); in_esi = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda45;
    case 0x102eda4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda4d;
    case 0x102eda60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda60;
    case 0x102eda6du: eax = (*out_eax); in_esi = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda6d;
    case 0x102eda75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda75;
    case 0x102eda86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda86;
    case 0x102eda93u: eax = (*out_eax); in_esi = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda93;
    case 0x102eda9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102eda9b;
    case 0x102edaabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edaab;
    case 0x102edab8u: eax = (*out_eax); in_esi = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edab8;
    case 0x102edac0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edac0;
    case 0x102edad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edad1;
    case 0x102edadeu: eax = (*out_eax); in_esi = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edade;
    case 0x102edae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edae6;
    case 0x102edaf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edaf6;
    case 0x102edb03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edb03;
    case 0x102edb0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edb0b;
    case 0x102edb57u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edb57;
    case 0x102edb66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edb66;
    case 0x102edb6du: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edb6d;
    case 0x102edb72u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edb72;
    case 0x102edb77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edb77;
    case 0x102edb86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edb86;
    case 0x102edb91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edb91;
    case 0x102edba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edba0;
    case 0x102edba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edba9;
    case 0x102edbc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edbc1;
    case 0x102edbd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edbd4;
    case 0x102edbe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edbe8;
    case 0x102edbecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edbec;
    case 0x102edbefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edbef;
    case 0x102edbfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edbfb;
    case 0x102edc08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edc08;
    case 0x102edc13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edc13;
    case 0x102edc22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edc22;
    case 0x102edc2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edc2f;
    case 0x102edc3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edc3a;
    case 0x102edc58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edc58;
    case 0x102edc61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edc61;
    case 0x102edc6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edc6c;
    case 0x102edcb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edcb7;
    case 0x102edcbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); goto E_102edcbc;
    default: break;
    }
E_102ed9c8:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (20))) + (4));
    t2 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (20));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (20))) + (0));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (200), (uint8_t)(uintptr_t)((uint8_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t4 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, in_esi) + (201), (uint8_t)((uint8_t)t4));
    if (t1 != 0u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t4);
        edx = in_edx;
        ebx = t2;
        edi = t3;
        loc_8 = t1;
        goto L_102eda02;
    }
    eax = t1;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t4);
    ebx = t2;
E_102ed9ed:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        goto L_102edcbc;
    }
    edx = t6;
E_102ed9fa:
    t7 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    ecx = in_esi;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t7;
L_102eda02: ;
E_102eda02:
    t8 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u;
    arg_0x4 = (uint32_t)(t8);
    if (loc_8 != 1u)
    {
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102eda28;
    }
    eax = t8;
E_102eda13:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t10 = (*out_edx);
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        goto L_102edcbc;
    }
    edx = t10;
E_102eda20:
    t11 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    ecx = in_esi;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t11;
L_102eda28: ;
E_102eda28:
    t12 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(t12 + arg_0x4);
    if (loc_8 != 1u)
    {
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102eda4d;
    }
    eax = t12;
E_102eda38:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t14 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        goto L_102edcbc;
    }
    edx = t14;
E_102eda45:
    t15 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    ecx = in_esi;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t15;
L_102eda4d: ;
E_102eda4d:
    t16 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (192), (uint32_t)(t16));
    if (loc_8 != 1u)
    {
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102eda75;
    }
    eax = t16;
E_102eda60:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t18 = (*out_edx);
    if ((uint8_t)t17 == 0u)
    {
        eax = t17;
        goto L_102edcbc;
    }
    edx = t18;
E_102eda6d:
    t19 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    ecx = in_esi;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t19;
L_102eda75: ;
E_102eda75:
    t20 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u;
    xi_st32(XI_PTR(unsigned char *, in_esi) + (28), (uint32_t)(t20));
    if (loc_8 != 1u)
    {
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102eda9b;
    }
    eax = t20;
E_102eda86:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t22 = (*out_edx);
    if ((uint8_t)t21 == 0u)
    {
        eax = t21;
        goto L_102edcbc;
    }
    edx = t22;
E_102eda93:
    t23 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    ecx = in_esi;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t23;
L_102eda9b: ;
E_102eda9b:
    t24 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (28), (uint32_t)(t24 + xi_ld32(XI_PTR(unsigned char *, in_esi) + (28))));
    if (loc_8 != 1u)
    {
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102edac0;
    }
    eax = t24;
E_102edaab:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t25 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t26 = (*out_edx);
    if ((uint8_t)t25 == 0u)
    {
        eax = t25;
        goto L_102edcbc;
    }
    edx = t26;
E_102edab8:
    t27 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    ecx = in_esi;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t27;
L_102edac0: ;
E_102edac0:
    t28 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u;
    xi_st32(XI_PTR(unsigned char *, in_esi) + (24), (uint32_t)(t28));
    if (loc_8 != 1u)
    {
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102edae6;
    }
    eax = t28;
E_102edad1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t29 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t30 = (*out_edx);
    if ((uint8_t)t29 == 0u)
    {
        eax = t29;
        goto L_102edcbc;
    }
    edx = t30;
E_102edade:
    t31 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    ecx = in_esi;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t31;
L_102edae6: ;
E_102edae6:
    t32 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, in_esi) + (24), (uint32_t)(t32 + xi_ld32(XI_PTR(unsigned char *, in_esi) + (24))));
    if (loc_8 != 1u)
    {
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102edb0b;
    }
    eax = t32;
E_102edaf6:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t33 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t34 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        eax = t33;
        goto L_102edcbc;
    }
    edx = t34;
E_102edb03:
    t35 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t35;
L_102edb0b: ;
E_102edb0b:
    t36 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    t37 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (376));
    arg_0x4 = (uint32_t)(arg_0x4 - 8u);
    xi_st32(XI_PTR(unsigned char *, in_esi) + (32), (uint32_t)(t36));
    t38 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t38) + (24), (uint32_t)(t37));
    t39 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (24));
    xi_st32(XI_PTR(unsigned char *, t38) + (28), (uint32_t)(t39));
    t40 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (28));
    xi_st32(XI_PTR(unsigned char *, t38) + (32), (uint32_t)(t40));
    t41 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (32));
    xi_st32(XI_PTR(unsigned char *, t38) + (36), (uint32_t)(t41));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x63u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t41));
    t42 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (400))) + (81)) == 0u)
    {
        ecx = 1u;
        edx = t42;
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
    }
    else
    {
        edx = t42;
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
E_102edb57:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x39u));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, 1u);
        t43 = (*out_edx);
        ecx = in_esi;
        edx = t43;
    }
E_102edb66:
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (28)) == 0u) goto L_102edb77;
E_102edb6d:
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (24)) == 0u) goto L_102edb77;
E_102edb72:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)) > 0) goto L_102edb86;
L_102edb77: ;
E_102edb77:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x1fu));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t44 = (*out_edx);
    ecx = in_esi;
    edx = t44;
L_102edb86: ;
E_102edb86:
    if (arg_0x4 != xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)) * 3u)
    {
E_102edb91:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(9u));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        t45 = (*out_edx);
        edx = t45;
    }
E_102edba0:
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (196)) == 0u)
    {
E_102edba9:
        t46 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)) * 0x54u;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (4));
        *out_edx = edx;
        t47 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (4));
        pnx_esp = pnx_sp0_src - 0x20u;
        t48 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t46));
        t49 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, in_esi) + (196), (uint32_t)(t48));
        edx = t49;
    }
E_102edbc1:
    t50 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (196));
    t51 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (32));
    arg_0x4 = (uint32_t)(t50);
    if ((int32_t)t51 > 0)
    {
        eax = t50;
        loc_c = 0u;
        goto L_102edbef;
    }
L_102edbd4: ;
E_102edbd4:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (400))) + (81), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(loc_8));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(edi));
    eax = (loc_8 & 0xffffff00u) | 1u;
L_102edbe8: ;
E_102edbe8:
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return eax;
L_102edbec: ;
E_102edbec:
    eax = arg_0x4;
L_102edbef: ;
E_102edbef:
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(loc_c));
    if (loc_8 != 0u) goto L_102edc13;
    ecx = loc_c;
E_102edbfb:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t52 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t53 = (*out_edx);
    if ((uint8_t)t52 == 0u)
    {
        eax = t52;
        goto L_102edcbc;
    }
    edx = t53;
E_102edc08:
    t54 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    eax = arg_0x4;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t54;
L_102edc13: ;
E_102edc13:
    t55 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t55));
    if (loc_8 != 1u)
    {
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102edc3a;
    }
    ecx = t55;
E_102edc22:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t56 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    if ((uint8_t)t56 == 0u)
    {
        eax = t56;
        goto L_102edcbc;
    }
E_102edc2f:
    t57 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    eax = arg_0x4;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t57;
L_102edc3a: ;
E_102edc3a:
    t58 = (uint32_t)((int32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0)) >> 4u) & 0xfu;
    t59 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t58));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(t59 & 0xfu));
    if (loc_8 != 1u)
    {
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102edc6c;
    }
    ecx = t59 & 0xfu;
    edx = t58;
E_102edc58:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t60 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    if ((uint8_t)t60 == 0u)
    {
        eax = t60;
        goto L_102edcbc;
    }
E_102edc61:
    t61 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    eax = arg_0x4;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = t61;
L_102edc6c: ;
E_102edc6c:
    t62 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, edi) + (0))));
    t63 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
    xi_st32(XI_PTR(unsigned char *, t63) + (24), (uint32_t)(t62));
    t64 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(XI_PTR(unsigned char *, t63) + (28), (uint32_t)(t64));
    t65 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(XI_PTR(unsigned char *, t63) + (32), (uint32_t)(t65));
    t66 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st32(XI_PTR(unsigned char *, t63) + (36), (uint32_t)(t66));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x64u));
    *out_edx = t65;
    pnx_esp = pnx_sp0_src - 0x1cu;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t63 + 0x18u));
    t67 = (*out_edx);
    arg_0x4 = (uint32_t)(arg_0x4 + 0x54u);
    if ((int32_t)(loc_c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_esi) + (32)))
    {
        edx = t67;
        edi = edi + 1u;
        loc_8 = loc_8 - 1u;
        loc_c = loc_c + 1u;
        goto L_102edbec;
    }
    edi = edi + 1u;
    loc_8 = loc_8 - 1u;
E_102edcb7:
    goto L_102edbd4;
L_102edcbc: ;
E_102edcbc:
    eax = eax & 0xffffff00u;
    goto L_102edbe8;
    return eax;
}
