/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dea10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "huffman_debug_dump_buffer_table_100dea10.h"
#include "bitstream_get_bit_100df680.h"
#include "bitstream_put_bit_100df6a0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10314d95_10314d95.h"

uint32_t huffman_debug_dump_buffer_table(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2ff0;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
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
    uint32_t t99;
    switch (pnx_entry)
    {
    case 0x100dea4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12284)); in_esi = xi_ld32(pnx_sp0 + (-12280)); in_ebp = xi_ld32(pnx_sp0 + (-12276)); *out_ebp = xi_ld32(pnx_sp0 + (-12276)); *out_edi = xi_ld32(pnx_sp0 + (-12284)); *out_esi = xi_ld32(pnx_sp0 + (-12280)); goto E_100dea4d;
    case 0x100dea70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12284)); in_esi = xi_ld32(pnx_sp0 + (-12280)); in_ebp = xi_ld32(pnx_sp0 + (-12276)); *out_ebp = xi_ld32(pnx_sp0 + (-12276)); *out_edi = xi_ld32(pnx_sp0 + (-12284)); *out_esi = xi_ld32(pnx_sp0 + (-12280)); goto E_100dea70;
    case 0x100dea7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12284)); in_esi = xi_ld32(pnx_sp0 + (-12280)); in_ebp = xi_ld32(pnx_sp0 + (-12276)); *out_ebp = xi_ld32(pnx_sp0 + (-12276)); *out_edi = xi_ld32(pnx_sp0 + (-12284)); *out_esi = xi_ld32(pnx_sp0 + (-12280)); goto E_100dea7c;
    case 0x100dea91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12284)); in_esi = xi_ld32(pnx_sp0 + (-12280)); in_ebp = xi_ld32(pnx_sp0 + (-12276)); *out_ebp = xi_ld32(pnx_sp0 + (-12276)); *out_edi = xi_ld32(pnx_sp0 + (-12284)); *out_esi = xi_ld32(pnx_sp0 + (-12280)); goto E_100dea91;
    case 0x100deab2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100deab2;
    case 0x100deaceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100deace;
    case 0x100deadeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deade;
    case 0x100deaefu: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deaef;
    case 0x100deaf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deaf6;
    case 0x100deafdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deafd;
    case 0x100deb05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deb05;
    case 0x100deb0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deb0b;
    case 0x100deb17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deb17;
    case 0x100deb1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deb1d;
    case 0x100deb24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deb24;
    case 0x100deb30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deb30;
    case 0x100deb32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deb32;
    case 0x100deb3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deb3e;
    case 0x100deb45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deb45;
    case 0x100debb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100debb7;
    case 0x100debc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100debc8;
    case 0x100debd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100debd3;
    case 0x100debe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100debe5;
    case 0x100debeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100debee;
    case 0x100debfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100debfc;
    case 0x100debfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100debfe;
    case 0x100dec02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100dec02;
    case 0x100dec0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100dec0d;
    case 0x100dec2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100dec2d;
    case 0x100dec55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100dec55;
    case 0x100dec77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100dec77;
    case 0x100deca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deca7;
    case 0x100decd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100decd0;
    case 0x100decf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100decf4;
    case 0x100ded0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100ded0d;
    case 0x100ded4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100ded4a;
    case 0x100ded72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100ded72;
    case 0x100dee2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100dee2c;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12276), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12280), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12284), (uint32_t)(in_edi));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-12268));
    eax = 0u;
    ecx = 0x100u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-11244));
    ecx = 0x100u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-12272), (uint32_t)(0x100u));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-10204));
    ecx = 0u;
    edx = in_edx;
L_100dea4d: ;
    E_100dea4d: ;
    xi_st32(XI_PTR(unsigned char *, eax - 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax - 0x10u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax - 4u), (uint8_t)((uint8_t)((uint8_t)ecx + 0x80u)));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2 + ecx * 4u));
    xi_st32(XI_PTR(unsigned char *, eax - 0xcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t1 + 1u));
    if (ecx + 1u < 0x100u)
    {
        eax = eax + 0x14u;
        ecx = ecx + 1u;
        edx = t1 + 1u;
        goto L_100dea4d;
    }
    edx = t1 + 1u;
    E_100dea70: ;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-5092));
    ecx = 0xffu;
L_100dea7c: ;
    E_100dea7c: ;
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax - 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 0x14u;
        ecx = ecx - 1u;
        goto L_100dea7c;
    }
    eax = eax + 0x14u;
    ecx = ecx - 1u;
    E_100dea91: ;
    xi_st32(pnx_sp0 + (-12288), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361d24u));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361d10u));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-12284), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12280), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t2 = (fn_1031201e(0x10361d10u, 0x10361d24u, (pnx_sp0_src - 0x300cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    edx = t3;
    ebx = 0x100u;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-10208));
    edi = t2;
L_100deab2: ;
    E_100deab2: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi))));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(0x10361d08u));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_eax = t4;
    *out_ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi));
    t5 = xi_ld8(XI_PTR(unsigned char *, esi));
    { xi_st32(pnx_sp0 + (-12296), (uint32_t)((uint32_t)(int8_t)t5)); xi_st32(pnx_sp0 + (-12292), (uint32_t)(t4)); xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); t6 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), edi, 0x10361d08u, (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x3014u), &pnx_callee_eax, out_ecx, out_edx); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (ebx != 1u)
    {
        edx = t8;
        ebx = ebx - 1u;
        esi = esi + 0x14u;
        goto L_100deab2;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    E_100deace: ;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(edi));
    *out_edi = edi;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_edi), edx, (pnx_sp0_src - 0x3008u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-5100));
    ebp = 0x100u;
    loc_2ff0 = xi_ld32(pnx_sp0 + (-12272));
L_100deade: ;
    E_100deade: ;
    if (ebp == 0u)
    {
        ecx = 0x3e8u;
        goto L_100debb7;
    }
    E_100deaef: ;
    eax = 0x3e8u;
    ecx = 0x3e8u;
    ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-10204));
    esi = 0u;
L_100deaf6: ;
    E_100deaf6: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx)) != 0xffffffffu)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, ebx));
    E_100deafd: ;
        if (ecx != 0x3e8u)
        {
    E_100deb0b: ;
            if ((int32_t)edi >= (int32_t)xi_ld32(XI_PTR(unsigned char *, ecx * 0x14u + pnx_sp0_src - 0x27dcu)))
            {
    E_100deb1d: ;
                if (eax == 0x3e8u) goto L_100deb30;
    E_100deb24: ;
                if ((int32_t)edi >= (int32_t)xi_ld32(XI_PTR(unsigned char *, eax * 0x14u + pnx_sp0_src - 0x27dcu))) goto L_100deb32;
L_100deb30: ;
    E_100deb30: ;
                eax = esi;
            }
            else
            {
    E_100deb17: ;
                eax = ecx;
                ecx = esi;
            }
        }
        else
        {
    E_100deb05: ;
            eax = ecx;
            ecx = esi;
        }
    }
L_100deb32: ;
    E_100deb32: ;
    if (esi + 1u < loc_2ff0)
    {
        ebx = ebx + 0x14u;
        esi = esi + 1u;
        goto L_100deaf6;
    }
    ebp = loc_2ff0;
    E_100deb3e: ;
    if (eax == 0x3e8u) goto L_100debb7;
    E_100deb45: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx * 0x14u + pnx_sp0_src - 0x27dcu));
    t10 = xi_ld32(XI_PTR(unsigned char *, eax * 0x14u + pnx_sp0_src - 0x27dcu));
    xi_st8(XI_PTR(unsigned char *, edx + 0xcu), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx + 0x10u), (uint32_t)(t10 + t9));
    t11 = ecx * 0x14u + pnx_sp0_src - 0x27ecu;
    xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(t11));
    xi_st8(XI_PTR(unsigned char *, ecx * 0x14u + pnx_sp0_src - 0x27dfu), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx * 0x14u + pnx_sp0_src - 0x27dcu), (uint32_t)(0xffffffffu));
    t12 = eax * 0x14u + pnx_sp0_src - 0x27ecu;
    xi_st32(XI_PTR(unsigned char *, edx + 4u), (uint32_t)(t12));
    xi_st8(XI_PTR(unsigned char *, eax * 0x14u + pnx_sp0_src - 0x27dfu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, eax * 0x14u + pnx_sp0_src - 0x27dcu), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, ecx * 0x14u + pnx_sp0_src - 0x27e4u), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, eax * 0x14u + pnx_sp0_src - 0x27e4u), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-12272), (uint32_t)(ebp + 1u));
    edx = edx + 0x14u;
    loc_2ff0 = ebp + 1u;
    ebp = ebp + 1u;
    goto L_100deade;
L_100debb7: ;
    E_100debb7: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx * 0x14u + pnx_sp0_src - 0x27ecu)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx * 0x14u + pnx_sp0_src - 0x27ecu));
        goto L_100debe5;
    }
    eax = ecx * 0x14u;
    E_100debc8: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x27e8u)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x27e8u));
        goto L_100debe5;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x27e8u));
    E_100debd3: ;
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x2becu), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x2fecu), (uint32_t)(1u));
    eax = 1u;
L_100dec55: ;
    E_100dec55: ;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361d04u));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361d10u));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); xi_st32(pnx_sp0 + (-12280), (uint32_t)(xi_ld32(pnx_sp0 + (-12280)))); pnx_callee_eax = (*out_eax); t18 = (fn_1031201e(0x10361d10u, 0x10361d04u, (pnx_sp0_src - 0x300cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-12272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-10208))));
    ebx = xi_ld32(pnx_sp0 + (-12288));
    ebp = 0u;
    edi = t18;
    loc_2ff0 = (uint32_t)(pnx_sp0_src + (uint32_t)(-10208));
L_100dec77: ;
    E_100dec77: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2becu));
    xi_st32(pnx_sp0 + (-12288), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2fecu));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, loc_2ff0))));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(0x10361cf8u));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_ecx = loc_2ff0;
    t21 = xi_ld8(XI_PTR(unsigned char *, loc_2ff0));
    { xi_st32(pnx_sp0 + (-12296), (uint32_t)((uint32_t)(int8_t)t21)); xi_st32(pnx_sp0 + (-12292), (uint32_t)(t20)); xi_st32(pnx_sp0 + (-12288), (uint32_t)(t19)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), edi, 0x10361cf8u, (*out_ebx), (*out_edi), (uint32_t)(int8_t)t21, (*out_esi), (pnx_sp0_src - 0x3014u), &pnx_callee_eax, out_ecx, out_edx); }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2becu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2becu));
        ecx = t22;
        edx = t23;
        loc_2ff0 = xi_ld32(pnx_sp0 + (-12272));
        goto L_100decd0;
    }
    ecx = t22;
    edx = t23;
    esi = 0u;
    loc_2ff0 = xi_ld32(pnx_sp0 + (-12272));
L_100deca7: ;
    E_100deca7: ;
    xi_st32(pnx_sp0 + (-12288), (uint32_t)(esi));
    t24 = ebp + pnx_sp0_src - 0x2fecu;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(t24));
    *out_eax = t24;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t25 = (bitstream_get_bit(t24, esi, &pnx_callee_eax), pnx_callee_eax); }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-12296), (uint32_t)((uint32_t)(int8_t)t25));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_ecx = t26;
    { xi_st32(pnx_sp0 + (-12296), (uint32_t)((uint32_t)(int8_t)t25)); xi_st32(pnx_sp0 + (-12292), (uint32_t)(xi_ld32(pnx_sp0 + (-12292)))); xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), edi, 0x10361cf4u, (*out_ebx), (*out_edi), t27, (*out_esi), (pnx_sp0_src - 0x3014u), &pnx_callee_eax, out_ecx, out_edx); }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (esi + 1u < xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2becu)))
    {
        ecx = t28;
        edx = t29;
        esi = esi + 1u;
        loc_2ff0 = xi_ld32(pnx_sp0 + (-12272));
        goto L_100deca7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2becu));
    ecx = t28;
    edx = t29;
    loc_2ff0 = xi_ld32(pnx_sp0 + (-12272));
L_100decd0: ;
    E_100decd0: ;
    xi_st32(pnx_sp0 + (-12288), (uint32_t)(0x10350e4cu));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); xi_st32(pnx_sp0 + (-12280), (uint32_t)(xi_ld32(pnx_sp0 + (-12280)))); xi_st32(pnx_sp0 + (-12276), (uint32_t)(xi_ld32(pnx_sp0 + (-12276)))); t30 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), edi, 0x10350e4cu, (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x3008u), &pnx_callee_eax, out_ecx, out_edx); }
    t31 = (*out_ecx);
    t32 = xi_ld32(pnx_sp0 + (-12272)) + 0x14u;
    xi_st32(pnx_sp0 + (-12272), (uint32_t)(t32));
    if (ebp + 4u < 0x400u)
    {
        ebp = ebp + 4u;
        loc_2ff0 = t32;
        goto L_100dec77;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
    E_100decf4: ;
    xi_st32(pnx_sp0 + (-12288), (uint32_t)(edi));
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); xi_st32(pnx_sp0 + (-12280), (uint32_t)(xi_ld32(pnx_sp0 + (-12280)))); t33 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_edi), edx, (pnx_sp0_src - 0x3004u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
    ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-10208));
    esi = 0u;
L_100ded0d: ;
    E_100ded0d: ;
    xi_st32(pnx_sp0 + (-12288), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(ebp));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); xi_st32(pnx_sp0 + (-12280), (uint32_t)(xi_ld32(pnx_sp0 + (-12280)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t36 = (fn_103122d6(ebp, 1u, 1u, arg1, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3010u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12312), (uint32_t)(4u));
    t38 = esi + pnx_sp0_src - 0x2fecu;
    xi_st32(pnx_sp0 + (-12316), (uint32_t)(t38));
    *out_ecx = t38;
    { xi_st32(pnx_sp0 + (-12300), (uint32_t)(xi_ld32(pnx_sp0 + (-12300)))); xi_st32(pnx_sp0 + (-12296), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); *out_edx = t37; t39 = (fn_103122d6(t38, 4u, 1u, arg1, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3020u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t40 = (*out_ecx);
    xi_st32(pnx_sp0 + (-12320), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12324), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12328), (uint32_t)(4u));
    t41 = esi + pnx_sp0_src - 0x2becu;
    xi_st32(pnx_sp0 + (-12332), (uint32_t)(t41));
    *out_ecx = t40;
    { xi_st32(pnx_sp0 + (-12316), (uint32_t)(xi_ld32(pnx_sp0 + (-12316)))); xi_st32(pnx_sp0 + (-12312), (uint32_t)(4u)); pnx_callee_eax = (*out_eax); *out_edx = t41; t42 = (fn_103122d6(t41, 4u, 1u, arg1, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3030u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (esi + 4u < 0x400u)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
        ebp = ebp + 0x14u;
        esi = esi + 4u;
        goto L_100ded0d;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
    E_100ded4a: ;
    xi_st32(pnx_sp0 + (-12288), (uint32_t)(0x10361d04u));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361d10u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); xi_st32(pnx_sp0 + (-12280), (uint32_t)(xi_ld32(pnx_sp0 + (-12280)))); xi_st32(pnx_sp0 + (-12276), (uint32_t)(xi_ld32(pnx_sp0 + (-12276)))); pnx_callee_eax = (*out_eax); t45 = (fn_1031201e(0x10361d10u, 0x10361d04u, (pnx_sp0_src - 0x3008u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361cd8u));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(t45));
    *out_ebx = ebx;
    *out_ecx = t46;
    { xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361d10u)); xi_st32(pnx_sp0 + (-12288), (uint32_t)(0x10361d04u)); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t45, 0x10361cd8u, (*out_ebx), (*out_edi), t47, (*out_esi), (pnx_sp0_src - 0x3010u), &pnx_callee_eax, out_ecx, out_edx); }
    t48 = (*out_ecx);
    t49 = (*out_edx);
    ecx = t48;
    edx = t49;
    ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-10208));
    esi = t45;
    edi = 0u;
L_100ded72: ;
    E_100ded72: ;
    xi_st32(pnx_sp0 + (-12288), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp))));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp));
    t50 = xi_ld8(XI_PTR(unsigned char *, ebp));
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)((uint32_t)(int8_t)t50)); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); xi_st32(pnx_sp0 + (-12280), (uint32_t)(xi_ld32(pnx_sp0 + (-12280)))); t51 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x300cu), &pnx_callee_eax, out_ecx, out_edx); }
    t52 = (*out_edx);
    t53 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2fecu));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(t53));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t53;
    { xi_st32(pnx_sp0 + (-12300), (uint32_t)(t53)); xi_st32(pnx_sp0 + (-12296), (uint32_t)(xi_ld32(pnx_sp0 + (-12296)))); xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361cf4u)); t54 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t52, (*out_esi), (pnx_sp0_src - 0x3018u), &pnx_callee_eax, out_ecx, out_edx); }
    t55 = (*out_ecx);
    t56 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2febu));
    xi_st32(pnx_sp0 + (-12312), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-12316), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12320), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t55;
    { xi_st32(pnx_sp0 + (-12312), (uint32_t)(t56)); xi_st32(pnx_sp0 + (-12308), (uint32_t)(xi_ld32(pnx_sp0 + (-12308)))); xi_st32(pnx_sp0 + (-12304), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t56, (*out_esi), (pnx_sp0_src - 0x3024u), &pnx_callee_eax, out_ecx, out_edx); }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    t59 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2feau));
    xi_st32(pnx_sp0 + (-12324), (uint32_t)(t59));
    xi_st32(pnx_sp0 + (-12328), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12332), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t59;
    { xi_st32(pnx_sp0 + (-12324), (uint32_t)(t59)); xi_st32(pnx_sp0 + (-12320), (uint32_t)(xi_ld32(pnx_sp0 + (-12320)))); xi_st32(pnx_sp0 + (-12316), (uint32_t)(0x10361cf4u)); t60 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t58, (*out_esi), (pnx_sp0_src - 0x3030u), &pnx_callee_eax, out_ecx, out_edx); }
    t61 = (*out_edx);
    t62 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2fe9u));
    xi_st32(pnx_sp0 + (-12336), (uint32_t)(t62));
    xi_st32(pnx_sp0 + (-12340), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12344), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t62;
    { xi_st32(pnx_sp0 + (-12336), (uint32_t)(t62)); xi_st32(pnx_sp0 + (-12332), (uint32_t)(xi_ld32(pnx_sp0 + (-12332)))); xi_st32(pnx_sp0 + (-12328), (uint32_t)(0x10361cf4u)); t63 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t61, (*out_esi), (pnx_sp0_src - 0x303cu), &pnx_callee_eax, out_ecx, out_edx); }
    t64 = (*out_ecx);
    t65 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2becu));
    xi_st32(pnx_sp0 + (-12348), (uint32_t)(t65));
    xi_st32(pnx_sp0 + (-12352), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12356), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t64;
    { xi_st32(pnx_sp0 + (-12348), (uint32_t)(t65)); xi_st32(pnx_sp0 + (-12344), (uint32_t)(xi_ld32(pnx_sp0 + (-12344)))); xi_st32(pnx_sp0 + (-12340), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t65, (*out_esi), (pnx_sp0_src - 0x3048u), &pnx_callee_eax, out_ecx, out_edx); }
    t66 = (*out_ecx);
    t67 = (*out_edx);
    t68 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2bebu));
    xi_st32(pnx_sp0 + (-12288), (uint32_t)(t68));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t68;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(t68)); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); xi_st32(pnx_sp0 + (-12280), (uint32_t)(xi_ld32(pnx_sp0 + (-12280)))); t69 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t67, (*out_esi), (pnx_sp0_src - 0x300cu), &pnx_callee_eax, out_ecx, out_edx); }
    t70 = (*out_edx);
    t71 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2beau));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t71;
    { xi_st32(pnx_sp0 + (-12300), (uint32_t)(t71)); xi_st32(pnx_sp0 + (-12296), (uint32_t)(xi_ld32(pnx_sp0 + (-12296)))); xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361cf4u)); t72 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t70, (*out_esi), (pnx_sp0_src - 0x3018u), &pnx_callee_eax, out_ecx, out_edx); }
    t73 = (*out_ecx);
    t74 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2be9u));
    xi_st32(pnx_sp0 + (-12312), (uint32_t)(t74));
    xi_st32(pnx_sp0 + (-12316), (uint32_t)(0x10361cd0u));
    xi_st32(pnx_sp0 + (-12320), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t73;
    { xi_st32(pnx_sp0 + (-12312), (uint32_t)(t74)); xi_st32(pnx_sp0 + (-12308), (uint32_t)(xi_ld32(pnx_sp0 + (-12308)))); xi_st32(pnx_sp0 + (-12304), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cd0u, (*out_ebx), (*out_edi), t74, (*out_esi), (pnx_sp0_src - 0x3024u), &pnx_callee_eax, out_ecx, out_edx); }
    t75 = (*out_ecx);
    t76 = (*out_edx);
    if (edi + 1u < 0xffu)
    {
        ecx = t75;
        edx = t76;
        ebp = ebp + 0x14u;
        edi = edi + 1u;
        goto L_100ded72;
    }
    edx = t76;
    edi = edi + 1u;
    E_100dee2c: ;
    t77 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 0x14u + pnx_sp0_src - 0x27e0u));
    xi_st32(pnx_sp0 + (-12288), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = edi * 5u;
    *out_ecx = t77;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(t77)); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); xi_st32(pnx_sp0 + (-12280), (uint32_t)(xi_ld32(pnx_sp0 + (-12280)))); t78 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x300cu), &pnx_callee_eax, out_ecx, out_edx); }
    t79 = (*out_ecx);
    t80 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2fecu));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(t80));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t79;
    { xi_st32(pnx_sp0 + (-12300), (uint32_t)(t80)); xi_st32(pnx_sp0 + (-12296), (uint32_t)(xi_ld32(pnx_sp0 + (-12296)))); xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t80, (*out_esi), (pnx_sp0_src - 0x3018u), &pnx_callee_eax, out_ecx, out_edx); }
    t81 = (*out_ecx);
    t82 = (*out_edx);
    t83 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2febu));
    xi_st32(pnx_sp0 + (-12312), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-12316), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12320), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t83;
    { xi_st32(pnx_sp0 + (-12312), (uint32_t)(t83)); xi_st32(pnx_sp0 + (-12308), (uint32_t)(xi_ld32(pnx_sp0 + (-12308)))); xi_st32(pnx_sp0 + (-12304), (uint32_t)(0x10361cf4u)); t84 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t82, (*out_esi), (pnx_sp0_src - 0x3024u), &pnx_callee_eax, out_ecx, out_edx); }
    t85 = (*out_edx);
    t86 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2feau));
    xi_st32(pnx_sp0 + (-12324), (uint32_t)(t86));
    xi_st32(pnx_sp0 + (-12328), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12332), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t86;
    { xi_st32(pnx_sp0 + (-12324), (uint32_t)(t86)); xi_st32(pnx_sp0 + (-12320), (uint32_t)(xi_ld32(pnx_sp0 + (-12320)))); xi_st32(pnx_sp0 + (-12316), (uint32_t)(0x10361cf4u)); t87 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t85, (*out_esi), (pnx_sp0_src - 0x3030u), &pnx_callee_eax, out_ecx, out_edx); }
    t88 = (*out_ecx);
    t89 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2fe9u));
    xi_st32(pnx_sp0 + (-12336), (uint32_t)(t89));
    xi_st32(pnx_sp0 + (-12340), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12344), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t88;
    { xi_st32(pnx_sp0 + (-12336), (uint32_t)(t89)); xi_st32(pnx_sp0 + (-12332), (uint32_t)(xi_ld32(pnx_sp0 + (-12332)))); xi_st32(pnx_sp0 + (-12328), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t89, (*out_esi), (pnx_sp0_src - 0x303cu), &pnx_callee_eax, out_ecx, out_edx); }
    t90 = (*out_ecx);
    t91 = (*out_edx);
    t92 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2becu));
    xi_st32(pnx_sp0 + (-12348), (uint32_t)(t92));
    xi_st32(pnx_sp0 + (-12352), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12356), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t92;
    { xi_st32(pnx_sp0 + (-12348), (uint32_t)(t92)); xi_st32(pnx_sp0 + (-12344), (uint32_t)(xi_ld32(pnx_sp0 + (-12344)))); xi_st32(pnx_sp0 + (-12340), (uint32_t)(0x10361cf4u)); t93 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t91, (*out_esi), (pnx_sp0_src - 0x3048u), &pnx_callee_eax, out_ecx, out_edx); }
    t94 = (*out_edx);
    t95 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2bebu));
    xi_st32(pnx_sp0 + (-12288), (uint32_t)(t95));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t95;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(t95)); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); xi_st32(pnx_sp0 + (-12280), (uint32_t)(xi_ld32(pnx_sp0 + (-12280)))); t96 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t94, (*out_esi), (pnx_sp0_src - 0x300cu), &pnx_callee_eax, out_ecx, out_edx); }
    t97 = (*out_ecx);
    t98 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2beau));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(t98));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t97;
    { xi_st32(pnx_sp0 + (-12300), (uint32_t)(t98)); xi_st32(pnx_sp0 + (-12296), (uint32_t)(xi_ld32(pnx_sp0 + (-12296)))); xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t98, (*out_esi), (pnx_sp0_src - 0x3018u), &pnx_callee_eax, out_ecx, out_edx); }
    t99 = (*out_ecx);
    t100 = (*out_edx);
    t101 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2be9u));
    xi_st32(pnx_sp0 + (-12312), (uint32_t)(t101));
    xi_st32(pnx_sp0 + (-12316), (uint32_t)(0x10361cc8u));
    xi_st32(pnx_sp0 + (-12320), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t101;
    *out_ecx = t99;
    { xi_st32(pnx_sp0 + (-12312), (uint32_t)(t101)); xi_st32(pnx_sp0 + (-12308), (uint32_t)(xi_ld32(pnx_sp0 + (-12308)))); xi_st32(pnx_sp0 + (-12304), (uint32_t)(0x10361cf4u)); t102 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cc8u, (*out_ebx), (*out_edi), t100, (*out_esi), (pnx_sp0_src - 0x3024u), &pnx_callee_eax, out_ecx, out_edx); }
    t103 = (*out_ecx);
    t104 = (*out_edx);
    xi_st32(pnx_sp0 + (-12324), (uint32_t)(esi));
    *out_edi = edi;
    { xi_st32(pnx_sp0 + (-12320), (uint32_t)(xi_ld32(pnx_sp0 + (-12320)))); xi_st32(pnx_sp0 + (-12316), (uint32_t)(0x10361cc8u)); fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_edi), t104, (pnx_sp0_src - 0x3028u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    t105 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12280));
    *out_edi = xi_ld32(pnx_sp0 + (-12284));
    *out_ebp = xi_ld32(pnx_sp0 + (-12276));
    *out_edx = t105;
    return 1u;
L_100debe5: ;
    E_100debe5: ;
    ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-10212));
    edi = 0u;
L_100debee: ;
    E_100debee: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx)) == 0u)
    {
        esi = 0x20u;
    }
    else
    {
        eax = ebx - 8u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx));
    E_100debfc: ;
        ebp = ebx;
        esi = 0x20u;
L_100debfe: ;
    E_100debfe: ;
        if (esi == 0u)
        {
    E_100dec02: ;
            xi_st32(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x2becu), (uint32_t)(0x2710u));
        }
    E_100dec0d: ;
        t13 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xdu));
        xi_st32(pnx_sp0 + (-12292), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-12296), (uint32_t)(esi - 1u));
        t14 = edi + pnx_sp0_src - 0x2fecu;
        xi_st32(pnx_sp0 + (-12300), (uint32_t)(t14));
        *out_ebx = ebx;
        bitstream_put_bit(t14, esi - 1u, t13);
        t15 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp)) + 8u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp)) + 8u));
            edx = t15;
            ebp = xi_ld32(XI_PTR(unsigned char *, ebp)) + 8u;
            esi = esi - 1u;
            goto L_100debfe;
        }
        edx = t15;
        esi = esi - 1u;
    }
    E_100dec2d: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x2fecu));
    xi_st32(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x2becu), (uint32_t)(0x20u - esi));
    t17 = t16 >> (esi & 0x1fu);
    xi_st32(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x2fecu), (uint32_t)(t17));
    if (edi + 4u < 0x400u)
    {
        ebx = ebx + 0x14u;
        edi = edi + 4u;
        goto L_100debee;
    }
    eax = 0x20u - esi;
    ecx = esi;
    goto L_100dec55;
    return 0u;
}
