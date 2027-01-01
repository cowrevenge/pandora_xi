/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10190280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons_do_font_find_gaiji_shape_for_char_10190280.h"
#include "Text_CountChars_wrapper_10190680.h"
#include "font_find_gaiji_shape_for_char_10190830.h"
#include "font_usgaiji_shape_find_1011cec0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t FsCSKButtons_do_font_find_gaiji_shape_for_char(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_420;
    uint32_t loc_428;
    uint32_t loc_42c;
    uint32_t loc_430;
    uint32_t loc_434;
    uint32_t loc_438;
    uint32_t loc_43c;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x1019029bu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1084)); in_esi = xi_ld32(pnx_sp0 + (-1080)); in_ebp = xi_ld32(pnx_sp0 + (-1076)); in_ebx = xi_ld32(pnx_sp0 + (-1072)); *out_ebp = xi_ld32(pnx_sp0 + (-1076)); *out_ebx = xi_ld32(pnx_sp0 + (-1072)); *out_edi = xi_ld32(pnx_sp0 + (-1084)); *out_esi = xi_ld32(pnx_sp0 + (-1080)); goto E_1019029b;
    case 0x1019029fu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1084)); in_esi = xi_ld32(pnx_sp0 + (-1080)); in_ebp = xi_ld32(pnx_sp0 + (-1076)); in_ebx = xi_ld32(pnx_sp0 + (-1072)); *out_ebp = xi_ld32(pnx_sp0 + (-1076)); *out_ebx = xi_ld32(pnx_sp0 + (-1072)); *out_edi = xi_ld32(pnx_sp0 + (-1084)); *out_esi = xi_ld32(pnx_sp0 + (-1080)); goto E_1019029f;
    case 0x101902a5u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101902a5;
    case 0x101902bcu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101902bc;
    case 0x101902ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101902cc;
    case 0x101902d3u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101902d3;
    case 0x101902dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101902dc;
    case 0x101902e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101902e1;
    case 0x101902eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101902ea;
    case 0x101902efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101902ef;
    case 0x101902f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101902f8;
    case 0x10190307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_10190307;
    case 0x1019031cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_1019031c;
    case 0x1019032au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_1019032a;
    case 0x10190332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10190332;
    case 0x10190339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10190339;
    case 0x10190340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10190340;
    case 0x10190347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10190347;
    case 0x1019034du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_1019034d;
    case 0x10190354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10190354;
    case 0x10190360u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10190360;
    case 0x10190367u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10190367;
    case 0x1019036cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_1019036c;
    case 0x10190373u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10190373;
    case 0x1019037au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_1019037a;
    case 0x10190380u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10190380;
    case 0x1019038bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_1019038b;
    case 0x1019038fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_1019038f;
    case 0x1019039cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_1019039c;
    case 0x101903a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903a4;
    case 0x101903aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903aa;
    case 0x101903b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903b1;
    case 0x101903b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903b5;
    case 0x101903b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903b9;
    case 0x101903bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903bd;
    case 0x101903c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903c2;
    case 0x101903c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903c6;
    case 0x101903cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903cb;
    case 0x101903ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903cc;
    case 0x101903d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903d0;
    case 0x101903d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903d4;
    case 0x101903d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_43c = xi_ld32(pnx_sp0 + (-1084)); loc_438 = xi_ld32(pnx_sp0 + (-1080)); loc_434 = xi_ld32(pnx_sp0 + (-1076)); loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); goto E_101903d7;
    case 0x1019041fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019041f;
    case 0x10190433u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190433;
    case 0x10190437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190437;
    case 0x10190443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190443;
    case 0x10190447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190447;
    case 0x1019044du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019044d;
    case 0x10190454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190454;
    case 0x1019045fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019045f;
    case 0x1019046cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019046c;
    case 0x1019047bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019047b;
    case 0x10190485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190485;
    case 0x10190488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190488;
    case 0x1019049du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_1019049d;
    case 0x101904b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101904b4;
    case 0x101904bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101904bc;
    case 0x101904c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101904c6;
    case 0x101904d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101904d1;
    case 0x101904d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101904d7;
    case 0x101904deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101904de;
    case 0x101904e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101904e6;
    case 0x101904eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101904ee;
    case 0x101904f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101904f2;
    case 0x101904fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101904fa;
    case 0x10190508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190508;
    case 0x1019050au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019050a;
    case 0x10190510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190510;
    case 0x1019051au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_1019051a;
    case 0x10190524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190524;
    case 0x1019052fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_1019052f;
    case 0x10190535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190535;
    case 0x1019053cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019053c;
    case 0x10190544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190544;
    case 0x1019054cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_1019054c;
    case 0x10190550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190550;
    case 0x1019055au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019055a;
    case 0x10190560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190560;
    case 0x10190562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190562;
    case 0x10190568u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_10190568;
    case 0x101905a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905a0;
    case 0x101905aeu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905ae;
    case 0x101905b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905b0;
    case 0x101905bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905bb;
    case 0x101905c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905c7;
    case 0x101905ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905ce;
    case 0x101905e2u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905e2;
    case 0x101905e8u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905e8;
    case 0x101905f1u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905f1;
    case 0x101905f6u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905f6;
    case 0x101905f9u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905f9;
    case 0x101905fbu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101905fb;
    case 0x10190609u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190609;
    case 0x10190610u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190610;
    case 0x10190627u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10190627;
    case 0x1019064eu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019064e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-1072), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)) < 0) goto L_1019029f;
    eax = xi_ld32(XI_PTR(unsigned char *, arg6));
    E_1019029b: ;
    if ((int32_t)eax < (int32_t)arg2)
    {
        loc_430 = in_ebx;
        loc_434 = in_ebp;
        loc_438 = in_esi;
        loc_43c = in_edi;
        goto L_101902a5;
    }
L_1019029f: ;
    E_1019029f: ;
    xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(0u));
    loc_430 = xi_ld32(pnx_sp0 + (-1072));
    loc_434 = xi_ld32(pnx_sp0 + (-1076));
    loc_438 = xi_ld32(pnx_sp0 + (-1080));
    loc_43c = xi_ld32(pnx_sp0 + (-1084));
L_101902a5: ;
    E_101902a5: ;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (arg2 == ~ecx - 1u)
    {
        ecx = ~ecx - 1u;
        goto L_101902cc;
    }
    E_101902bc: ;
    xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-1072));
    *out_esi = loc_438;
    *out_edi = loc_43c;
    *out_ebp = xi_ld32(pnx_sp0 + (-1076));
    return 0xffffffffu;
L_101902cc: ;
    E_101902cc: ;
    if ((int32_t)arg2 <= 1)
    {
        eax = 0u;
    }
    else
    {
    E_101902d3: ;
        eax = 0u;
        edx = arg1;
L_101902dc: ;
    E_101902dc: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, edx));
        if ((uint8_t)t1 != 0x7fu) goto L_101902ef;
    E_101902e1: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u)) == 0xffu) goto L_101902f8;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u));
    E_101902ea: ;
        if ((uint8_t)ecx == 0xfeu) goto L_101902f8;
L_101902ef: ;
    E_101902ef: ;
        if ((int32_t)(edx - arg1 + 2u) < (int32_t)arg2)
        {
            eax = eax + 1u;
            ecx = edx - arg1 + 2u;
            edx = edx + 1u;
            goto L_101902dc;
        }
        eax = eax + 1u;
    }
L_101902f8: ;
    E_101902f8: ;
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(0u));
    if (eax + 1u != arg2)
    {
        ecx = eax + 1u;
        goto L_1019032a;
    }
    ecx = eax + 1u;
    E_10190307: ;
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(ecx));
    if ((int32_t)(arg2 + 2u) < (int32_t)(arg4 - 1u))
    {
        edi = ecx;
        loc_428 = ecx;
        goto L_10190332;
    }
    E_1019031c: ;
    *out_ebx = loc_430;
    *out_esi = loc_438;
    *out_edi = loc_43c;
    *out_ebp = loc_434;
    return 0xffffffffu;
L_1019032a: ;
    E_1019032a: ;
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(eax));
    edi = eax;
    loc_428 = eax;
    eax = ecx;
L_10190332: ;
    E_10190332: ;
    if ((int32_t)(eax + 1u) >= (int32_t)arg2) goto L_1019034d;
    ecx = eax + 1u;
L_10190339: ;
    E_10190339: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, arg1 + ecx - 1u));
    if ((uint8_t)t2 != 0x7fu) goto L_10190347;
    E_10190340: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u));
    if ((uint8_t)t3 == 0xffu) goto L_1019034d;
L_10190347: ;
    E_10190347: ;
    if ((int32_t)(ecx + 1u) < (int32_t)arg2)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        goto L_10190339;
    }
    eax = eax + 1u;
L_1019034d: ;
    E_1019034d: ;
    if ((int32_t)(eax + 1u) >= (int32_t)arg2)
    {
        loc_42c = 0u;
    }
    else
    {
    E_10190354: ;
        xi_st32(pnx_sp0 + (-1060), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-1068), (uint32_t)(1u));
        loc_42c = 1u;
    }
    E_10190360: ;
    if ((int32_t)arg2 <= 1)
    {
        ecx = 0u;
    }
    else
    {
    E_10190367: ;
        eax = 1u;
        ecx = 0u;
L_1019036c: ;
    E_1019036c: ;
        t4 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax - 1u));
        if ((uint8_t)t4 != 0x7fu) goto L_1019037a;
    E_10190373: ;
        t5 = xi_ld8(XI_PTR(unsigned char *, arg1 + ecx + 1u));
        if ((uint8_t)t5 == 0xfeu) goto L_10190380;
L_1019037a: ;
    E_1019037a: ;
        if ((int32_t)(eax + 1u) < (int32_t)arg2)
        {
            eax = eax + 1u;
            ecx = ecx + 1u;
            goto L_1019036c;
        }
        ecx = ecx + 1u;
    }
L_10190380: ;
    E_10190380: ;
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(ecx));
    if ((int32_t)(ecx + 1u) < (int32_t)arg2)
    {
        eax = ecx + 1u;
        loc_420 = ecx;
    }
    else
    {
        eax = ecx + 1u;
    E_1019038b: ;
        xi_st32(pnx_sp0 + (-1056), (uint32_t)(edi));
        loc_420 = edi;
    }
    E_1019038f: ;
    if ((int32_t)edi >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg6));
    E_101903a4: ;
        if ((int32_t)edx <= 0)
        {
            ecx = 0u;
            goto L_101903d0;
        }
        ecx = 0u;
L_101903aa: ;
    E_101903aa: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + ecx)) < 0x80u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
            goto L_101903b5;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
    E_101903b1: ;
        if ((uint8_t)eax <= 0x9fu) goto L_101903bd;
L_101903b5: ;
    E_101903b5: ;
        if ((uint8_t)eax < 0xe0u) goto L_101903c2;
    E_101903b9: ;
        if ((uint8_t)eax > 0xffu) goto L_101903c2;
L_101903bd: ;
    E_101903bd: ;
        ecx = ecx + 2u;
L_101903cc: ;
    E_101903cc: ;
        if ((int32_t)ecx < (int32_t)edx) goto L_101903aa;
L_101903d0: ;
    E_101903d0: ;
        if (ecx != edx)
        {
    E_101903d4: ;
            xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(edx - 1u));
            loc_430 = xi_ld32(pnx_sp0 + (-1072));
            loc_434 = xi_ld32(pnx_sp0 + (-1076));
            loc_438 = xi_ld32(pnx_sp0 + (-1080));
            loc_43c = xi_ld32(pnx_sp0 + (-1084));
            loc_42c = xi_ld32(pnx_sp0 + (-1068));
            loc_428 = xi_ld32(pnx_sp0 + (-1064));
            loc_420 = xi_ld32(pnx_sp0 + (-1056));
        }
    }
    else
    {
    E_1019039c: ;
        xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(0u));
        loc_430 = xi_ld32(pnx_sp0 + (-1072));
        loc_434 = xi_ld32(pnx_sp0 + (-1076));
        loc_438 = xi_ld32(pnx_sp0 + (-1080));
        loc_43c = xi_ld32(pnx_sp0 + (-1084));
        loc_42c = xi_ld32(pnx_sp0 + (-1068));
        loc_428 = xi_ld32(pnx_sp0 + (-1064));
        loc_420 = xi_ld32(pnx_sp0 + (-1056));
    }
    E_101903d7: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, loc_42c * 4u + pnx_sp0_src - 0x428u)) - xi_ld32(XI_PTR(unsigned char *, arg6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg6));
    esi = arg1 + t7;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1052));
    ecx = t6 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t6 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(pnx_sp0 + (-1088), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1052))));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t6 - 0x41cu), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t6 - 0x41bu), (uint8_t)(0xffu));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t6 - 0x41au), (uint8_t)(0u));
    *out_edx = t6;
    { xi_st32(pnx_sp0 + (-1084), (uint32_t)(xi_ld32(pnx_sp0 + (-1084)))); xi_st32(pnx_sp0 + (-1080), (uint32_t)(xi_ld32(pnx_sp0 + (-1080)))); xi_st32(pnx_sp0 + (-1076), (uint32_t)(xi_ld32(pnx_sp0 + (-1076)))); xi_st32(pnx_sp0 + (-1072), (uint32_t)(xi_ld32(pnx_sp0 + (-1072)))); t8 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-1088)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1052)), (*out_edx), (pnx_sp0_src - 0x444u), out_ecx, out_edx); }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    edi = t6 + 2u;
    E_1019041f: ;
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(eax));
    if ((int32_t)eax <= (int32_t)arg5)
    {
        esi = 0u;
        goto L_1019049d;
    }
    ecx = arg5;
    esi = 0u;
    loc_42c = eax;
L_10190433: ;
    E_10190433: ;
    if ((int32_t)esi >= (int32_t)edi) goto L_1019049d;
    E_10190437: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x41cu)) != 0x7fu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x41cu));
        ebp = esi + pnx_sp0_src - 0x41cu;
        goto L_10190447;
    }
    E_10190443: ;
    eax = 0u;
L_10190485: ;
    E_10190485: ;
    esi = esi + 2u;
L_10190488: ;
    E_10190488: ;
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(loc_42c - eax));
    if ((int32_t)(loc_42c - eax) > (int32_t)arg5)
    {
        ecx = loc_42c - eax;
        loc_42c = loc_42c - eax;
        eax = arg5;
        goto L_10190433;
    }
L_1019049d: ;
    E_1019049d: ;
    t19 = esi + xi_ld32(XI_PTR(unsigned char *, arg6));
    t20 = xi_ld32(pnx_sp0 + (-1064));
    xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(t19));
    if ((int32_t)t20 >= (int32_t)t19)
    {
        edx = t20;
    }
    else
    {
        edx = t20;
    E_101904b4: ;
        xi_st32(pnx_sp0 + (-1068), (uint32_t)(0u));
        loc_42c = 0u;
L_101904bc: ;
    E_101904bc: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)) <= 0)
        {
            eax = 0u;
            goto L_101904f2;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, arg6));
        esi = 0u;
L_101904c6: ;
    E_101904c6: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi)) == 0x7fu)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
            goto L_101904e6;
        }
        eax = arg1 + esi;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
    E_101904d1: ;
        xi_st32(pnx_sp0 + (-1088), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t21 = (menu_cnqframe_fn_1011c900(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    E_101904d7: ;
        if ((uint8_t)eax == 0u)
        {
            loc_42c = xi_ld32(pnx_sp0 + (-1068));
            goto L_101904e6;
        }
    E_101904de: ;
        eax = 1u;
        esi = esi + 1u;
        loc_42c = xi_ld32(pnx_sp0 + (-1068));
L_101904ee: ;
    E_101904ee: ;
        if ((int32_t)esi < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg6))) goto L_101904c6;
L_101904f2: ;
    E_101904f2: ;
        t24 = xi_ld32(XI_PTR(unsigned char *, arg6)) - eax;
        t25 = xi_ld32(XI_PTR(unsigned char *, arg6));
        xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(t24));
        if ((int32_t)(t25 - eax) < 0) goto L_1019050a;
    E_101904fa: ;
        t26 = xi_ld32(pnx_sp0 + (-1068)) + 1u;
        t27 = xi_ld32(pnx_sp0 + (-1068));
        xi_st32(pnx_sp0 + (-1068), (uint32_t)(t26));
        if ((int32_t)(t27 + 1u) < 5)
        {
            loc_42c = t26;
            goto L_101904bc;
        }
    E_10190508: ;
    }
L_10190510: ;
    E_10190510: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-1064)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg6))) goto L_10190568;
L_1019051a: ;
    E_1019051a: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)) <= 0)
    {
        eax = 0u;
        goto L_10190550;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg6));
    esi = 0u;
L_10190524: ;
    E_10190524: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi)) == 0x7fu)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
        goto L_10190544;
    }
    eax = arg1 + esi;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
    E_1019052f: ;
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t28 = (menu_cnqframe_fn_1011c900(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
    E_10190535: ;
    if ((uint8_t)eax == 0u) goto L_10190544;
    E_1019053c: ;
    eax = 1u;
    esi = esi + 1u;
L_1019054c: ;
    E_1019054c: ;
    if ((int32_t)esi < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg6))) goto L_10190524;
L_10190550: ;
    E_10190550: ;
    t31 = xi_ld32(XI_PTR(unsigned char *, arg6)) - eax;
    t32 = xi_ld32(XI_PTR(unsigned char *, arg6));
    xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(t31));
    if ((int32_t)(t32 - eax) < 0) goto L_10190562;
    eax = t31;
    E_1019055a: ;
    t33 = xi_ld32(pnx_sp0 + (-1064));
    if ((int32_t)t33 < (int32_t)eax) goto L_1019051a;
    E_10190560: ;
L_10190568: ;
    E_10190568: ;
    t34 = arg2 - xi_ld32(XI_PTR(unsigned char *, arg6));
    t35 = xi_ld32(XI_PTR(unsigned char *, arg6));
    esi = arg1 + t35;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1052));
    ecx = t34 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1088), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1052))));
    ecx = t34 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + t34 - 0x41cu), (uint8_t)(0u));
    *out_edx = t34;
    { xi_st32(pnx_sp0 + (-1084), (uint32_t)(xi_ld32(pnx_sp0 + (-1084)))); xi_st32(pnx_sp0 + (-1080), (uint32_t)(xi_ld32(pnx_sp0 + (-1080)))); xi_st32(pnx_sp0 + (-1076), (uint32_t)(xi_ld32(pnx_sp0 + (-1076)))); xi_st32(pnx_sp0 + (-1072), (uint32_t)(xi_ld32(pnx_sp0 + (-1072)))); t36 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-1088)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1052)), (*out_edx), (pnx_sp0_src - 0x444u), out_ecx, out_edx); }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    ebp = t34;
    E_101905a0: ;
    if ((int32_t)eax <= (int32_t)arg5)
    {
        ecx = arg5;
    }
    else
    {
    E_101905ae: ;
L_101905b0: ;
    E_101905b0: ;
        xi_st32(pnx_sp0 + (-1088), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-1092), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1052))));
        *out_eax = eax;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1052));
        { xi_st32(pnx_sp0 + (-1084), (uint32_t)(xi_ld32(pnx_sp0 + (-1084)))); xi_st32(pnx_sp0 + (-1080), (uint32_t)(xi_ld32(pnx_sp0 + (-1080)))); xi_st32(pnx_sp0 + (-1076), (uint32_t)(xi_ld32(pnx_sp0 + (-1076)))); t38 = Text_CountChars_wrapper(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1052)), ebp, (*out_eax), (*out_edi), (*out_esi), (pnx_sp0_src - 0x448u), out_ecx, &pnx_callee_edi, &pnx_callee_esi); }
        t39 = (*out_ecx);
        eax = t38;
        ecx = t39;
    E_101905bb: ;
        xi_st32(pnx_sp0 + (-1096), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1052))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1052));
        { xi_st32(pnx_sp0 + (-1092), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1052)))); xi_st32(pnx_sp0 + (-1088), (uint32_t)(xi_ld32(pnx_sp0 + (-1088)))); xi_st32(pnx_sp0 + (-1084), (uint32_t)(xi_ld32(pnx_sp0 + (-1084)))); xi_st32(pnx_sp0 + (-1080), (uint32_t)(xi_ld32(pnx_sp0 + (-1080)))); t40 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-1052)), eax, (*out_edx), (pnx_sp0_src - 0x44cu), out_ecx, out_edx); }
        t41 = (*out_ecx);
        t42 = (*out_edx);
        ecx = t41;
        edx = t42;
        ebp = eax;
        eax = t40;
    E_101905c7: ;
        if ((int32_t)eax > (int32_t)arg5) goto L_101905b0;
    }
    E_101905ce: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)) < 0) goto L_10190609;
    eax = xi_ld32(XI_PTR(unsigned char *, arg6));
L_101905e2: ;
    E_101905e2: ;
    t43 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax));
    if ((uint8_t)t43 != 0x7fu) goto L_101905f6;
    E_101905e8: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u)) < 100)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u));
        goto L_101905f6;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u));
    E_101905f1: ;
    if ((int8_t)ecx < 120) goto L_101905fb;
L_101905f6: ;
    E_101905f6: ;
    if ((int32_t)(eax - 1u) >= 0)
    {
        eax = eax - 1u;
        goto L_101905e2;
    }
    E_101905f9: ;
L_10190609: ;
    E_10190609: ;
    xi_st8(XI_PTR(unsigned char *, arg3), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, arg3 + 1u), (uint8_t)(0x64u));
L_10190610: ;
    E_10190610: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-1056)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg6)))
    {
        ecx = ebp;
        goto L_1019064e;
    }
    ecx = ebp;
    E_10190627: ;
    xi_st8(XI_PTR(unsigned char *, arg3 + 2u), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, arg3 + 3u), (uint8_t)(0xfeu));
    t44 = ecx;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1052));
    edi = arg3 + 4u;
    ecx = t44 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t44 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-1072));
    *out_esi = xi_ld32(pnx_sp0 + (-1080));
    *out_edi = xi_ld32(pnx_sp0 + (-1084));
    *out_ebp = xi_ld32(pnx_sp0 + (-1076));
    return ebp + 4u;
L_101903c2: ;
    E_101903c2: ;
    if ((uint8_t)eax != 0x7fu)
    {
    E_101903cb: ;
        ecx = ecx + 1u;
    }
    else
    {
    E_101903c6: ;
        ecx = ecx + 2u;
    }
    goto L_101903cc;
L_10190447: ;
    E_10190447: ;
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(ebp));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t10 = (menu_cnqframe_fn_1011c900(ebp, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    E_1019044d: ;
    if ((uint8_t)eax == 0u) goto L_1019046c;
    E_10190454: ;
    t13 = (ecx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp));
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(t13));
    *out_eax = eax;
    *out_edx = edx;
    t14 = font_usgaiji_shape_find(t13, (*out_ecx), (*out_esi), (pnx_sp0_src - 0x444u), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    E_1019045f: ;
    esi = esi + 1u;
    loc_42c = xi_ld32(pnx_sp0 + (-1068));
    goto L_10190488;
L_1019046c: ;
    E_1019046c: ;
    t16 = xi_ld8(XI_PTR(unsigned char *, esi + pnx_sp0_src - 0x41bu)) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, ebp)) << 8u;
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = edx;
    t17 = font_usgaiji_shape_find(t16, (*out_ecx), (*out_esi), (pnx_sp0_src - 0x444u), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    E_1019047b: ;
    loc_42c = xi_ld32(pnx_sp0 + (-1068));
    goto L_10190485;
L_101904e6: ;
    E_101904e6: ;
    eax = 2u;
    esi = esi + 2u;
    goto L_101904ee;
L_1019050a: ;
    E_1019050a: ;
    xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(0u));
    goto L_10190510;
L_10190544: ;
    E_10190544: ;
    eax = 2u;
    esi = esi + 2u;
    goto L_1019054c;
L_10190562: ;
    E_10190562: ;
    xi_st32(XI_PTR(unsigned char *, arg6), (uint32_t)(0u));
    goto L_10190568;
L_101905fb: ;
    E_101905fb: ;
    xi_st8(XI_PTR(unsigned char *, arg3), (uint8_t)(0x7fu));
    xi_st8(XI_PTR(unsigned char *, arg3 + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 1u))));
    if ((int32_t)eax >= 0) goto L_10190610;
    goto L_10190609;
L_1019064e: ;
    E_1019064e: ;
    t45 = ecx;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1052));
    edi = arg3 + 2u;
    ecx = t45 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t45 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t46 = xi_ld32(pnx_sp0 + (-1084));
    xi_st8(XI_PTR(unsigned char *, arg3 + ebp + 2u), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1072));
    *out_esi = xi_ld32(pnx_sp0 + (-1080));
    *out_edi = t46;
    *out_ebp = xi_ld32(pnx_sp0 + (-1076));
    return ebp + 2u;
}
