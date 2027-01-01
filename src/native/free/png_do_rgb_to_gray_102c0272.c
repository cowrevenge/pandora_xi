/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c0272.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_rgb_to_gray_102c0272.h"

uint32_t png_do_rgb_to_gray(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x7, uint32_t arg_0x8, uint32_t arg_0xb, uint32_t arg_0xc, uint32_t arg_0xf, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_8;
    uint32_t loc_c;
    unsigned of;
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
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102c0291u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; cf = in_cf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); goto E_102c0291;
    case 0x102c02c5u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c02c5;
    case 0x102c02cfu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c02cf;
    case 0x102c02dcu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c02dc;
    case 0x102c02e5u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c02e5;
    case 0x102c02efu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c02ef;
    case 0x102c02f2u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c02f2;
    case 0x102c031eu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c031e;
    case 0x102c0323u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0323;
    case 0x102c0328u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0328;
    case 0x102c0354u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0354;
    case 0x102c035cu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c035c;
    case 0x102c0361u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0361;
    case 0x102c036bu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c036b;
    case 0x102c036eu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c036e;
    case 0x102c0385u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0385;
    case 0x102c0389u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0389;
    case 0x102c038eu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c038e;
    case 0x102c03b1u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c03b1;
    case 0x102c03b9u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c03b9;
    case 0x102c03beu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c03be;
    case 0x102c03cbu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c03cb;
    case 0x102c03d8u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c03d8;
    case 0x102c03e3u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c03e3;
    case 0x102c03e6u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c03e6;
    case 0x102c040cu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c040c;
    case 0x102c0415u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0415;
    case 0x102c04bdu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c04bd;
    case 0x102c04d6u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c04d6;
    case 0x102c04d8u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c04d8;
    case 0x102c04dfu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c04df;
    case 0x102c04e2u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c04e2;
    case 0x102c0506u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0506;
    case 0x102c050cu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c050c;
    case 0x102c0510u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0510;
    case 0x102c0542u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0542;
    case 0x102c0548u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0548;
    case 0x102c054bu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c054b;
    case 0x102c0555u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0555;
    case 0x102c055fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c055f;
    case 0x102c056cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c056c;
    case 0x102c0575u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0575;
    case 0x102c057fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c057f;
    case 0x102c0582u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0582;
    case 0x102c05aeu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c05ae;
    case 0x102c05b3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c05b3;
    case 0x102c05b7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c05b7;
    case 0x102c05edu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c05ed;
    case 0x102c05f2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c05f2;
    case 0x102c05feu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c05fe;
    case 0x102c0600u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0600;
    case 0x102c0614u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0614;
    case 0x102c0618u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0618;
    case 0x102c061cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c061c;
    case 0x102c0642u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0642;
    case 0x102c0647u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0647;
    case 0x102c0654u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0654;
    case 0x102c0661u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0661;
    case 0x102c066eu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c066e;
    case 0x102c0671u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0671;
    case 0x102c069bu: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c069b;
    case 0x102c06a4u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c06a4;
    case 0x102c0750u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0750;
    case 0x102c0772u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0772;
    case 0x102c0777u: ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0777;
    case 0x102c077fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c077f;
    case 0x102c0782u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c0782;
    case 0x102c07a7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c07a7;
    case 0x102c07acu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c07ac;
    case 0x102c07b0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c07b0;
    case 0x102c07e8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c07e8;
    case 0x102c07ebu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c07eb;
    case 0x102c080fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; cf = in_cf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); goto E_102c080f;
    default: break;
    }

    t1 = xi_ld32(pnx_sp0 + (-12));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x8));
    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x8 + 8u)) & 2u) == 0u)
    {
        loc_c = 0u;
    }
    else
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x8 + 8u));
        edx = arg_0x8;
        ebx = t2;
        loc_18 = t2;
    E_102c0291: ;
        t3 = xi_ld16(XI_PTR(unsigned char *, arg_0x4 + 0x22au));
        t4 = xi_ld16(XI_PTR(unsigned char *, arg_0x4 + 0x22cu));
        t5 = xi_ld16(XI_PTR(unsigned char *, arg_0x4 + 0x22eu));
        if ((uint8_t)ecx != 2u)
        {
            esi = arg_0x4;
            edi = arg_0xc;
            loc_c = 0u;
            loc_1c = t3;
            loc_14 = t4;
            loc_10 = t5;
        }
        else
        {
            esi = arg_0x4;
            edi = arg_0xc;
            loc_1c = t3;
            loc_14 = t4;
            loc_10 = t5;
    E_102c02c5: ;
            t6 = xi_ld8(XI_PTR(unsigned char *, edx + 9u));
            if ((uint8_t)t6 != 8u) goto L_102c03be;
    E_102c02cf: ;
            t7 = xi_ld32(XI_PTR(unsigned char *, esi + 0x168u));
            if (t7 == 0u) goto L_102c0361;
    E_102c02dc: ;
            t8 = xi_ld32(XI_PTR(unsigned char *, esi + 0x16cu));
            if (t8 == 0u) goto L_102c0361;
    E_102c02e5: ;
            if (ebx == 0u)
            {
                ecx = edi;
                loc_c = 0u;
                goto L_102c0548;
            }
            ecx = edi;
    E_102c02ef: ;
            loc_c = 0u;
            loc_20 = ebx;
            loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102c02f2: ;
    E_102c02f2: ;
            t9 = xi_ld32(XI_PTR(unsigned char *, esi + 0x16cu));
            t10 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x16cu)) + xi_ld8(XI_PTR(unsigned char *, edi + 2u))));
            t11 = xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, edi)) + xi_ld32(XI_PTR(unsigned char *, esi + 0x16cu))));
            t12 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x16cu)) + xi_ld8(XI_PTR(unsigned char *, edi + 1u))));
            arg_0x4 = (arg_0x4 & ~(0xffu << 24)) | ((uint32_t)(uint8_t)((uint8_t)t10) << 24);
            if ((uint8_t)(t11 << 0x10u >> 0x10u) != t12 << 0x18u >> 0x18u)
            {
                edi = edi + 3u;
                loc_8 = (((loc_8 & 0xff00ffffu) | t11 << 0x10u) & 0xffffffu) | t12 << 0x18u;
                goto L_102c0328;
            }
            edx = ((t9 | t10) & 0xffffff00u) | (uint8_t)(t11 << 0x10u >> 0x10u);
            edi = edi + 3u;
            loc_8 = (((loc_8 & 0xff00ffffu) | t11 << 0x10u) & 0xffffffu) | t12 << 0x18u;
    E_102c031e: ;
            if ((uint8_t)edx != (uint8_t)(arg_0x4 >> 24)) goto L_102c0328;
    E_102c0323: ;
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi - 1u));
L_102c0354: ;
    E_102c0354: ;
            xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)edx));
            if (loc_20 != 1u)
            {
                ecx = ecx + 1u;
                loc_20 = loc_20 - 1u;
                goto L_102c02f2;
            }
            ecx = ecx + 1u;
    E_102c035c: ;
L_102c0542: ;
    E_102c0542: ;
            ebx = loc_18;
            edi = arg_0xc;
L_102c0548: ;
    E_102c0548: ;
            edx = arg_0x8;
        }
L_102c054b: ;
    E_102c054b: ;
        t35 = xi_ld8(XI_PTR(unsigned char *, edx + 8u));
        if ((uint8_t)t35 != 6u)
        {
            eax = 0xffu;
        }
        else
        {
    E_102c0555: ;
            t36 = xi_ld8(XI_PTR(unsigned char *, edx + 9u));
            if ((uint8_t)t36 != 8u) goto L_102c0647;
    E_102c055f: ;
            t37 = xi_ld32(XI_PTR(unsigned char *, esi + 0x168u));
            if (t37 == 0u) goto L_102c05f2;
    E_102c056c: ;
            t38 = xi_ld32(XI_PTR(unsigned char *, esi + 0x16cu));
            if (t38 == 0u) goto L_102c05f2;
    E_102c0575: ;
            if (ebx == 0u)
            {
                eax = edi;
                goto L_102c07eb;
            }
            eax = edi;
    E_102c057f: ;
            loc_24 = ebx;
L_102c0582: ;
    E_102c0582: ;
            t39 = xi_ld32(XI_PTR(unsigned char *, esi + 0x16cu));
            arg_0x4 = (arg_0x4 & ~(0xffu << 24)) | ((uint32_t)(uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax)) + t39))) << 24);
            arg_0xc = (arg_0xc & ~(0xffu << 24)) | ((uint32_t)(uint8_t)(xi_ld8(XI_PTR(unsigned char *, t39 + xi_ld8(XI_PTR(unsigned char *, eax + 1u))))) << 24);
            t40 = xi_ld8(XI_PTR(unsigned char *, t39 + xi_ld8(XI_PTR(unsigned char *, eax + 2u))));
            arg_0x8 = (arg_0x8 & ~(0xffu << 24)) | ((uint32_t)(uint8_t)((uint8_t)t40) << 24);
            if ((uint8_t)(arg_0x4 >> 24) != (uint8_t)(arg_0xc >> 24))
            {
                eax = eax + 3u;
                goto L_102c05b3;
            }
            eax = eax + 3u;
            ecx = ((t39 | t40) & 0xffffff00u) | (uint8_t)(arg_0x4 >> 24);
    E_102c05ae: ;
            if ((uint8_t)ecx == (uint8_t)(arg_0x8 >> 24)) goto L_102c05b7;
L_102c05b3: ;
    E_102c05b3: ;
            loc_c = loc_c | 1u;
L_102c05b7: ;
    E_102c05b7: ;
            t41 = (uint8_t)(arg_0x8 >> 24);
            t42 = (uint8_t)(arg_0xc >> 24);
            t43 = (uint8_t)(arg_0x4 >> 24);
            t44 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x168u)) + (((uint8_t)(arg_0x8 >> 24) * loc_10 + (uint8_t)(arg_0xc >> 24) * loc_14 + (uint8_t)(arg_0x4 >> 24) * loc_1c) >> 0xfu)));
            xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)t44));
            t45 = xi_ld8(XI_PTR(unsigned char *, eax));
            xi_st8(XI_PTR(unsigned char *, edi + 1u), (uint8_t)((uint8_t)t45));
            if (loc_24 != 1u)
            {
                eax = eax + 1u;
                edi = edi + 2u;
                loc_24 = loc_24 - 1u;
                goto L_102c0582;
            }
            eax = eax + 1u;
            ecx = (((t41 * loc_10 + t42 * loc_14 + t43 * loc_1c) >> 0xfu | t44) & 0xffffff00u) | t45;
    E_102c05ed: ;
L_102c07e8: ;
    E_102c07e8: ;
            ebx = loc_18;
        }
L_102c07eb: ;
    E_102c07eb: ;
        t78 = xi_ld8(XI_PTR(unsigned char *, edx + 0xau));
        xi_st8(XI_PTR(unsigned char *, edx + 0xau), (uint8_t)((uint8_t)(t78 + 0xfeu)));
        t79 = xi_ld8(XI_PTR(unsigned char *, edx + 8u));
        t80 = xi_ld8(XI_PTR(unsigned char *, edx + 9u));
        t81 = xi_ld8(XI_PTR(unsigned char *, edx + 0xau));
        xi_st8(XI_PTR(unsigned char *, edx + 8u), (uint8_t)(t79 & 0xfdu));
        t82 = eax;
        t83 = ecx;
        eax = (t82 & 0xffffff00u) | t80;
        ecx = (t83 & 0xffffff00u) | t81;
        cf = 0u;
        of = 0u;
        { { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)ecx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
        xi_st8(XI_PTR(unsigned char *, edx + 0xbu), (uint8_t)((uint8_t)eax));
        t84 = ((uint8_t)eax * ebx + 7u) >> 3u;
        xi_st32(XI_PTR(unsigned char *, edx + 4u), (uint32_t)(t84));
    }
    E_102c080f: ;
    return loc_c;
L_102c0328: ;
    E_102c0328: ;
    edx = (((loc_8 >> 0x18u) * loc_14 + (uint8_t)(arg_0x4 >> 24) * loc_10 + (uint8_t)(loc_8 >> 0x10u) * loc_1c) >> 0xfu & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x168u)) + (((loc_8 >> 0x18u) * loc_14 + (uint8_t)(arg_0x4 >> 24) * loc_10 + (uint8_t)(loc_8 >> 0x10u) * loc_1c) >> 0xfu)));
    loc_c = loc_c | 1u;
    goto L_102c0354;
L_102c0361: ;
    E_102c0361: ;
    if (ebx == 0u)
    {
        loc_c = 0u;
        goto L_102c0548;
    }
    edx = edi;
    E_102c036b: ;
    loc_c = 0u;
    loc_20 = ebx;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102c036e: ;
    E_102c036e: ;
    t13 = xi_ld8(XI_PTR(unsigned char *, edi));
    t14 = xi_ld8(XI_PTR(unsigned char *, edi + 2u));
    t15 = xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    arg_0x4 = (arg_0x4 & ~(0xffu << 24)) | ((uint32_t)(uint8_t)((uint8_t)t14) << 24);
    if ((uint8_t)t13 != (uint8_t)(t15 << 0x10u >> 0x10u))
    {
        edi = edi + 3u;
        loc_8 = (((loc_8 & 0xffffffu) | t13 << 0x18u) & 0xff00ffffu) | t15 << 0x10u;
        goto L_102c038e;
    }
    ecx = (ecx & 0xffffff00u) | t13;
    ebx = (ebx & 0xffffff00u) | t14;
    edi = edi + 3u;
    loc_8 = (((loc_8 & 0xffffffu) | t13 << 0x18u) & 0xff00ffffu) | t15 << 0x10u;
    E_102c0385: ;
    if ((uint8_t)ecx != (uint8_t)ebx) goto L_102c038e;
    E_102c0389: ;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi - 1u));
L_102c03b1: ;
    E_102c03b1: ;
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)ecx));
    if (loc_20 != 1u)
    {
        edx = edx + 1u;
        loc_20 = loc_20 - 1u;
        goto L_102c036e;
    }
    E_102c03b9: ;
    goto L_102c0542;
L_102c038e: ;
    E_102c038e: ;
    ecx = ((loc_8 >> 0x18u) * loc_1c + (uint8_t)(arg_0x4 >> 24) * loc_10 + (uint8_t)(loc_8 >> 0x10u) * loc_14) >> 0xfu;
    ebx = (loc_8 >> 0x18u) * loc_1c;
    loc_c = loc_c | 1u;
    goto L_102c03b1;
L_102c03be: ;
    E_102c03be: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, esi + 0x178u));
    if (t16 == 0u) goto L_102c04d8;
    E_102c03cb: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, esi + 0x174u));
    if (t17 == 0u) goto L_102c04d8;
    E_102c03d8: ;
    if (ebx == 0u)
    {
        loc_c = 0u;
        goto L_102c054b;
    }
    loc_20 = edi;
    E_102c03e3: ;
    loc_c = 0u;
    loc_24 = ebx;
L_102c03e6: ;
    E_102c03e6: ;
    t18 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 4u)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + 5u));
    t19 = xi_ld8(XI_PTR(unsigned char *, edi));
    t20 = xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    t21 = xi_ld8(XI_PTR(unsigned char *, edi + 2u));
    t22 = xi_ld8(XI_PTR(unsigned char *, edi + 3u));
    arg_0x4 = t18;
    if ((uint16_t)(t19 << 8u | t20) != (uint16_t)(t21 << 8u | t22))
    {
        edx = t19 << 8u | t20;
        ebx = t21 << 8u | t22;
        loc_28 = edi + 6u;
        goto L_102c0415;
    }
    ecx = t18;
    edx = t19 << 8u | t20;
    ebx = t21 << 8u | t22;
    loc_28 = edi + 6u;
    edi = edi + 6u;
    E_102c040c: ;
    if ((uint16_t)edx == (uint16_t)ecx) goto L_102c04bd;
L_102c0415: ;
    E_102c0415: ;
    t23 = xi_ld16(XI_PTR(unsigned char *, esi + 0x158u));
    t24 = (uint16_t)arg_0x4;
    arg_0x4 = (uint16_t)ebx;
    t25 = arg_0x4 >> 8u;
    t26 = xi_ld16(XI_PTR(unsigned char *, ((uint16_t)edx >> 8u) * 2u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x178u)) + ((uint8_t)edx >> (t23 & 0x1fu)) * 4u))));
    t27 = arg_0x4;
    t28 = xi_ld16(XI_PTR(unsigned char *, esi + 0x158u));
    arg_0x4 = t25;
    t29 = t26 * loc_1c + xi_ld16(XI_PTR(unsigned char *, arg_0x4 * 2u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x178u)) + ((uint8_t)t27 >> (t28 & 0x1fu)) * 4u)))) * loc_14 + xi_ld16(XI_PTR(unsigned char *, (t24 >> 8u) * 2u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x178u)) + ((uint8_t)t24 >> (xi_ld16(XI_PTR(unsigned char *, esi + 0x158u)) & 0x1fu)) * 4u)))) * loc_10;
    t30 = (uint16_t)(t29 >> 0xfu);
    edx = (t30 >> 8u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (t30 >> 8u) * 2u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x174u)) + ((uint8_t)t30 >> (xi_ld16(XI_PTR(unsigned char *, esi + 0x158u)) & 0x1fu)) * 4u))));
    edi = loc_28;
    loc_c = loc_c | 1u;
L_102c04bd: ;
    E_102c04bd: ;
    xi_st8(XI_PTR(unsigned char *, loc_20), (uint8_t)((uint8_t)(edx >> 8u)));
    xi_st8(XI_PTR(unsigned char *, loc_20 + 1u), (uint8_t)((uint8_t)edx));
    if (loc_24 != 1u)
    {
        loc_20 = loc_20 + 2u;
        loc_24 = loc_24 - 1u;
        goto L_102c03e6;
    }
    ecx = loc_20 + 2u;
    E_102c04d6: ;
    goto L_102c0542;
L_102c04d8: ;
    E_102c04d8: ;
    if (ebx == 0u)
    {
        loc_c = 0u;
        goto L_102c054b;
    }
    loc_24 = edi;
    E_102c04df: ;
    loc_c = 0u;
    loc_20 = ebx;
L_102c04e2: ;
    E_102c04e2: ;
    t31 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    arg_0x4 = t31;
    t32 = (uint16_t)arg_0x4;
    if ((uint16_t)t32 != ((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 2u)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + 3u))))
    {
        ecx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 4u)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + 5u));
        edx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 2u)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + 3u));
        edi = edi + 6u;
        goto L_102c050c;
    }
    ecx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 4u)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + 5u));
    edx = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 2u)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + 3u));
    edi = edi + 6u;
    E_102c0506: ;
    t33 = (uint16_t)arg_0x4;
    if ((uint16_t)t33 == (uint16_t)ecx) goto L_102c0510;
L_102c050c: ;
    E_102c050c: ;
    loc_c = loc_c | 1u;
L_102c0510: ;
    E_102c0510: ;
    t34 = (uint16_t)arg_0x4;
    xi_st8(XI_PTR(unsigned char *, loc_24), (uint8_t)((uint8_t)(((uint16_t)ecx * loc_10 + (uint16_t)edx * loc_14 + t34 * loc_1c) >> 0x17u)));
    xi_st8(XI_PTR(unsigned char *, loc_24 + 1u), (uint8_t)((uint8_t)(((uint16_t)ecx * loc_10 + (uint16_t)edx * loc_14 + t34 * loc_1c) >> 0xfu)));
    if (loc_20 != 1u)
    {
        loc_24 = loc_24 + 2u;
        loc_20 = loc_20 - 1u;
        goto L_102c04e2;
    }
    ecx = ((uint16_t)ecx * loc_10 + (uint16_t)edx * loc_14 + t34 * loc_1c) >> 0xfu;
    goto L_102c0542;
L_102c05f2: ;
    E_102c05f2: ;
    if (ebx == 0u)
    {
        eax = edi;
        goto L_102c07eb;
    }
    eax = edi;
    esi = edi;
    E_102c05fe: ;
    edi = ebx;
L_102c0600: ;
    E_102c0600: ;
    t46 = xi_ld8(XI_PTR(unsigned char *, eax));
    t47 = xi_ld8(XI_PTR(unsigned char *, eax + 1u));
    arg_0x8 = (arg_0x8 & ~(0xffu << 24)) | ((uint32_t)(uint8_t)((uint8_t)t47) << 24);
    t48 = xi_ld8(XI_PTR(unsigned char *, eax + 2u));
    t49 = (uint8_t)(arg_0x8 >> 24);
    arg_0xc = (arg_0xc & ~(0xffu << 24)) | ((uint32_t)(uint8_t)((uint8_t)t48) << 24);
    if ((uint8_t)t46 != (uint8_t)t49)
    {
        eax = eax + 3u;
        ecx = (ecx & 0xffffff00u) | t46;
        goto L_102c0618;
    }
    eax = eax + 3u;
    ecx = (ecx & 0xffffff00u) | t46;
    ebx = ((ebx | t47) & 0xffffff00u) | t48;
    E_102c0614: ;
    if ((uint8_t)ecx == (uint8_t)ebx) goto L_102c061c;
L_102c0618: ;
    E_102c0618: ;
    loc_c = loc_c | 1u;
L_102c061c: ;
    E_102c061c: ;
    t50 = (uint8_t)(arg_0xc >> 24);
    t51 = (uint8_t)(arg_0x8 >> 24);
    xi_st8(XI_PTR(unsigned char *, esi), (uint8_t)((uint8_t)((t50 * loc_10 + ((uint8_t)ecx + t51) * loc_14) >> 8u)));
    t52 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, esi + 1u), (uint8_t)((uint8_t)t52));
    if (edi != 1u)
    {
        eax = eax + 1u;
        ebx = (t50 * loc_10 + ((uint8_t)ecx + t51) * loc_14) >> 8u;
        ecx = (t50 * loc_10 & 0xffffff00u) | t52;
        esi = esi + 2u;
        edi = edi - 1u;
        goto L_102c0600;
    }
    eax = eax + 1u;
    ecx = (t50 * loc_10 & 0xffffff00u) | t52;
    E_102c0642: ;
    goto L_102c07e8;
L_102c0647: ;
    E_102c0647: ;
    t53 = xi_ld32(XI_PTR(unsigned char *, esi + 0x178u));
    if (t53 == 0u) goto L_102c0777;
    E_102c0654: ;
    t54 = xi_ld32(XI_PTR(unsigned char *, esi + 0x174u));
    if (t54 == 0u) goto L_102c0777;
    E_102c0661: ;
    if (ebx == 0u)
    {
        eax = 0xffu;
        ecx = edi;
        goto L_102c07eb;
    }
    ecx = edi;
    loc_24 = edi;
    E_102c066e: ;
    loc_20 = ebx;
L_102c0671: ;
    E_102c0671: ;
    t55 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 2u)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + 3u));
    t56 = xi_ld8(XI_PTR(unsigned char *, edi));
    t57 = xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    arg_0x4 = t55;
    t58 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + 4u)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + 5u));
    t59 = (uint16_t)arg_0x4;
    arg_0xc = t58;
    if ((uint16_t)(t56 << 8u | t57) != (uint16_t)t59)
    {
        edx = t56 << 8u | t57;
        loc_28 = edi + 6u;
        goto L_102c06a4;
    }
    edx = t56 << 8u | t57;
    ebx = t58;
    loc_28 = edi + 6u;
    edi = edi + 6u;
    E_102c069b: ;
    if ((uint16_t)edx == (uint16_t)ebx) goto L_102c0750;
L_102c06a4: ;
    E_102c06a4: ;
    t60 = (uint16_t)arg_0x4;
    t61 = xi_ld16(XI_PTR(unsigned char *, esi + 0x158u));
    t62 = (uint16_t)arg_0xc;
    arg_0xc = t60;
    t63 = arg_0xc >> 8u;
    t64 = xi_ld16(XI_PTR(unsigned char *, ((uint16_t)edx >> 8u) * 2u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x178u)) + ((uint8_t)edx >> (t61 & 0x1fu)) * 4u))));
    t65 = arg_0xc;
    t66 = xi_ld16(XI_PTR(unsigned char *, esi + 0x158u));
    arg_0xc = t63;
    t67 = t64 * loc_1c + xi_ld16(XI_PTR(unsigned char *, arg_0xc * 2u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x178u)) + ((uint8_t)t65 >> (t66 & 0x1fu)) * 4u)))) * loc_14 + xi_ld16(XI_PTR(unsigned char *, (t62 >> 8u) * 2u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x178u)) + ((uint8_t)t62 >> (xi_ld16(XI_PTR(unsigned char *, esi + 0x158u)) & 0x1fu)) * 4u)))) * loc_10;
    t68 = (uint16_t)(t67 >> 0xfu);
    ecx = loc_24;
    edx = (t68 >> 8u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (t68 >> 8u) * 2u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x174u)) + ((uint8_t)t68 >> (xi_ld16(XI_PTR(unsigned char *, esi + 0x158u)) & 0x1fu)) * 4u))));
    edi = loc_28;
    loc_c = loc_c | 1u;
L_102c0750: ;
    E_102c0750: ;
    xi_st8(XI_PTR(unsigned char *, ecx), (uint8_t)((uint8_t)(edx >> 8u)));
    xi_st8(XI_PTR(unsigned char *, ecx + 1u), (uint8_t)((uint8_t)edx));
    t69 = xi_ld8(XI_PTR(unsigned char *, edi));
    xi_st8(XI_PTR(unsigned char *, ecx + 2u), (uint8_t)((uint8_t)t69));
    xi_st8(XI_PTR(unsigned char *, ecx + 3u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi + 1u))));
    if (loc_20 != 1u)
    {
        edi = edi + 2u;
        loc_20 = loc_20 - 1u;
        loc_24 = ecx + 4u;
        ecx = ecx + 4u;
        goto L_102c0671;
    }
    ecx = ecx + 4u;
    E_102c0772: ;
    eax = 0xffu;
    edx = arg_0x8;
    goto L_102c07e8;
L_102c0777: ;
    E_102c0777: ;
    if (ebx == 0u)
    {
        eax = 0xffu;
        ecx = edi;
        goto L_102c07eb;
    }
    ecx = edi;
    esi = edi;
    E_102c077f: ;
    arg_0xc = ebx;
L_102c0782: ;
    E_102c0782: ;
    t70 = xi_ld8(XI_PTR(unsigned char *, ecx + 1u)) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx)) << 8u;
    t71 = xi_ld8(XI_PTR(unsigned char *, ecx + 5u)) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx + 4u)) << 8u;
    t72 = xi_ld8(XI_PTR(unsigned char *, ecx + 3u));
    t73 = xi_ld8(XI_PTR(unsigned char *, ecx + 2u));
    arg_0x8 = t71;
    if ((uint16_t)t70 != (uint16_t)(t72 | t73 << 8u))
    {
        ecx = ecx + 6u;
        ebx = t72 | t73 << 8u;
        edi = t70;
        goto L_102c07ac;
    }
    eax = t71;
    ecx = ecx + 6u;
    ebx = t72 | t73 << 8u;
    edi = t70;
    E_102c07a7: ;
    if ((uint16_t)edi == (uint16_t)eax) goto L_102c07b0;
L_102c07ac: ;
    E_102c07ac: ;
    loc_c = loc_c | 1u;
L_102c07b0: ;
    E_102c07b0: ;
    t74 = (uint16_t)arg_0x8;
    xi_st8(XI_PTR(unsigned char *, esi), (uint8_t)((uint8_t)(((uint16_t)ebx * loc_14 + (uint16_t)edi * loc_1c + t74 * loc_10) >> 0x17u)));
    xi_st8(XI_PTR(unsigned char *, esi + 1u), (uint8_t)((uint8_t)(((uint16_t)ebx * loc_14 + (uint16_t)edi * loc_1c + t74 * loc_10) >> 0xfu)));
    t75 = xi_ld8(XI_PTR(unsigned char *, ecx));
    xi_st8(XI_PTR(unsigned char *, esi + 2u), (uint8_t)((uint8_t)t75));
    t76 = xi_ld8(XI_PTR(unsigned char *, ecx + 1u));
    xi_st8(XI_PTR(unsigned char *, esi + 3u), (uint8_t)((uint8_t)t76));
    t77 = arg_0xc;
    arg_0xc = t77 - 1u;
    if (t77 != 1u)
    {
        ecx = ecx + 2u;
        esi = esi + 4u;
        goto L_102c0782;
    }
    eax = ((((uint16_t)ebx * loc_14 + (uint16_t)edi * loc_1c + t74 * loc_10) >> 0xfu | t75) & 0xffffff00u) | t76;
    ecx = ecx + 2u;
    goto L_102c07e8;
    return 0u;
}
