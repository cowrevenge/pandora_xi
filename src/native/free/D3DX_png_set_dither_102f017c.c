/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f017c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_dither_102f017c.h"
#include "D3DX_png_free_102f766d.h"
#include "D3DX_png_malloc_102f7637.h"

uint32_t D3DX_png_set_dither(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t eax = in_eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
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
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    ;
;
    switch (pnx_entry)
    {
    case 0x102f0195u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102f0195;
    case 0x102f019cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102f019c;
    case 0x102f01aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102f01aa;
    case 0x102f01b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102f01b8;
    case 0x102f01c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102f01c4;
    case 0x102f01cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102f01cb;
    case 0x102f01d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102f01d5;
    case 0x102f01e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102f01e2;
    case 0x102f01eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102f01ea;
    case 0x102f01f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f01f5;
    case 0x102f01f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f01f7;
    case 0x102f01fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f01fa;
    case 0x102f0205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0205;
    case 0x102f020cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f020c;
    case 0x102f0227u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0227;
    case 0x102f0235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0235;
    case 0x102f023bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f023b;
    case 0x102f0241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0241;
    case 0x102f024du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f024d;
    case 0x102f0250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0250;
    case 0x102f0259u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0259;
    case 0x102f0262u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0262;
    case 0x102f0264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0264;
    case 0x102f0270u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0270;
    case 0x102f027du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f027d;
    case 0x102f028cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f028c;
    case 0x102f0295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0295;
    case 0x102f029au: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f029a;
    case 0x102f02a1u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f02a1;
    case 0x102f02a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f02a4;
    case 0x102f02b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f02b0;
    case 0x102f02bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f02bd;
    case 0x102f02f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f02f4;
    case 0x102f02feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f02fe;
    case 0x102f030au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f030a;
    case 0x102f0324u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0324;
    case 0x102f0378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0378;
    case 0x102f037bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f037b;
    case 0x102f03aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f03ae;
    case 0x102f03b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f03b6;
    case 0x102f03c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f03c4;
    case 0x102f03d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f03d2;
    case 0x102f03deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f03de;
    case 0x102f03e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102f03e7;
    case 0x102f03eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102f03ee;
    case 0x102f03f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f03f8;
    case 0x102f0406u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102f0406;
    case 0x102f040bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102f040b;
    case 0x102f0418u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102f0418;
    case 0x102f0425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f0425;
    case 0x102f043fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f043f;
    case 0x102f044eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102f044e;
    case 0x102f0459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0459;
    case 0x102f0467u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0467;
    case 0x102f046au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f046a;
    case 0x102f04a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f04a0;
    case 0x102f04aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f04aa;
    case 0x102f04c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f04c7;
    case 0x102f04d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f04d2;
    case 0x102f04d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f04d5;
    case 0x102f04eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f04ea;
    case 0x102f04f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f04f8;
    case 0x102f0506u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0506;
    case 0x102f0513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0513;
    case 0x102f0526u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0526;
    case 0x102f0536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0536;
    case 0x102f053bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f053b;
    case 0x102f0542u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0542;
    case 0x102f0547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0547;
    case 0x102f056bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102f056b;
    case 0x102f0570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f0570;
    case 0x102f0582u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f0582;
    case 0x102f058au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f058a;
    case 0x102f059du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f059d;
    case 0x102f05a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f05a1;
    case 0x102f05a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f05a7;
    case 0x102f05d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f05d1;
    case 0x102f05d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f05d6;
    case 0x102f05e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f05e3;
    case 0x102f05e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f05e8;
    case 0x102f05ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f05eb;
    case 0x102f05f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f05f8;
    case 0x102f05fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f05fc;
    case 0x102f060bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f060b;
    case 0x102f0616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f0616;
    case 0x102f061eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f061e;
    case 0x102f062du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f062d;
    case 0x102f063au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f063a;
    case 0x102f0645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f0645;
    case 0x102f0650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f0650;
    case 0x102f065bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f065b;
    case 0x102f0664u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102f0664;
    case 0x102f066au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102f066a;
    case 0x102f0675u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102f0675;
    case 0x102f0677u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102f0677;
    case 0x102f0688u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f0688;
    case 0x102f0697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102f0697;
    case 0x102f06b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102f06b3;
    case 0x102f06d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f06d0;
    case 0x102f06d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f06d6;
    case 0x102f06ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f06ff;
    case 0x102f071cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f071c;
    case 0x102f0731u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0731;
    case 0x102f0734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0734;
    case 0x102f0747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0747;
    case 0x102f075cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f075c;
    case 0x102f075eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f075e;
    case 0x102f076eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f076e;
    case 0x102f0783u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f0783;
    case 0x102f078fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f078f;
    case 0x102f079bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f079b;
    case 0x102f07abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f07ab;
    case 0x102f07bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f07bd;
    case 0x102f07c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f07c8;
    case 0x102f07cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f07ca;
    default: break;
    }
E_102f017c:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
    t2 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, arg1) + (96), (uint32_t)(t1 | 0x40u));
    t3 = arg_0x18;
    if (t3 != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = t2;
    }
    else
    {
        esi = t2;
E_102f0195:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
        t4 = D3DX_png_malloc(arg1, esi, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
E_102f019c:
        xi_st32(XI_PTR(unsigned char *, arg1) + (376), (uint32_t)(eax));
        if ((int32_t)esi <= 0)
        {
            eax = 0u;
            ecx = xi_ld32(pnx_sp0 + (-68));
            goto L_102f01b8;
        }
        eax = 0u;
L_102f01aa: ;
E_102f01aa:
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (376));
        xi_st8(XI_PTR(unsigned char *, eax + t6), (uint8_t)((uint8_t)eax));
        if ((int32_t)(eax + 1u) < (int32_t)esi)
        {
            eax = eax + 1u;
            goto L_102f01aa;
        }
        eax = eax + 1u;
        ecx = t6;
    }
L_102f01b8: ;
E_102f01b8:
    if ((int32_t)esi > (int32_t)arg_0x10)
    {
E_102f01c4:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
        t7 = D3DX_png_malloc(arg1, esi, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
E_102f01cb:
        if (arg5 == 0u)
        {
E_102f03ee:
            xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
            *out_eax = eax;
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x48u;
            t33 = D3DX_png_malloc(arg1, esi, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t34 = (*out_ecx);
            eax = t33;
            ecx = t34;
E_102f03f8:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
            if ((int32_t)esi <= 0)
            {
                edx = eax;
                loc_30 = eax;
                eax = 0u;
            }
            else
            {
                edx = eax;
                loc_30 = eax;
E_102f0406:
                eax = 0u;
                edi = xi_ld32(pnx_sp0 + (-28)) - edx;
L_102f040b: ;
E_102f040b:
                xi_st8(XI_PTR(unsigned char *, eax + edi + edx), (uint8_t)((uint8_t)eax));
                xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)eax));
                if ((int32_t)(eax + 1u) < (int32_t)esi)
                {
                    eax = eax + 1u;
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    goto L_102f040b;
                }
                ecx = eax + edx;
                eax = eax + 1u;
                loc_30 = xi_ld32(pnx_sp0 + (-48));
            }
E_102f0418:
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0xc04u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
            t35 = D3DX_png_malloc(arg1, 0xc04u, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t36 = (*out_edx);
            eax = t35;
            edx = t36;
E_102f0425:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            t37 = arg_0xc;
            t38 = eax;
            edi = t38;
            eax = 0u;
            ecx = 0x301u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x60u));
            ebx = t37;
            loc_10 = 0x60u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
L_102f043f: ;
E_102f043f:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            if ((int32_t)(ebx - 1u) > 0)
            {
E_102f044e:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2 + 2u));
                ecx = arg2 + 2u;
                loc_c = 0u;
                loc_20 = arg2 + 2u;
L_102f0459: ;
E_102f0459:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_c + 1u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_c + 1u));
                if ((int32_t)(loc_c + 1u) >= (int32_t)ebx)
                {
                    eax = loc_c + 1u;
                }
                else
                {
                    loc_2c = loc_c + 1u;
                    loc_14 = loc_c + 1u;
E_102f0467:
                    edi = ecx + 2u;
L_102f046a: ;
E_102f046a:
                    t39 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-2)) - xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
                    t40 = (t39 ^ (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-2)) - xi_ld8(XI_PTR(unsigned char *, edi) + (-1))) >> 0x1fu)) + (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) - xi_ld8(XI_PTR(unsigned char *, edi) + (1)) ^ (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) - xi_ld8(XI_PTR(unsigned char *, edi) + (1))) >> 0x1fu)) - (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) - xi_ld8(XI_PTR(unsigned char *, edi) + (1))) >> 0x1fu) - (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-2)) - xi_ld8(XI_PTR(unsigned char *, edi) + (-1))) >> 0x1fu);
                    if ((int32_t)(t40 + (xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (0)) ^ (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu)) - (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu)) > (int32_t)loc_10)
                    {
                        edx = (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu);
                    }
                    else
                    {
                        eax = (xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (0)) ^ (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu)) - (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu);
                        edx = (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu);
                        esi = t40 + (xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (0)) ^ (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu)) - (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (-1)) - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu);
E_102f04a0:
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(8u));
                        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
                        *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
                        t41 = D3DX_png_malloc(arg1, 8u, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                        eax = t41;
E_102f04aa:
                        t42 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(pnx_sp0 + (-24))));
                        t43 = xi_ld32(pnx_sp0 + (-24));
                        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t42));
                        t44 = xi_ld8(pnx_sp0 + (-12));
                        xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)t44));
                        t45 = xi_ld8(pnx_sp0 + (-20));
                        xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((uint8_t)t45));
                        xi_st32(XI_PTR(unsigned char *, esi * 4u + t43), (uint32_t)(eax));
                        ecx = xi_ld32(pnx_sp0 + (-32));
                        edx = ((t42 | t44) & 0xffffff00u) | t45;
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_2c = xi_ld32(pnx_sp0 + (-44));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                    }
E_102f04c7:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
                    if ((int32_t)(loc_14 + 1u) < (int32_t)ebx)
                    {
                        edi = edi + 3u;
                        loc_14 = loc_14 + 1u;
                        goto L_102f046a;
                    }
E_102f04d2:
                    eax = loc_2c;
                }
E_102f04d5:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx + 3u));
                if ((int32_t)eax < (int32_t)(ebx - 1u))
                {
                    loc_c = eax;
                    loc_20 = ecx + 3u;
                    ecx = ecx + 3u;
                    goto L_102f0459;
                }
            }
E_102f04ea:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            if ((int32_t)loc_10 < 0)
            {
                loc_c = 0u;
                goto L_102f05f8;
            }
            ecx = 0u;
            loc_c = 0u;
L_102f04f8: ;
E_102f04f8:
            if (xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(pnx_sp0 + (-24)))) == 0u) goto L_102f05eb;
            eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(pnx_sp0 + (-24))));
E_102f0506:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
            esi = arg2 + ebx * 3u;
            loc_24 = eax;
L_102f0513: ;
E_102f0513:
            if ((int32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28)) + xi_ld8(XI_PTR(unsigned char *, eax) + (4)))) >= (int32_t)ebx)
            {
                edx = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
            }
            else
            {
                edx = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
                edi = xi_ld32(pnx_sp0 + (-28));
E_102f0526:
                if ((int32_t)xi_ld8(XI_PTR(unsigned char *, edi + xi_ld8(XI_PTR(unsigned char *, eax) + (5)))) < (int32_t)ebx)
                {
                    ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (5));
E_102f0536:
                    if (!(ebx & 1u))
                    {
E_102f0542:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(edx));
                        eax = ecx;
                        loc_2c = edx;
                    }
                    else
                    {
E_102f053b:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
                        eax = edx;
                        loc_2c = ecx;
                    }
E_102f0547:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi - 3u));
                    t46 = xi_ld32(pnx_sp0 + (-28));
                    t47 = xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-28))));
                    t48 = esi;
                    esi = t48 - 3u;
                    edi = arg2 + t47 * 3u;
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
                    t49 = arg_0x18;
                    if (t49 != 0u)
                    {
                        eax = eax + t46;
                        ecx = t46;
                        ebx = ebx - 1u;
                    }
                    else
                    {
                        eax = eax + t46;
                        ecx = t46;
                        ebx = ebx - 1u;
E_102f056b:
                        t50 = arg_0xc;
                        if ((int32_t)t50 <= 0) goto L_102f05a7;
                        edi = 0u;
L_102f0570: ;
E_102f0570:
                        if (xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (376)))) == xi_ld8(XI_PTR(unsigned char *, eax) + (0)))
                        {
                            esi = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (376));
E_102f0582:
                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-44))))));
                        }
E_102f058a:
                        if (xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (376)))) == ebx)
                        {
                            edx = xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (376))));
                            esi = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (376));
E_102f059d:
                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
                        }
E_102f05a1:
                        if ((int32_t)(edi + 1u) < (int32_t)arg_0xc)
                        {
                            edi = edi + 1u;
                            goto L_102f0570;
                        }
                    }
L_102f05a7: ;
E_102f05a7:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
                    t51 = xi_ld8(XI_PTR(unsigned char *, ebx + xi_ld32(pnx_sp0 + (-48))));
                    t52 = xi_ld32(pnx_sp0 + (-48));
                    xi_st8(XI_PTR(unsigned char *, ecx + t51), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
                    t53 = xi_ld8(XI_PTR(unsigned char *, t52 + xi_ld32(pnx_sp0 + (-44))));
                    t54 = xi_ld32(pnx_sp0 + (-44));
                    xi_st8(XI_PTR(unsigned char *, t52 + xi_ld8(XI_PTR(unsigned char *, eax) + (0))), (uint8_t)((uint8_t)t53));
                    t55 = xi_ld32(pnx_sp0 + (-32));
                    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t54));
                    xi_st8(XI_PTR(unsigned char *, t52 + t54), (uint8_t)(xi_ld8(pnx_sp0 + (-40))));
                    eax = xi_ld32(pnx_sp0 + (-36));
                    edx = (t51 & 0xffffff00u) | t53;
                    ebx = t54;
                    esi = t55;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
            }
E_102f05d1:
            if ((int32_t)ebx <= (int32_t)arg_0x10) goto L_102f05f8;
E_102f05d6:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
            {
                loc_24 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                goto L_102f0513;
            }
E_102f05e3:
            if ((int32_t)ebx <= (int32_t)arg_0x10) goto L_102f05f8;
E_102f05e8:
            ecx = loc_c;
L_102f05eb: ;
E_102f05eb:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx + 1u));
            if ((int32_t)(ecx + 1u) <= (int32_t)loc_10)
            {
                loc_c = ecx + 1u;
                ecx = ecx + 1u;
                goto L_102f04f8;
            }
            loc_c = ecx + 1u;
L_102f05f8: ;
E_102f05f8:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            loc_c = 0u;
L_102f05fc: ;
E_102f05fc:
            if (xi_ld32(XI_PTR(unsigned char *, loc_c * 4u + xi_ld32(pnx_sp0 + (-24)))) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, loc_c * 4u + xi_ld32(pnx_sp0 + (-24))));
                ecx = loc_c;
                esi = loc_c * 4u + xi_ld32(pnx_sp0 + (-24));
                goto L_102f061e;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, loc_c * 4u + xi_ld32(pnx_sp0 + (-24))));
            ecx = loc_c;
            esi = loc_c * 4u + xi_ld32(pnx_sp0 + (-24));
L_102f060b: ;
E_102f060b:
            xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
            t56 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
            *out_eax = D3DX_png_free(arg1, eax, (*out_eax), ecx, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t57 = (*out_edx);
            edx = t57;
            edi = t56;
E_102f0616:
            if (edi != 0u)
            {
                eax = edi;
                ecx = xi_ld32(pnx_sp0 + (-68));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_102f060b;
            }
            eax = edi;
            ecx = xi_ld32(pnx_sp0 + (-68));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_c = xi_ld32(pnx_sp0 + (-12));
L_102f061e: ;
E_102f061e:
            t58 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
            t59 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t59 + 1u));
            if ((int32_t)(t59 + 1u) < 769)
            {
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_c = t59 + 1u;
                goto L_102f05fc;
            }
            loc_c = t59 + 1u;
E_102f062d:
            t60 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t60 + 0x60u));
            if ((int32_t)ebx > (int32_t)arg_0x10)
            {
                loc_10 = t60 + 0x60u;
                goto L_102f043f;
            }
E_102f063a:
            t61 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t61));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
            t62 = D3DX_png_free(arg1, t61, (*out_eax), ecx, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t63 = (*out_ecx);
            t64 = (*out_edx);
            eax = t62;
            ecx = t63;
            edx = t64;
E_102f0645:
            t65 = xi_ld32(pnx_sp0 + (-48));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t65));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x48u;
            t66 = D3DX_png_free(arg1, t65, (*out_eax), ecx, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t67 = (*out_ecx);
            t68 = (*out_edx);
            eax = t66;
            ecx = t67;
            edx = t68;
E_102f0650:
            t69 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t69));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
            pnx_esp = pnx_sp0_src - 0x50u;
            *out_eax = D3DX_png_free(arg1, t69, (*out_eax), ecx, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t70 = (*out_ecx);
            t71 = (*out_edx);
            ecx = t70;
            edx = t71;
E_102f065b: ;
        }
        else
        {
E_102f01d5:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
            if ((int32_t)esi <= 0)
            {
                loc_10 = eax;
                goto L_102f01ea;
            }
            ecx = eax;
            loc_10 = eax;
            eax = 0u;
L_102f01e2: ;
E_102f01e2:
            xi_st8(XI_PTR(unsigned char *, eax + ecx), (uint8_t)((uint8_t)eax));
            if ((int32_t)(eax + 1u) < (int32_t)esi)
            {
                eax = eax + 1u;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                goto L_102f01e2;
            }
            loc_10 = xi_ld32(pnx_sp0 + (-16));
L_102f01ea: ;
E_102f01ea:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(esi - 1u));
            if ((int32_t)(esi - 1u) < (int32_t)arg_0x10)
            {
                loc_c = esi - 1u;
                loc_2c = xi_ld32(pnx_sp0 + (-44));
            }
            else
            {
                ecx = esi - 1u;
                loc_c = esi - 1u;
E_102f01f5:
                loc_2c = xi_ld32(pnx_sp0 + (-44));
L_102f01fa: ;
E_102f01fa:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                if ((int32_t)ecx <= 0) goto L_102f0250;
E_102f0205:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
                eax = loc_10 + 1u;
                loc_28 = 1u;
                loc_2c = ecx;
L_102f020c: ;
E_102f020c:
                t10 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                t11 = xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                xi_st8(pnx_sp0 + (-5), (uint8_t)((uint8_t)t11));
                if (xi_ld16(XI_PTR(unsigned char *, arg5 + (uint8_t)t11 * 2u)) >= xi_ld16(XI_PTR(unsigned char *, arg5 + (uint8_t)t10 * 2u)))
                {
                    ecx = arg5;
                    edx = xi_ld16(XI_PTR(unsigned char *, arg5 + (uint8_t)t11 * 2u));
                }
                else
                {
                    edx = xi_ld16(XI_PTR(unsigned char *, arg5 + (uint8_t)t11 * 2u));
E_102f0227:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                    t12 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t12));
                    t13 = xi_ld8(pnx_sp0 + (-5));
                    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t13));
                    ecx = ((arg5 | t12) & 0xffffff00u) | t13;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                }
E_102f0235:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c - 1u));
                if (loc_2c != 1u)
                {
                    eax = eax + 1u;
                    loc_2c = loc_2c - 1u;
                    goto L_102f020c;
                }
                loc_2c = loc_2c - 1u;
E_102f023b:
                if (loc_28 != 0u) goto L_102f024d;
E_102f0241:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
                if ((int32_t)(loc_c - 1u) >= (int32_t)arg_0x10)
                {
                    ecx = loc_c - 1u;
                    loc_c = loc_c - 1u;
                    goto L_102f01f7;
                }
                loc_c = loc_c - 1u;
L_102f024d: ;
E_102f024d: ;
            }
L_102f0250: ;
E_102f0250:
            t14 = arg_0x18;
            if (t14 == 0u)
            {
                eax = esi;
E_102f029a:
                t16 = arg_0x10;
                if ((int32_t)t16 <= 0)
                {
                    ecx = 0u;
                    edx = 0u;
                }
                else
                {
E_102f02a1:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
                    edx = 0u;
                    loc_14 = arg2;
L_102f02a4: ;
E_102f02a4:
                    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, edx + loc_10)) < (int32_t)arg_0x10)
                    {
                        ecx = xi_ld8(XI_PTR(unsigned char *, edx + loc_10));
                        goto L_102f02f4;
                    }
L_102f02b0: ;
E_102f02b0:
                    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, eax + loc_10 - 1u)) >= (int32_t)arg_0x10)
                    {
                        eax = eax - 1u;
                        goto L_102f02b0;
                    }
                    eax = eax - 1u;
E_102f02bd:
                    t17 = arg2 + eax * 3u;
                    esi = t17;
                    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
                    t18 = xi_ld32(pnx_sp0 + (-20));
                    esi = t18;
                    edi = t17;
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
                    t19 = xi_ld32(pnx_sp0 + (-20));
                    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
                    edi = t19;
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
                    xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (376))), (uint8_t)((uint8_t)edx));
                    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (376));
                    t21 = arg_0xc;
                    xi_st8(XI_PTR(unsigned char *, edx + t20), (uint8_t)((uint8_t)eax));
                    ecx = t20;
                    esi = t21;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102f02f4: ;
E_102f02f4:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 3u));
                    if ((int32_t)(edx + 1u) < (int32_t)arg_0x10)
                    {
                        edx = edx + 1u;
                        loc_14 = loc_14 + 3u;
                        goto L_102f02a4;
                    }
                    edx = edx + 1u;
                }
E_102f02fe:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                if ((int32_t)esi <= 0) goto L_102f03de;
                loc_c = 0u;
L_102f030a: ;
E_102f030a:
                t22 = loc_c + xi_ld32(XI_PTR(unsigned char *, arg1) + (376));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t22));
                if ((int32_t)xi_ld8(XI_PTR(unsigned char *, t22) + (0)) < (int32_t)arg_0x10)
                {
                    eax = xi_ld8(XI_PTR(unsigned char *, t22) + (0));
                    ecx = loc_c;
                }
                else
                {
                    eax = xi_ld8(XI_PTR(unsigned char *, t22) + (0));
                    loc_20 = t22;
E_102f0324:
                    t23 = xi_ld8(XI_PTR(unsigned char *, arg2 + eax * 3u + 1u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t23));
                    t24 = t23 - xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                    t25 = xi_ld8(XI_PTR(unsigned char *, arg2 + eax * 3u + 2u));
                    t26 = xi_ld8(XI_PTR(unsigned char *, arg2 + eax * 3u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t25));
                    t27 = (t24 ^ (uint32_t)((int32_t)(t23 - xi_ld8(XI_PTR(unsigned char *, arg2) + (1))) >> 0x1fu)) + (t25 - xi_ld8(XI_PTR(unsigned char *, arg2) + (2)) ^ (uint32_t)((int32_t)(t25 - xi_ld8(XI_PTR(unsigned char *, arg2) + (2))) >> 0x1fu)) - (uint32_t)((int32_t)(t23 - xi_ld8(XI_PTR(unsigned char *, arg2) + (1))) >> 0x1fu) - (uint32_t)((int32_t)(t25 - xi_ld8(XI_PTR(unsigned char *, arg2) + (2))) >> 0x1fu) + (t26 - xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) ^ (uint32_t)((int32_t)(t26 - xi_ld8(XI_PTR(unsigned char *, arg2) + (0))) >> 0x1fu)) - (uint32_t)((int32_t)(t26 - xi_ld8(XI_PTR(unsigned char *, arg2) + (0))) >> 0x1fu);
                    t28 = arg_0x10;
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t26));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
                    if ((int32_t)t28 <= 1)
                    {
                        ecx = t27;
                        edx = (uint32_t)((int32_t)(t26 - xi_ld8(XI_PTR(unsigned char *, arg2) + (0))) >> 0x1fu);
                        loc_2c = 0u;
                    }
                    else
                    {
                        ecx = t27;
                        loc_28 = t25;
                        loc_24 = t23;
                        loc_30 = t26;
E_102f0378:
                        edi = arg2 + 4u;
                        loc_2c = 0u;
                        loc_14 = 1u;
L_102f037b: ;
E_102f037b:
                        t29 = loc_30 - xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
                        t30 = (t29 ^ (uint32_t)((int32_t)(loc_30 - xi_ld8(XI_PTR(unsigned char *, edi) + (-1))) >> 0x1fu)) + (loc_28 - xi_ld8(XI_PTR(unsigned char *, edi) + (1)) ^ (uint32_t)((int32_t)(loc_28 - xi_ld8(XI_PTR(unsigned char *, edi) + (1))) >> 0x1fu)) - (uint32_t)((int32_t)(loc_28 - xi_ld8(XI_PTR(unsigned char *, edi) + (1))) >> 0x1fu) - (uint32_t)((int32_t)(loc_30 - xi_ld8(XI_PTR(unsigned char *, edi) + (-1))) >> 0x1fu) + (loc_24 - xi_ld8(XI_PTR(unsigned char *, edi) + (0)) ^ (uint32_t)((int32_t)(loc_24 - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu)) - (uint32_t)((int32_t)(loc_24 - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu);
                        if ((int32_t)t30 >= (int32_t)ecx)
                        {
                            edx = (uint32_t)((int32_t)(loc_24 - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu);
                        }
                        else
                        {
                            edx = (uint32_t)((int32_t)(loc_24 - xi_ld8(XI_PTR(unsigned char *, edi) + (0))) >> 0x1fu);
                            esi = t30;
E_102f03ae:
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_14));
                            ecx = esi;
                            loc_2c = loc_14;
                        }
E_102f03b6:
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
                        if ((int32_t)(loc_14 + 1u) < (int32_t)arg_0x10)
                        {
                            edi = edi + 3u;
                            loc_14 = loc_14 + 1u;
                            goto L_102f037b;
                        }
                    }
E_102f03c4:
                    t31 = arg_0xc;
                    xi_st8(XI_PTR(unsigned char *, loc_20) + (0), (uint8_t)((uint8_t)loc_2c));
                    eax = loc_20;
                    ecx = (ecx & 0xffffff00u) | (uint8_t)loc_2c;
                    esi = t31;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                }
E_102f03d2:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
                if ((int32_t)(loc_c + 1u) < (int32_t)esi)
                {
                    loc_c = loc_c + 1u;
                    goto L_102f030a;
                }
            }
            else
            {
                eax = esi;
E_102f0259:
                t15 = arg_0x10;
                if ((int32_t)t15 <= 0)
                {
                    ecx = 0u;
                }
                else
                {
E_102f0262:
                    ecx = 0u;
                    edx = arg2;
L_102f0264: ;
E_102f0264:
                    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, ecx + loc_10)) < (int32_t)arg_0x10) goto L_102f028c;
L_102f0270: ;
E_102f0270:
                    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, eax + loc_10 - 1u)) >= (int32_t)arg_0x10)
                    {
                        eax = eax - 1u;
                        goto L_102f0270;
                    }
                    eax = eax - 1u;
E_102f027d:
                    esi = arg2 + eax * 3u;
                    edi = edx;
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_102f028c: ;
E_102f028c:
                    if ((int32_t)(ecx + 1u) < (int32_t)arg_0x10)
                    {
                        ecx = ecx + 1u;
                        edx = edx + 3u;
                        goto L_102f0264;
                    }
                    ecx = ecx + 1u;
                    edx = edx + 3u;
E_102f0295: ;
                }
            }
L_102f03de: ;
E_102f03de:
            xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_10));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
            *out_eax = D3DX_png_free(arg1, loc_10, (*out_eax), ecx, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t32 = (*out_edx);
            edx = t32;
E_102f03e7:
            ecx = xi_ld32(pnx_sp0 + (-68));
        }
E_102f0664:
        t72 = arg_0x10;
        arg_0xc = (uint32_t)(t72);
        esi = t72;
    }
E_102f066a:
    t73 = xi_ld32(XI_PTR(unsigned char *, arg1) + (260));
    if (t73 == 0u)
    {
E_102f0675:
        xi_st32(XI_PTR(unsigned char *, arg1) + (260), (uint32_t)(arg2));
    }
E_102f0677:
    t74 = arg_0x18;
    xi_st16(XI_PTR(unsigned char *, arg1) + (264), (uint16_t)((uint16_t)esi));
    if (t74 == 0u)
    {
        eax = arg1 + 0x104u;
    }
    else
    {
E_102f0688:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x8000u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
        *out_eax = arg1 + 0x104u;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
        t75 = D3DX_png_malloc(arg1, 0x8000u, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
E_102f0697:
        xi_st32(XI_PTR(unsigned char *, arg1) + (372), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x8000u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
        t77 = eax;
        edi = t77;
        eax = 0u;
        ecx = 0x2000u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x48u;
        t78 = D3DX_png_malloc(xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t79 = (*out_edx);
        eax = t78;
        edx = t79;
E_102f06b3:
        t80 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        t81 = arg_0xc;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        t82 = eax;
        edi = t82;
        eax = 0xffffffffu;
        ecx = 0x2000u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if ((int32_t)t81 > 0)
        {
E_102f06d0:
            ebx = arg2 + 2u;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102f06d6: ;
E_102f06d6:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            t83 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) >> 3u;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t83));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(-t83));
            t84 = xi_ld8(XI_PTR(unsigned char *, ebx) + (-1)) >> 3u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t84));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(-t84));
            t85 = -(xi_ld8(XI_PTR(unsigned char *, ebx) + (-2)) >> 3u);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t85));
            loc_1c = 0u;
            loc_14 = -t83;
            loc_20 = -t84;
            loc_28 = t85;
L_102f06ff: ;
E_102f06ff:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_1c << 0xau));
            t86 = arg_0x18;
            arg_0x18 = (uint32_t)(0u);
            xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_20));
            edi = (loc_28 ^ (uint32_t)((int32_t)loc_28 >> 0x1fu)) - (uint32_t)((int32_t)loc_28 >> 0x1fu);
            loc_30 = loc_1c << 0xau;
            loc_24 = loc_20;
L_102f071c: ;
E_102f071c:
            t87 = edi + (loc_24 ^ (uint32_t)((int32_t)loc_24 >> 0x1fu)) - (uint32_t)((int32_t)loc_24 >> 0x1fu);
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t87));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
            if ((int32_t)edi > (int32_t)((loc_24 ^ (uint32_t)((int32_t)loc_24 >> 0x1fu)) - (uint32_t)((int32_t)loc_24 >> 0x1fu)))
            {
                loc_34 = t87;
                loc_10 = edi;
            }
            else
            {
                eax = (loc_24 ^ (uint32_t)((int32_t)loc_24 >> 0x1fu)) - (uint32_t)((int32_t)loc_24 >> 0x1fu);
                loc_34 = t87;
E_102f0731:
                xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
                loc_10 = eax;
            }
E_102f0734:
            t88 = arg_0x10;
            t89 = arg_0x18;
            arg_0x10 = (uint32_t)(0u);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_14));
            ecx = t89 << 5u | loc_30;
            loc_c = loc_14;
L_102f0747: ;
E_102f0747:
            if ((int32_t)loc_10 > (int32_t)((loc_c ^ (uint32_t)((int32_t)loc_c >> 0x1fu)) - (uint32_t)((int32_t)loc_c >> 0x1fu)))
            {
                eax = (loc_c ^ (uint32_t)((int32_t)loc_c >> 0x1fu)) - (uint32_t)((int32_t)loc_c >> 0x1fu);
                edx = loc_10;
                esi = arg_0x10 | ecx;
            }
            else
            {
                eax = (loc_c ^ (uint32_t)((int32_t)loc_c >> 0x1fu)) - (uint32_t)((int32_t)loc_c >> 0x1fu);
                esi = arg_0x10 | ecx;
E_102f075c:
                edx = eax;
            }
E_102f075e:
            if ((int32_t)(eax + edx + loc_34) >= (int32_t)xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-44)))))
            {
                edx = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-44))));
            }
            else
            {
                eax = eax + edx + loc_34;
E_102f076e:
                t90 = xi_ld32(pnx_sp0 + (-44));
                xi_st8(XI_PTR(unsigned char *, esi + t90), (uint8_t)((uint8_t)eax));
                t91 = xi_ld8(pnx_sp0 + (-24));
                xi_st8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, arg1) + (372))), (uint8_t)((uint8_t)t91));
                edx = (t90 & 0xffffff00u) | t91;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
E_102f0783:
            t92 = arg_0x10;
            arg_0x10 = (uint32_t)(t92 + 1u);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
            t93 = arg_0x10;
            if ((int32_t)t93 < 32)
            {
                loc_c = loc_c + 1u;
                goto L_102f0747;
            }
E_102f078f:
            t94 = arg_0x18;
            arg_0x18 = (uint32_t)(t94 + 1u);
            xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 + 1u));
            t95 = arg_0x18;
            if ((int32_t)t95 < 32)
            {
                loc_24 = loc_24 + 1u;
                goto L_102f071c;
            }
E_102f079b:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c + 1u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 + 1u));
            if ((int32_t)(loc_1c + 1u) < 32)
            {
                loc_1c = loc_1c + 1u;
                loc_28 = loc_28 + 1u;
                goto L_102f06ff;
            }
            loc_1c = loc_1c + 1u;
E_102f07ab:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18 + 1u));
            if ((int32_t)(loc_18 + 1u) < (int32_t)arg_0xc)
            {
                ebx = ebx + 3u;
                loc_18 = loc_18 + 1u;
                goto L_102f06d6;
            }
            eax = loc_18 + 1u;
        }
E_102f07bd:
        t96 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t96));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
        t97 = D3DX_png_free(arg1, t96, (*out_eax), ecx, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t98 = (*out_edx);
        eax = t97;
        edx = t98;
E_102f07c8: ;
    }
E_102f07ca:
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_102f01f7: ;
E_102f01f7:
    goto L_102f01fa;
}
