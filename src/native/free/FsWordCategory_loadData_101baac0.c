/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101baac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCategory_loadData_101baac0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsWordCategory_FsWordCategory_load_entries_101ba830.h"
#include "FsWordCategory_FsWordCategory_set_entries_101ba6e0.h"
#include "FsWordCategory__loadEngData_101ba9d0.h"
#include "FsWordCategory__loadJpnData_101ba740.h"
#include "FsWordEntry_FsWordEntry_set_PciPci5FS_ID_101bc7f0.h"
#include "FsWordEntry_ctor_101bc740.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"

uint32_t FsWordCategory_loadData(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x101baadau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101baada;
    case 0x101baae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101baae7;
    case 0x101bab02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101bab02;
    case 0x101bab12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101bab12;
    case 0x101bab1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101bab1c;
    case 0x101bab26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101bab26;
    case 0x101bab34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101bab34;
    case 0x101bab3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bab3b;
    case 0x101bab54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bab54;
    case 0x101bab6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bab6a;
    case 0x101bab7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bab7c;
    case 0x101bab87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101bab87;
    case 0x101bab90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101bab90;
    case 0x101bab91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101bab91;
    case 0x101bab9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bab9a;
    case 0x101baba8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101baba8;
    case 0x101babaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101babae;
    case 0x101babb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101babb0;
    case 0x101babb9u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101babb9;
    case 0x101babbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101babbb;
    case 0x101babcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101babcd;
    case 0x101babd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101babd6;
    case 0x101babdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101babdf;
    case 0x101bac04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bac04;
    case 0x101bac08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bac08;
    case 0x101bac11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bac11;
    case 0x101bac1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bac1c;
    case 0x101bac20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101bac20;
    case 0x101bac63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bac63;
    case 0x101bac6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bac6b;
    case 0x101bac88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bac88;
    case 0x101bac90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bac90;
    case 0x101bac95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bac95;
    case 0x101bacb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bacb3;
    case 0x101bacbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bacbb;
    case 0x101bacccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101baccc;
    case 0x101bacdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bacda;
    case 0x101bace2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bace2;
    case 0x101baceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bacee;
    case 0x101bacf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bacf6;
    case 0x101bacffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bacff;
    case 0x101bad09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad09;
    case 0x101bad0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad0b;
    case 0x101bad10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad10;
    case 0x101bad18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101bad18;
    case 0x101bad22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad22;
    case 0x101bad2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad2a;
    case 0x101bad37u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad37;
    case 0x101bad39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad39;
    case 0x101bad3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad3d;
    case 0x101bad4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad4c;
    case 0x101bad57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad57;
    case 0x101bad6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad6c;
    case 0x101bad70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad70;
    case 0x101bad76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad76;
    case 0x101bad7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad7e;
    case 0x101bad8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bad8a;
    case 0x101bada0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bada0;
    case 0x101bada4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101bada4;
    case 0x101badafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101badaf;
    case 0x101badbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101badbb;
    case 0x101badc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101badc2;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    if (arg_0x10 != 1u)
    {
    E_101baae7: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t2 = arg_0xc;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
        t3 = arg_0x8;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
        t4 = arg_0x4;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
        *out_eax = t4;
        *out_edx = t3;
        t5 = FsWordCategory__loadJpnData(in_df, (pnx_sp0_src - 0x34u), t4, t3, t2, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), out_ecx);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    E_101bab02: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        ebp = xi_ld32(pnx_sp0 + (-8));
        edi = eax;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_10 = eax;
        eax = arg_0x4;
    }
    else
    {
    E_101baada: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x44u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
        eax = arg_0x4;
        edx = in_edx;
        ebp = 1u;
        edi = t1;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_8 = 1u;
        loc_10 = t1;
    }
    E_101bab12: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u) goto L_101bab34;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    E_101bab1c: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u)) != xi_ld8(XI_PTR(unsigned char *, eax + 1u)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        goto L_101bab34;
    }
    E_101bab26: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == edi + 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        goto L_101bac20;
    }
    edx = edi + 1u;
L_101bab34: ;
    E_101bab34: ;
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x20u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t7 = (*out_edx);
    edx = t7;
    E_101bab3b: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1037c98cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(ebp + edi));
    t8 = ebp * 4u + edi * 4u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x18u));
    *out_ecx = t8;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x18u, t8, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x30u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t9 = (*out_ecx);
    ecx = t9;
    E_101bab54: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1037c960u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi * 4u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    *out_ecx = ecx;
    *out_edx = edi * 4u;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1037c960u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x20u, edi * 4u, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x3cu), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
    E_101bab6a: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(edi));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) * 0x18u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t12));
    *out_eax = t12;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    { xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t14 = Allocator_Generic(t12, (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx); }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    edi = t13;
    E_101bab7c: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    if (eax == 0u)
    {
    E_101babae: ;
        eax = 0u;
    }
    else
    {
        loc_4 = eax;
    E_101bab87: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
        if ((int32_t)(edi - 1u) >= 0)
        {
            edi = edi - 1u;
            loc_c = eax;
    E_101bab90: ;
            edi = edi + 1u;
L_101bab91: ;
    E_101bab91: ;
            *out_eax = eax;
            *out_edx = edx;
            t16 = FsWordEntry_ctor(XI_CAST(uint32_t *, loc_c));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
    E_101bab9a: ;
            t18 = xi_ld32(pnx_sp0 + (-12)) + 0x18u;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t18));
            if (edi != 1u)
            {
                edi = edi - 1u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_c = t18;
                goto L_101bab91;
            }
    E_101baba8: ;
            eax = xi_ld32(pnx_sp0 + (-4));
        }
    }
    E_101babb0: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(eax));
    if ((int32_t)ebp > 0)
    {
    E_101babb9: ;
        eax = 0u;
        ecx = 0u;
L_101babbb: ;
    E_101babbb: ;
        t19 = ecx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), (uint32_t)(t19));
        if ((int32_t)(eax + 1u) < (int32_t)ebp)
        {
            eax = eax + 1u;
            ecx = ecx + 0x18u;
            goto L_101babbb;
        }
        edx = t19;
    }
    E_101babcd: ;
    if ((int32_t)ebp >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)))
    {
        ecx = ebp;
    }
    else
    {
        ecx = ebp;
    E_101babd6: ;
        eax = ebp * 0x18u;
        edx = 0u;
L_101babdf: ;
    E_101babdf: ;
        t20 = eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        xi_st32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), (uint32_t)(t20));
        t21 = eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        xi_st32(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))), (uint32_t)(t21));
        if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)))
        {
            eax = eax + 0x18u;
            ecx = ecx + 1u;
            edx = edx + 4u;
            goto L_101babdf;
        }
        ecx = ecx + 1u;
        edx = edx + 4u;
    E_101bac04: ;
        ebp = xi_ld32(pnx_sp0 + (-8));
    }
    E_101bac08: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    if (t22 == 0u) goto L_101badbb;
    E_101bac11: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u) goto L_101badbb;
    E_101bac1c: ;
    eax = arg_0x4;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_101bac20: ;
    E_101bac20: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint8_t)(0xfdu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2du), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u), (uint8_t)(0xfdu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint8_t)(0u));
    t23 = xi_ld32(XI_PTR(unsigned char *, eax));
    arg_0x4 = eax + 4u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t23));
    t24 = eax;
    edi = t24 + 0x24u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t25 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t24 + 0x24u));
    t26 = arg_0x4;
    edi = t26;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t27 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t26));
    *out_eax = eax;
    *out_edx = t26;
    t28 = FsWordEntry_FsWordEntry_set_PciPci5FS_ID(XI_CAST(struct FsWordEntry *, (uint32_t)(uintptr_t)(self)), t25, t23, t26, t27, t24 + 0x24u);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
    E_101bac63: ;
    if ((uint8_t)eax == 0u) goto L_101badbb;
    E_101bac6b: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t31));
    t32 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t32));
    t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t33));
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t34));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    *out_edx = t34;
    t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    t36 = FsWordEntry_FsWordEntry_set_PciPci5FS_ID(XI_CAST(struct FsWordEntry *, xi_ld32(XI_PTR(unsigned char *, t35))), t31, t30, t34, t33, t32);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    E_101bac88: ;
    if ((uint8_t)eax == 0u) goto L_101badbb;
    E_101bac90: ;
    if (ebp != 2u) goto L_101bacbb;
    E_101bac95: ;
    t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t38));
    t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) - 4u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t39));
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 2u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t40));
    t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t41));
    t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t42));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    *out_edx = t40;
    t43 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    t44 = FsWordEntry_FsWordEntry_set_PciPci5FS_ID(XI_CAST(struct FsWordEntry *, xi_ld32(XI_PTR(unsigned char *, t43 + 4u))), t39, t38, t42, t41, t40);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
    E_101bacb3: ;
    if ((uint8_t)eax == 0u) goto L_101badbb;
L_101bacbb: ;
    E_101bacbb: ;
    if (arg_0x10 != 1u)
    {
        ecx = arg_0xc;
        edx = arg_0x8;
        goto L_101bacee;
    }
    ecx = arg_0xc;
    edx = arg_0x8;
    E_101baccc: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
    t46 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t46));
    *out_eax = t46;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx)); t47 = FsWordCategory_FsWordCategory_set_entries(XI_CAST(struct FsWordCategory *, (uint32_t)(uintptr_t)(self)), t46, edx, in_df, (pnx_sp0_src - 0x30u)); }
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
    E_101bacda: ;
    if ((uint8_t)eax == 0u) goto L_101badbb;
    E_101bace2: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101bacee: ;
    E_101bacee: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u)) == 1u) goto L_101bad10;
    eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15u)) - 1u;
    E_101bacf6: ;
    if (eax == 3u)
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        goto L_101bad0b;
    }
    eax = xi_ld32(pnx_sp0 + (-16));
    E_101bacff: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx)); t49 = FsWordCategory__loadEngData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x30u), edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
    E_101bad09: ;
L_101bad22: ;
    E_101bad22: ;
    if ((uint8_t)eax == 0u) goto L_101badbb;
    E_101bad2a: ;
    t53 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    arg_0xc = 0u;
    if ((int32_t)t53 <= 0)
    {
        eax = t53;
    }
    else
    {
        eax = t53;
    E_101bad37: ;
        ecx = 0u;
L_101bad3d: ;
    E_101bad3d: ;
        arg_0x8 = ecx;
        arg_0x4 = ecx + 1u;
        if ((int32_t)(ecx + 1u) >= (int32_t)eax)
        {
            ebx = ecx + 1u;
        }
        else
        {
            ebx = ecx + 1u;
    E_101bad4c: ;
            arg_0x10 = ecx * 4u;
            ebp = ecx * 4u;
L_101bad57: ;
    E_101bad57: ;
            t54 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t54));
            *out_eax = t54;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))))));
            t55 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))))));
            t56 = pnx_gcall_at((pnx_sp0_src - 0x20u), xi_ld32(XI_PTR(unsigned char *, t55)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)))), 0u, 1u, t54);
            t57 = (*out_edx);
            eax = t56;
            edx = t57;
            edi = ebx * 4u;
    E_101bad6c: ;
            if ((int32_t)eax < 0)
            {
    E_101bad70: ;
                arg_0x8 = ebx;
                ebp = edi;
            }
    E_101bad76: ;
            if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)))
            {
                ebx = ebx + 1u;
                goto L_101bad57;
            }
    E_101bad7e: ;
            if (arg_0x8 != arg_0xc)
            {
                ecx = arg_0x8;
    E_101bad8a: ;
                t58 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))));
                t59 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + arg_0x10));
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + arg_0x10), (uint32_t)(t58));
                t60 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                xi_st32(XI_PTR(unsigned char *, ecx * 4u + t60), (uint32_t)(t59));
                edx = t60;
            }
    E_101bada0: ;
            ebx = arg_0x4;
        }
    E_101bada4: ;
        t61 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        arg_0xc = ebx;
        if ((int32_t)ebx < (int32_t)t61)
        {
            eax = t61;
            goto L_101bad39;
        }
        eax = t61;
    }
    E_101badaf: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101bad0b: ;
    E_101bad0b: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    loc_24 = ebp;
    loc_28 = 1u;
L_101bad18: ;
    E_101bad18: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t51 = FsWordCategory_FsWordCategory_load_entries(0u, XI_CAST(struct FsWordCategory *, (uint32_t)(uintptr_t)(self)), loc_28, eax, ecx, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), edx, loc_24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    goto L_101bad22;
L_101bad10: ;
    E_101bad10: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    eax = xi_ld32(pnx_sp0 + (-16));
    loc_24 = 1u;
    loc_28 = 0u;
    goto L_101bad18;
L_101bad39: ;
    E_101bad39: ;
    ecx = arg_0xc;
    goto L_101bad3d;
L_101badbb: ;
    E_101badbb: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t62 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t63 = pnx_gcall_at((pnx_sp0_src - 0x20u), xi_ld32(XI_PTR(unsigned char *, t62 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
    E_101badc2: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return eax & 0xffffff00u;
}
