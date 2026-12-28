/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a6970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2LoadFile_step_ReturnZero_102a6970.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "sqIOSwapBytes_10292150.h"
#include "sq_debug_printf_102858b0.h"
#include "sqimTM2LoadFile_step_ReturnZero_inner_step_102a5ff0.h"

uint32_t sqimTM2LoadFile_step_ReturnZero(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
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
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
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
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    ;
;
    switch (pnx_entry)
    {
    case 0x102a6992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102a6992;
    case 0x102a699au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102a699a;
    case 0x102a69aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102a69aa;
    case 0x102a69b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102a69b9;
    case 0x102a69c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102a69c1;
    case 0x102a69c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a69c5;
    case 0x102a69d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a69d8;
    case 0x102a69dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a69df;
    case 0x102a69e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a69e1;
    case 0x102a69efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a69ef;
    case 0x102a69f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a69f3;
    case 0x102a6a01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6a01;
    case 0x102a6a04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6a04;
    case 0x102a6a36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6a36;
    case 0x102a6a45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6a45;
    case 0x102a6a4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6a4b;
    case 0x102a6a50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6a50;
    case 0x102a6a52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6a52;
    case 0x102a6a5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6a5e;
    case 0x102a6a63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6a63;
    case 0x102a6a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6a65;
    case 0x102a6a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6a71;
    case 0x102a6a76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6a76;
    case 0x102a6a87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6a87;
    case 0x102a6a8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6a8a;
    case 0x102a6a91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6a91;
    case 0x102a6a93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6a93;
    case 0x102a6a95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6a95;
    case 0x102a6a99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6a99;
    case 0x102a6aa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6aa1;
    case 0x102a6aa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6aa9;
    case 0x102a6ab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6ab3;
    case 0x102a6acfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6acf;
    case 0x102a6ad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6ad8;
    case 0x102a6adeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6ade;
    case 0x102a6ae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6ae3;
    case 0x102a6ae5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6ae5;
    case 0x102a6ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6ae7;
    case 0x102a6aebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6aeb;
    case 0x102a6af3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6af3;
    case 0x102a6afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6afb;
    case 0x102a6b05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6b05;
    case 0x102a6b1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6b1b;
    case 0x102a6b24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6b24;
    case 0x102a6b2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6b2a;
    case 0x102a6b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6b2f;
    case 0x102a6b31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6b31;
    case 0x102a6b39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6b39;
    case 0x102a6b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6b41;
    case 0x102a6b49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6b49;
    case 0x102a6b51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6b51;
    case 0x102a6b5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6b5b;
    case 0x102a6b5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6b5f;
    case 0x102a6b77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6b77;
    case 0x102a6b7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6b7b;
    case 0x102a6b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6b89;
    case 0x102a6b8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6b8c;
    case 0x102a6bbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6bbe;
    case 0x102a6bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6bcc;
    case 0x102a6bcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6bcd;
    case 0x102a6bdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6bdf;
    case 0x102a6be9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6be9;
    case 0x102a6beeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6bee;
    case 0x102a6bffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6bff;
    case 0x102a6c02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c02;
    case 0x102a6c09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c09;
    case 0x102a6c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c0b;
    case 0x102a6c15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c15;
    case 0x102a6c1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c1c;
    case 0x102a6c28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6c28;
    case 0x102a6c49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6c49;
    case 0x102a6c50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6c50;
    case 0x102a6c55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c55;
    case 0x102a6c57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c57;
    case 0x102a6c61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c61;
    case 0x102a6c66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c66;
    case 0x102a6c72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6c72;
    case 0x102a6c8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c8a;
    case 0x102a6c93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6c93;
    case 0x102a6c98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c98;
    case 0x102a6c9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6c9a;
    case 0x102a6ca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6ca4;
    case 0x102a6caeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6cae;
    case 0x102a6cbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6cbe;
    case 0x102a6cd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6cd9;
    case 0x102a6cddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6cdd;
    case 0x102a6cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6ceb;
    case 0x102a6ceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6cee;
    case 0x102a6d20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6d20;
    case 0x102a6d2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6d2e;
    case 0x102a6d2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6d2f;
    case 0x102a6d39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6d39;
    case 0x102a6d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6d4b;
    case 0x102a6d59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6d59;
    case 0x102a6d61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6d61;
    case 0x102a6d68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6d68;
    case 0x102a6d72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6d72;
    case 0x102a6d7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6d7d;
    case 0x102a6d88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6d88;
    case 0x102a6d8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6d8f;
    case 0x102a6d97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6d97;
    case 0x102a6d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6d9c;
    case 0x102a6da9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6da9;
    case 0x102a6dacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6dac;
    case 0x102a6db3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6db3;
    case 0x102a6db9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6db9;
    case 0x102a6dbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6dbd;
    case 0x102a6dc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6dc4;
    case 0x102a6debu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6deb;
    case 0x102a6df7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6df7;
    case 0x102a6dfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6dfe;
    case 0x102a6e11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6e11;
    case 0x102a6e16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6e16;
    case 0x102a6e1cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6e1c;
    case 0x102a6e20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6e20;
    case 0x102a6e27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6e27;
    case 0x102a6e47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6e47;
    case 0x102a6e53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6e53;
    case 0x102a6e5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6e5a;
    case 0x102a6e69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6e69;
    case 0x102a6e6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6e6e;
    case 0x102a6e78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6e78;
    case 0x102a6e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6e83;
    case 0x102a6e9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6e9e;
    case 0x102a6ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6ea2;
    case 0x102a6eb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6eb0;
    case 0x102a6eb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6eb3;
    case 0x102a6ee5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6ee5;
    case 0x102a6ef4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6ef4;
    case 0x102a6efdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6efd;
    case 0x102a6f05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6f05;
    case 0x102a6f15u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6f15;
    case 0x102a6f28u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6f28;
    case 0x102a6f2cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6f2c;
    case 0x102a6f2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6f2f;
    case 0x102a6f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6f39;
    case 0x102a6f3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6f3b;
    case 0x102a6f53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6f53;
    case 0x102a6f5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6f5a;
    case 0x102a6f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6f5e;
    case 0x102a6f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6f60;
    case 0x102a6f6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6f6d;
    case 0x102a6f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a6f75;
    case 0x102a6f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a6f7f;
    default: break;
    }
E_102a6970:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (32)) * xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (28)) * xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36))) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (8)) >> 3u;
        ecx = arg_0x4;
        edx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (32)) * xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (28)) * xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
        goto L_102a699a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (8)) >> 3u;
E_102a6992:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_102a699a: ;
E_102a699a:
    if (arg_0xc == 0u)
    {
        ebx = in_ebx;
        edi = arg_0x10;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102a6d4b;
    }
    ebp = arg_0xc;
    edi = arg_0x10;
E_102a69aa:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (40)) == 0u)
    {
        ecx = arg_0x4;
        ebx = in_ebx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102a6d4b;
    }
    ecx = arg_0x4;
    esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (40));
E_102a69b9:
    if ((int32_t)eax <= 0)
    {
        ebx = in_ebx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102a6d4b;
    }
E_102a69c1:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    ebx = in_ebx;
    loc_4 = eax;
    loc_8 = in_ebx;
    loc_c = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
L_102a69c5: ;
E_102a69c5:
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (19)) - 1u > 4u)
    {
        edx = arg_0x8;
        goto L_102a6d39;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (19)) - 1u;
    edx = arg_0x8;
E_102a69d8:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102a6f8cu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102a69dfu: goto L_102a69df;
    case 0x102a6a50u: goto L_102a6a50;
    case 0x102a6a63u: goto L_102a6a63;
    case 0x102a6a76u: goto L_102a6a76;
    case 0x102a6beeu: goto L_102a6bee;
    default: XI_TRAP(0x102a69d8u, "switch");
    }
    return 0;
L_102a69df: ;
E_102a69df:
    ebx = 0u;
L_102a69e1: ;
E_102a69e1:
    t54 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp + ebx * 2u));
    arg_0xc = (uint32_t)(t54);
    *out_eax = t54;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

    t55 = (SqScriptRead_ReturnZero((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_102a69ef:
    if (eax != 0u)
    {
E_102a69f3:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

        (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 2u, 1u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t58 = (*out_ecx);
        t59 = (*out_edx);
        ecx = t58;
        edx = t59;
E_102a6a01: ;
    }
E_102a6a04:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)((uint32_t)arg_0xc << 3u)));
    t60 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)(arg_0xc >> 5u << 3u)));
    t61 = arg_0xc;
    xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)(t61 >> 0xau << 3u)));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t60) + (36)) <= 3)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t60) + (36));
        ecx = (ecx & 0xffff0000u) | (uint8_t)(t61 >> 0xau << 3u);
        edx = t60;
        esi = esi + 3u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t60) + (36));
        ecx = (ecx & 0xffff0000u) | (uint8_t)(t61 >> 0xau << 3u);
        edx = t60;
        esi = esi + 3u;
E_102a6a36:
        t62 = arg_0xc;
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(t62 >> 0xfu << 7u)));
        eax = (eax & 0xffff0000u) | t62 >> 0xfu << 7u;
        esi = esi + 1u;
    }
E_102a6a45:
    if ((int32_t)(ebx + 1u) < 4)
    {
        ebx = ebx + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_102a69e1;
    }
    ebx = ebx + 1u;
E_102a6a4b:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102a6d39: ;
E_102a6d39:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4 - 1u));
    if (loc_4 != 1u)
    {
        ebp = ebp + 8u;
        loc_4 = loc_4 - 1u;
        goto L_102a69c5;
    }
    loc_4 = loc_4 - 1u;
L_102a6d4b: ;
E_102a6d4b:
    t63 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
    if (t63 != 1u)
    {
        eax = arg_0x4;
        goto L_102a6f6d;
    }
    eax = arg_0x4;
E_102a6d59:
    if (edi == 0u) goto L_102a6f6d;
E_102a6d61:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (56)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (56));
        goto L_102a6d7d;
    }
E_102a6d68:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103be294u));
    *out_ebx = ebx;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;

    t64 = sq_debug_printf(0x103be294u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t64;
E_102a6d72:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
L_102a6a50: ;
E_102a6a50:
    eax = 0u;
L_102a6a52: ;
E_102a6a52:
    t53 = xi_ld8(XI_PTR(unsigned char *, eax + ebp));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t53));
    if ((int32_t)(eax + 1u) < 8)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t53;
        esi = esi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_102a6a52;
    }
    ecx = (ecx & 0xffffff00u) | t53;
    esi = esi + 1u;
E_102a6a5e:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_102a6d39;
L_102a6a63: ;
E_102a6a63:
    eax = 0u;
L_102a6a65: ;
E_102a6a65:
    t52 = xi_ld8(XI_PTR(unsigned char *, eax + ebp));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t52));
    if ((int32_t)(eax + 1u) < 8)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t52;
        esi = esi + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_102a6a65;
    }
    edx = (edx & 0xffffff00u) | t52;
    esi = esi + 1u;
E_102a6a71:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_102a6d39;
L_102a6a76: ;
E_102a6a76:
    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (18)) & 0x3fu) == 1u)
    {
E_102a6b2f:
        ebx = 0u;
L_102a6b31: ;
E_102a6b31:
        arg_0x10 = (uint32_t)(0u);
L_102a6b39: ;
E_102a6b39:
        if (arg_0x10 != 0u)
        {
E_102a6b49:
            eax = xi_ld8(XI_PTR(unsigned char *, ebp + ebx)) >> 4u;
        }
        else
        {
            eax = arg_0x10;
E_102a6b41:
            eax = xi_ld8(XI_PTR(unsigned char *, ebp + ebx)) & 0xfu;
        }
E_102a6b51:
        t40 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
        if (t40 != 1u)
        {
            ecx = arg_0x4;
            goto L_102a6b5f;
        }
        ecx = arg_0x4;
E_102a6b5b:
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
L_102a6bcc: ;
E_102a6bcc:
        esi = esi + 1u;
L_102a6bcd: ;
E_102a6bcd:
        t50 = arg_0x10 + 1u;
        t51 = arg_0x10;
        arg_0x10 = (uint32_t)(t50);
        if ((int32_t)(t51 + 1u) < 2)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_102a6b39;
        }
E_102a6bdf:
        if ((int32_t)(ebx + 1u) < 8)
        {
            ebx = ebx + 1u;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_102a6b31;
        }
        ebx = ebx + 1u;
E_102a6be9:
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        eax = (xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (18)) & 0x3fu) - 1u;
E_102a6a87:
        if (eax == 1u)
        {
            eax = eax - 1u;
E_102a6ae3:
            ecx = 0u;
L_102a6ae5: ;
E_102a6ae5:
            edx = 0u;
L_102a6ae7: ;
E_102a6ae7:
            if (edx != 0u)
            {
E_102a6af3:
                eax = xi_ld8(XI_PTR(unsigned char *, ebp + ecx)) >> 4u;
            }
            else
            {
E_102a6aeb:
                eax = xi_ld8(XI_PTR(unsigned char *, ebp + ecx)) & 0xfu;
            }
E_102a6afb:
            t37 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
            if (t37 == 1u)
            {
                ebx = arg_0x4;
            }
            else
            {
                ebx = arg_0x4;
E_102a6b05:
                t38 = xi_ld8(XI_PTR(unsigned char *, eax * 3u + edi));
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t38));
                t39 = xi_ld8(XI_PTR(unsigned char *, eax * 3u + edi + 1u));
                xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t39));
                eax = (eax * 3u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax * 3u + edi + 2u));
                ebx = ((ebx | t38) & 0xffffff00u) | t39;
                esi = esi + 2u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
E_102a6b1b:
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
            if ((int32_t)(edx + 1u) < 2)
            {
                edx = edx + 1u;
                esi = esi + 1u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_102a6ae7;
            }
            edx = edx + 1u;
            esi = esi + 1u;
E_102a6b24:
            if ((int32_t)(ecx + 1u) < 8)
            {
                ecx = ecx + 1u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_102a6ae5;
            }
            ecx = ecx + 1u;
E_102a6b2a:
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
        else
        {
            eax = eax - 1u;
E_102a6a8a:
            if (eax == 1u)
            {
                eax = eax - 1u;
E_102a6a91:
                ecx = 0u;
L_102a6a93: ;
E_102a6a93:
                edx = 0u;
L_102a6a95: ;
E_102a6a95:
                if (edx != 0u)
                {
E_102a6aa1:
                    eax = xi_ld8(XI_PTR(unsigned char *, ebp + ecx)) >> 4u;
                }
                else
                {
E_102a6a99:
                    eax = xi_ld8(XI_PTR(unsigned char *, ebp + ecx)) & 0xfu;
                }
E_102a6aa9:
                t33 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
                if (t33 == 1u)
                {
                    ebx = arg_0x4;
                }
                else
                {
                    ebx = arg_0x4;
E_102a6ab3:
                    t34 = xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi));
                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t34));
                    t35 = xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi + 1u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t35));
                    t36 = xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi + 2u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)t36));
                    eax = (eax << 2u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi + 3u));
                    ebx = ((ebx | t34 | t35) & 0xffffff00u) | t36;
                    esi = esi + 3u;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
E_102a6acf:
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
                if ((int32_t)(edx + 1u) < 2)
                {
                    edx = edx + 1u;
                    esi = esi + 1u;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    goto L_102a6a95;
                }
                edx = edx + 1u;
                esi = esi + 1u;
E_102a6ad8:
                if ((int32_t)(ecx + 1u) < 8)
                {
                    ecx = ecx + 1u;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    goto L_102a6a93;
                }
                ecx = ecx + 1u;
E_102a6ade:
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
    }
    goto L_102a6d39;
L_102a6b5f: ;
E_102a6b5f:
    t41 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + (eax & 3u) * 2u + (uint32_t)((int32_t)eax >> 2u) * 8u));
    arg_0xc = (uint32_t)(t41);
    *out_eax = (eax & 3u) + (uint32_t)((int32_t)eax >> 2u) * 4u;
    *out_ecx = t41;
    *out_edx = (uint32_t)((int32_t)eax >> 2u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

    t42 = (SqScriptRead_ReturnZero((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_102a6b77:
    if (eax != 0u)
    {
E_102a6b7b:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

        t45 = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 2u, 1u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t46 = (*out_edx);
        eax = t45;
        edx = t46;
E_102a6b89: ;
    }
E_102a6b8c:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)((uint32_t)arg_0xc << 3u)));
    t47 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)(arg_0xc >> 5u << 3u)));
    t48 = arg_0xc;
    xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)(t48 >> 0xau << 3u)));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t47) + (36)) <= 3)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t47) + (36));
        edx = (edx & 0xffff0000u) | (uint8_t)(t48 >> 0xau << 3u);
        esi = esi + 3u;
        goto L_102a6bcd;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, t47) + (36));
    edx = (edx & 0xffff0000u) | (uint8_t)(t48 >> 0xau << 3u);
    esi = esi + 3u;
E_102a6bbe:
    t49 = arg_0xc;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(t49 >> 0xfu << 7u)));
    ecx = (ecx & 0xffff0000u) | t49 >> 0xfu << 7u;
    goto L_102a6bcc;
L_102a6bee: ;
E_102a6bee:
    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (18)) & 0x3fu) == 1u)
    {
E_102a6c98:
        ebx = 0u;
L_102a6c9a: ;
E_102a6c9a:
        t18 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
        if (t18 != 1u) goto L_102a6cae;
        ecx = arg_0x4;
E_102a6ca4:
        t19 = xi_ld8(XI_PTR(unsigned char *, ebp + ebx));
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t19));
        edx = (edx & 0xffffff00u) | t19;
L_102a6d2e: ;
E_102a6d2e:
        esi = esi + 1u;
L_102a6d2f: ;
E_102a6d2f:
        if ((int32_t)(ebx + 1u) < 8)
        {
            ebx = ebx + 1u;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_102a6c9a;
        }
        ebx = ebx + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        eax = (xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (18)) & 0x3fu) - 1u;
        ebx = arg_0x8;
E_102a6bff:
        if (eax == 1u)
        {
            eax = eax - 1u;
E_102a6c55:
            edx = 0u;
L_102a6c57: ;
E_102a6c57:
            t11 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
            if (t11 != 1u)
            {
E_102a6c66:
                t12 = xi_ld8(XI_PTR(unsigned char *, ebp + edx));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

                t13 = sqimTM2LoadFile_step_ReturnZero_inner_step(ebx, t12);
                t14 = (*out_ecx);
                t15 = (*out_edx);
                eax = t13;
                ecx = t14;
                edx = t15;
E_102a6c72:
                t16 = xi_ld8(XI_PTR(unsigned char *, eax * 3u + edi));
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t16));
                t17 = xi_ld8(XI_PTR(unsigned char *, eax * 3u + edi + 1u));
                xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t17));
                eax = (eax * 3u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax * 3u + edi + 2u));
                ecx = ((ecx | t16) & 0xffffff00u) | t17;
                esi = esi + 2u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
                ecx = arg_0x4;
E_102a6c61:
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + edx));
            }
E_102a6c8a:
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
            if ((int32_t)(edx + 1u) < 8)
            {
                edx = edx + 1u;
                esi = esi + 1u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_102a6c57;
            }
            edx = edx + 1u;
            esi = esi + 1u;
E_102a6c93:
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
        else
        {
            eax = eax - 1u;
E_102a6c02:
            if (eax == 1u)
            {
E_102a6c09:
                edx = 0u;
L_102a6c0b: ;
E_102a6c0b:
                t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
                if (t2 != 1u)
                {
E_102a6c1c:
                    t4 = xi_ld8(XI_PTR(unsigned char *, ebp + edx));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
                    *out_eax = t4;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

                    t5 = sqimTM2LoadFile_step_ReturnZero_inner_step(ebx, t4);
                    t6 = (*out_ecx);
                    t7 = (*out_edx);
                    eax = t5;
                    ecx = t6;
                    edx = t7;
E_102a6c28:
                    t8 = xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi));
                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t8));
                    t9 = xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi + 1u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t9));
                    t10 = xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi + 2u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)t10));
                    xi_st8(XI_PTR(unsigned char *, esi) + (3), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi + 3u))));
                    ecx = ((ecx | t8 | t9) & 0xffffff00u) | t10;
                    esi = esi + 3u;
                }
                else
                {
E_102a6c15:
                    t3 = xi_ld8(XI_PTR(unsigned char *, ebp + edx));
                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t3));
                    ecx = (ecx & 0xffffff00u) | t3;
                }
E_102a6c49:
                if ((int32_t)(edx + 1u) < 8)
                {
                    edx = edx + 1u;
                    esi = esi + 1u;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    goto L_102a6c0b;
                }
                edx = edx + 1u;
                esi = esi + 1u;
E_102a6c50:
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
    }
    goto L_102a6d39;
L_102a6cae: ;
E_102a6cae:
    t20 = xi_ld8(XI_PTR(unsigned char *, ebp + ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t20));
    t21 = arg_0x8;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t21));
    *out_eax = t20;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

    t22 = sqimTM2LoadFile_step_ReturnZero_inner_step(t21, t20);
    t23 = (*out_ecx);
    eax = t22;
    ecx = t23;
E_102a6cbe:
    t24 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + (eax & 3u) * 2u + (uint32_t)((int32_t)eax >> 2u) * 8u));
    arg_0xc = (uint32_t)(t24);
    *out_eax = (eax & 3u) + (uint32_t)((int32_t)eax >> 2u) * 4u;
    *out_ecx = t24;
    *out_edx = (uint32_t)((int32_t)eax >> 2u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

    t25 = (SqScriptRead_ReturnZero((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_102a6cd9:
    if (eax != 0u)
    {
E_102a6cdd:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

        t28 = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 2u, 1u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
E_102a6ceb: ;
    }
E_102a6cee:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)((uint32_t)arg_0xc << 3u)));
    t30 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)(arg_0xc >> 5u << 3u)));
    t31 = arg_0xc;
    xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)(t31 >> 0xau << 3u)));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t30) + (36)) <= 3)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, t30) + (36));
        edx = (edx & 0xffff0000u) | (uint8_t)(t31 >> 0xau << 3u);
        esi = esi + 3u;
        goto L_102a6d2f;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, t30) + (36));
    edx = (edx & 0xffff0000u) | (uint8_t)(t31 >> 0xau << 3u);
    esi = esi + 3u;
E_102a6d20:
    t32 = arg_0xc;
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(t32 >> 0xfu << 7u)));
    ecx = (ecx & 0xffff0000u) | t32 >> 0xfu << 7u;
    goto L_102a6d2e;
L_102a6d7d: ;
E_102a6d7d:
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (19)) != 4u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (19));
        ecx = arg_0x8;
        goto L_102a6d8f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (19));
    ecx = arg_0x8;
E_102a6d88:
    ebp = 0x10u;
L_102a6d9c: ;
E_102a6d9c:
    if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (18)) & 0x3fu) == 1u)
    {
        eax = (xi_ld8(XI_PTR(unsigned char *, ecx) + (18)) & 0x3fu) - 1u;
E_102a6e6e:
        if ((int32_t)ebp <= 0) goto L_102a6efd;
        ebx = 0u;
L_102a6e78: ;
E_102a6e78:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
        t78 = arg_0x8;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t78));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

        t79 = sqimTM2LoadFile_step_ReturnZero_inner_step(t78, ebx);
        t80 = (*out_ecx);
        eax = t79;
        ecx = t80;
E_102a6e83:
        t81 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + (eax & 3u) * 2u + (uint32_t)((int32_t)eax >> 2u) * 8u));
        arg_0xc = (uint32_t)(t81);
        *out_eax = (eax & 3u) + (uint32_t)((int32_t)eax >> 2u) * 4u;
        *out_ecx = t81;
        *out_edx = (uint32_t)((int32_t)eax >> 2u);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

        t82 = (SqScriptRead_ReturnZero((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t83 = (*out_ecx);
        t84 = (*out_edx);
        eax = t82;
        ecx = t83;
        edx = t84;
E_102a6e9e:
        if (eax != 0u)
        {
E_102a6ea2:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
            *out_eax = eax;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

            t85 = (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 2u, 1u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t86 = (*out_edx);
            eax = t85;
            edx = t86;
E_102a6eb0: ;
        }
E_102a6eb3:
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)((uint32_t)arg_0xc << 3u)));
        t87 = arg_0x4;
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)(arg_0xc >> 5u << 3u)));
        t88 = arg_0xc;
        xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)(t88 >> 0xau << 3u)));
        if (xi_ld32(XI_PTR(unsigned char *, t87) + (48)) != 4u)
        {
            eax = t87;
            edx = (edx & 0xffff0000u) | (uint8_t)(t88 >> 0xau << 3u);
            esi = esi + 3u;
        }
        else
        {
            eax = t87;
            ecx = xi_ld32(XI_PTR(unsigned char *, t87) + (48));
            edx = (edx & 0xffff0000u) | (uint8_t)(t88 >> 0xau << 3u);
            esi = esi + 3u;
E_102a6ee5:
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(arg_0xc >> 0xfu << 7u));
            esi = esi + 1u;
        }
E_102a6ef4:
        if ((int32_t)(ebx + 1u) < (int32_t)ebp)
        {
            ebx = ebx + 1u;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_102a6e78;
        }
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102a6efd: ;
E_102a6efd:
        if ((int32_t)ebp < 256)
        {
E_102a6f05:
            eax = arg_0x4;
            ecx = 0x100u - ebp;
L_102a6f15: ;
E_102a6f15:
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0xffu));
            xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)(0xffu));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (48)) != 4u)
            {
                esi = esi + 3u;
            }
            else
            {
                esi = esi + 3u;
E_102a6f28:
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x80u));
                esi = esi + 1u;
            }
E_102a6f2c:
            if (ecx != 1u)
            {
                ecx = ecx - 1u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_102a6f15;
            }
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    }
    else
    {
        eax = (xi_ld8(XI_PTR(unsigned char *, ecx) + (18)) & 0x3fu) - 1u;
E_102a6da9:
        if (eax == 1u)
        {
            eax = eax - 1u;
E_102a6e16:
            if ((int32_t)ebp > 0)
            {
E_102a6e1c:
                edx = 0u;
                ebx = arg_0x8;
L_102a6e20: ;
E_102a6e20:
                xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

                t72 = sqimTM2LoadFile_step_ReturnZero_inner_step(ebx, edx);
                t73 = (*out_ecx);
                t74 = (*out_edx);
                eax = t72;
                ecx = t73;
                edx = t74;
E_102a6e27:
                t75 = xi_ld8(XI_PTR(unsigned char *, eax * 3u + edi));
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t75));
                t76 = xi_ld8(XI_PTR(unsigned char *, eax * 3u + edi + 1u));
                xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t76));
                t77 = xi_ld8(XI_PTR(unsigned char *, eax * 3u + edi + 2u));
                xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)t77));
                if ((int32_t)(edx + 1u) < (int32_t)ebp)
                {
                    eax = (eax * 3u & 0xffffff00u) | t77;
                    ecx = ((ecx | t75) & 0xffffff00u) | t76;
                    edx = edx + 1u;
                    esi = esi + 3u;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    goto L_102a6e20;
                }
                eax = (eax * 3u & 0xffffff00u) | t77;
                esi = esi + 3u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
E_102a6e47:
            if ((int32_t)ebp < 256)
            {
E_102a6e53:
                eax = 0x100u - ebp;
L_102a6e5a: ;
E_102a6e5a:
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0xffu));
                xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0u));
                xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)(0xffu));
                if (eax != 1u)
                {
                    eax = eax - 1u;
                    esi = esi + 3u;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    goto L_102a6e5a;
                }
                eax = eax - 1u;
E_102a6e69:
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
        else
        {
            eax = eax - 1u;
E_102a6dac:
            if (eax != 1u)
            {
                eax = eax - 1u;
            }
            else
            {
                eax = eax - 1u;
E_102a6db3:
                if ((int32_t)ebp > 0)
                {
E_102a6db9:
                    edx = 0u;
                    ebx = arg_0x8;
L_102a6dbd: ;
E_102a6dbd:
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);

                    t65 = sqimTM2LoadFile_step_ReturnZero_inner_step(ebx, edx);
                    t66 = (*out_ecx);
                    t67 = (*out_edx);
                    eax = t65;
                    ecx = t66;
                    edx = t67;
E_102a6dc4:
                    t68 = xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi));
                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t68));
                    t69 = xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi + 1u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t69));
                    t70 = xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi + 2u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)t70));
                    t71 = xi_ld8(XI_PTR(unsigned char *, eax * 4u + edi + 3u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (3), (uint8_t)((uint8_t)t71));
                    if ((int32_t)(edx + 1u) < (int32_t)ebp)
                    {
                        eax = (eax << 2u & 0xffffff00u) | t71;
                        ecx = ((ecx | t68 | t69) & 0xffffff00u) | t70;
                        edx = edx + 1u;
                        esi = esi + 4u;
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                        goto L_102a6dbd;
                    }
                    eax = (eax << 2u & 0xffffff00u) | t71;
                    esi = esi + 4u;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
E_102a6deb:
                if ((int32_t)ebp < 256)
                {
E_102a6df7:
                    eax = 0x100u - ebp;
L_102a6dfe: ;
E_102a6dfe:
                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0xffu));
                    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)(0xffu));
                    xi_st8(XI_PTR(unsigned char *, esi) + (3), (uint8_t)(0x80u));
                    if (eax != 1u)
                    {
                        eax = eax - 1u;
                        esi = esi + 4u;
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                        goto L_102a6dfe;
                    }
                    eax = eax - 1u;
E_102a6e11:
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
            }
        }
    }
E_102a6f2f:
    t89 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (48));
    if (t89 == 4u)
    {
        esi = arg_0x4;
E_102a6f39:
        ecx = 0u;
L_102a6f3b: ;
E_102a6f3b:
        if ((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (56)) + 3u)) * 2u - 1u) <= 255)
        {
            eax = xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (56)) + 3u)) * 2u - 1u;
            edx = ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (56)) + 3u;
E_102a6f5a:
            if ((int32_t)eax < 0)
            {
E_102a6f5e:
                eax = 0u;
            }
        }
        else
        {
            edx = ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (56)) + 3u;
E_102a6f53:
            eax = 0xffu;
        }
E_102a6f60:
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)eax));
        if ((int32_t)(ecx + 4u) < 1024)
        {
            ecx = ecx + 4u;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_102a6f3b;
        }
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
L_102a6f6d: ;
E_102a6f6d:
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_102a6d8f: ;
E_102a6d8f:
    if ((uint8_t)eax != 5u) goto L_102a6f75;
E_102a6d97:
    ebp = 0x100u;
    goto L_102a6d9c;
L_102a6f75: ;
E_102a6f75:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103be260u));
    *out_ebx = ebx;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;

    t90 = sq_debug_printf(0x103be260u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t90;
E_102a6f7f:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return eax & 0xffffff00u;
    return eax;
}
