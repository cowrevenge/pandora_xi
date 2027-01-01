/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100def30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "huffman_debug_dump_table_file_100def30.h"
#include "bitstream_get_bit_100df680.h"
#include "bitstream_put_bit_100df6a0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10314d95_10314d95.h"

uint32_t huffman_debug_dump_table_file(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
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
    case 0x100def6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12288)); in_esi = xi_ld32(pnx_sp0 + (-12284)); in_ebp = xi_ld32(pnx_sp0 + (-12280)); in_ebx = xi_ld32(pnx_sp0 + (-12276)); *out_ebp = xi_ld32(pnx_sp0 + (-12280)); *out_ebx = xi_ld32(pnx_sp0 + (-12276)); *out_edi = xi_ld32(pnx_sp0 + (-12288)); *out_esi = xi_ld32(pnx_sp0 + (-12284)); goto E_100def6e;
    case 0x100def91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12288)); in_esi = xi_ld32(pnx_sp0 + (-12284)); in_ebp = xi_ld32(pnx_sp0 + (-12280)); in_ebx = xi_ld32(pnx_sp0 + (-12276)); *out_ebp = xi_ld32(pnx_sp0 + (-12280)); *out_ebx = xi_ld32(pnx_sp0 + (-12276)); *out_edi = xi_ld32(pnx_sp0 + (-12288)); *out_esi = xi_ld32(pnx_sp0 + (-12284)); goto E_100def91;
    case 0x100def9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12288)); in_esi = xi_ld32(pnx_sp0 + (-12284)); in_ebp = xi_ld32(pnx_sp0 + (-12280)); in_ebx = xi_ld32(pnx_sp0 + (-12276)); *out_ebp = xi_ld32(pnx_sp0 + (-12280)); *out_ebx = xi_ld32(pnx_sp0 + (-12276)); *out_edi = xi_ld32(pnx_sp0 + (-12288)); *out_esi = xi_ld32(pnx_sp0 + (-12284)); goto E_100def9d;
    case 0x100defb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12288)); in_esi = xi_ld32(pnx_sp0 + (-12284)); in_ebp = xi_ld32(pnx_sp0 + (-12280)); in_ebx = xi_ld32(pnx_sp0 + (-12276)); *out_ebp = xi_ld32(pnx_sp0 + (-12280)); *out_ebx = xi_ld32(pnx_sp0 + (-12276)); *out_edi = xi_ld32(pnx_sp0 + (-12288)); *out_esi = xi_ld32(pnx_sp0 + (-12284)); goto E_100defb2;
    case 0x100defd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100defd2;
    case 0x100defeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100defee;
    case 0x100deffeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100deffe;
    case 0x100df00fu: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df00f;
    case 0x100df016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df016;
    case 0x100df01du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df01d;
    case 0x100df025u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df025;
    case 0x100df02bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df02b;
    case 0x100df037u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df037;
    case 0x100df03du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df03d;
    case 0x100df044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df044;
    case 0x100df050u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df050;
    case 0x100df052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df052;
    case 0x100df05eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df05e;
    case 0x100df065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df065;
    case 0x100df0d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df0d7;
    case 0x100df0e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df0e8;
    case 0x100df0f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df0f3;
    case 0x100df105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df105;
    case 0x100df10eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df10e;
    case 0x100df11cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df11c;
    case 0x100df11eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df11e;
    case 0x100df122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df122;
    case 0x100df12du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df12d;
    case 0x100df14du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df14d;
    case 0x100df175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df175;
    case 0x100df196u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df196;
    case 0x100df1c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df1c6;
    case 0x100df1efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df1ef;
    case 0x100df213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df213;
    case 0x100df236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df236;
    case 0x100df273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df273;
    case 0x100df2a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df2a1;
    case 0x100df35au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2ff0 = xi_ld32(pnx_sp0 + (-12272)); goto E_100df35a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12276), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12280), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12284), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12288), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12272), (uint32_t)(0x100u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-12268));
    eax = 0u;
    ecx = 0x100u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-11244));
    ecx = 0x100u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-10204));
    ecx = 0u;
    edx = in_edx;
L_100def6e: ;
    E_100def6e: ;
    xi_st32(XI_PTR(unsigned char *, eax - 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax - 0x10u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax - 4u), (uint8_t)((uint8_t)((uint8_t)ecx + 0x80u)));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + ecx * 4u));
    xi_st32(XI_PTR(unsigned char *, eax - 0xcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t1 + 1u));
    if (ecx + 1u < 0x100u)
    {
        eax = eax + 0x14u;
        ecx = ecx + 1u;
        edx = t1 + 1u;
        goto L_100def6e;
    }
    edx = t1 + 1u;
    E_100def91: ;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-5092));
    ecx = 0xffu;
L_100def9d: ;
    E_100def9d: ;
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax - 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax - 4u), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 0x14u;
        ecx = ecx - 1u;
        goto L_100def9d;
    }
    eax = eax + 0x14u;
    ecx = ecx - 1u;
    E_100defb2: ;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361d24u));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361d10u));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12284), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12280), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); t2 = (fn_1031201e(0x10361d10u, 0x10361d24u, (pnx_sp0_src - 0x300cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    edx = t3;
    ebx = 0x100u;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-10208));
    edi = t2;
L_100defd2: ;
    E_100defd2: ;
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
        goto L_100defd2;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    ebx = ebx - 1u;
    E_100defee: ;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(edi));
    *out_edi = edi;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_edi), edx, (pnx_sp0_src - 0x3008u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-5100));
    ebp = 0x100u;
    loc_2ff0 = xi_ld32(pnx_sp0 + (-12272));
L_100deffe: ;
    E_100deffe: ;
    if (ebp == 0u)
    {
        ecx = 0x3e8u;
        goto L_100df0d7;
    }
    E_100df00f: ;
    eax = 0x3e8u;
    ecx = 0x3e8u;
    ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-10204));
    esi = 0u;
L_100df016: ;
    E_100df016: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx)) != 0xffffffffu)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, ebx));
    E_100df01d: ;
        if (ecx != 0x3e8u)
        {
    E_100df02b: ;
            if ((int32_t)edi >= (int32_t)xi_ld32(XI_PTR(unsigned char *, ecx * 0x14u + pnx_sp0_src - 0x27dcu)))
            {
    E_100df03d: ;
                if (eax == 0x3e8u) goto L_100df050;
    E_100df044: ;
                if ((int32_t)edi >= (int32_t)xi_ld32(XI_PTR(unsigned char *, eax * 0x14u + pnx_sp0_src - 0x27dcu))) goto L_100df052;
L_100df050: ;
    E_100df050: ;
                eax = esi;
            }
            else
            {
    E_100df037: ;
                eax = ecx;
                ecx = esi;
            }
        }
        else
        {
    E_100df025: ;
            eax = ecx;
            ecx = esi;
        }
    }
L_100df052: ;
    E_100df052: ;
    if (esi + 1u < loc_2ff0)
    {
        ebx = ebx + 0x14u;
        esi = esi + 1u;
        goto L_100df016;
    }
    ebx = ebx + 0x14u;
    ebp = loc_2ff0;
    E_100df05e: ;
    if (eax == 0x3e8u) goto L_100df0d7;
    E_100df065: ;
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
    goto L_100deffe;
L_100df0d7: ;
    E_100df0d7: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx * 0x14u + pnx_sp0_src - 0x27ecu)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx * 0x14u + pnx_sp0_src - 0x27ecu));
        goto L_100df105;
    }
    eax = ecx * 0x14u;
    E_100df0e8: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x27e8u)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x27e8u));
        goto L_100df105;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax + pnx_sp0_src - 0x27e8u));
    E_100df0f3: ;
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x2becu), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + pnx_sp0_src - 0x2fecu), (uint32_t)(1u));
    eax = 1u;
L_100df175: ;
    E_100df175: ;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10361d04u));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361d10u));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); xi_st32(pnx_sp0 + (-12280), (uint32_t)(xi_ld32(pnx_sp0 + (-12280)))); pnx_callee_eax = (*out_eax); t18 = (fn_1031201e(0x10361d10u, 0x10361d04u, (pnx_sp0_src - 0x300cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-12272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-10208))));
    ebp = 0u;
    edi = t18;
    loc_2ff0 = (uint32_t)(pnx_sp0_src + (uint32_t)(-10208));
L_100df196: ;
    E_100df196: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2becu));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2fecu));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, loc_2ff0))));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(0x10361cf8u));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_ecx = loc_2ff0;
    t21 = xi_ld8(XI_PTR(unsigned char *, loc_2ff0));
    { xi_st32(pnx_sp0 + (-12300), (uint32_t)((uint32_t)(int8_t)t21)); xi_st32(pnx_sp0 + (-12296), (uint32_t)(t20)); xi_st32(pnx_sp0 + (-12292), (uint32_t)(t19)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), edi, 0x10361cf8u, (*out_ebx), (*out_edi), (uint32_t)(int8_t)t21, (*out_esi), (pnx_sp0_src - 0x3018u), &pnx_callee_eax, out_ecx, out_edx); }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2becu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2becu));
        ecx = t22;
        edx = t23;
        loc_2ff0 = xi_ld32(pnx_sp0 + (-12272));
        goto L_100df1ef;
    }
    ecx = t22;
    edx = t23;
    esi = 0u;
    loc_2ff0 = xi_ld32(pnx_sp0 + (-12272));
L_100df1c6: ;
    E_100df1c6: ;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(esi));
    t24 = ebp + pnx_sp0_src - 0x2fecu;
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(t24));
    *out_eax = t24;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t25 = (bitstream_get_bit(t24, esi, &pnx_callee_eax), pnx_callee_eax); }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-12300), (uint32_t)((uint32_t)(int8_t)t25));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_ecx = t26;
    { xi_st32(pnx_sp0 + (-12300), (uint32_t)((uint32_t)(int8_t)t25)); xi_st32(pnx_sp0 + (-12296), (uint32_t)(xi_ld32(pnx_sp0 + (-12296)))); xi_st32(pnx_sp0 + (-12292), (uint32_t)(xi_ld32(pnx_sp0 + (-12292)))); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), edi, 0x10361cf4u, (*out_ebx), (*out_edi), t27, (*out_esi), (pnx_sp0_src - 0x3018u), &pnx_callee_eax, out_ecx, out_edx); }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (esi + 1u < xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2becu)))
    {
        ecx = t28;
        edx = t29;
        esi = esi + 1u;
        loc_2ff0 = xi_ld32(pnx_sp0 + (-12272));
        goto L_100df1c6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp + pnx_sp0_src - 0x2becu));
    ecx = t28;
    edx = t29;
    loc_2ff0 = xi_ld32(pnx_sp0 + (-12272));
L_100df1ef: ;
    E_100df1ef: ;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(0x10350e4cu));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); xi_st32(pnx_sp0 + (-12280), (uint32_t)(xi_ld32(pnx_sp0 + (-12280)))); t30 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), edi, 0x10350e4cu, (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x300cu), &pnx_callee_eax, out_ecx, out_edx); }
    t31 = (*out_ecx);
    t32 = xi_ld32(pnx_sp0 + (-12272)) + 0x14u;
    xi_st32(pnx_sp0 + (-12272), (uint32_t)(t32));
    if (ebp + 4u < 0x400u)
    {
        ebp = ebp + 4u;
        loc_2ff0 = t32;
        goto L_100df196;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
    E_100df213: ;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(edi));
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); t33 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_edi), edx, (pnx_sp0_src - 0x3008u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x1034f7fcu));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(0x10361d28u));
    *out_ecx = t34;
    *out_edx = t35;
    { xi_st32(pnx_sp0 + (-12292), (uint32_t)(xi_ld32(pnx_sp0 + (-12292)))); xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); pnx_callee_eax = (*out_eax); t36 = (fn_1031201e(0x10361d28u, 0x1034f7fcu, (pnx_sp0_src - 0x3010u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
    ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-10208));
    esi = 0u;
    edi = t36;
L_100df236: ;
    E_100df236: ;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(ebp));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t39 = (fn_103122d6(ebp, 1u, 1u, edi, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3014u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t40 = (*out_edx);
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-12312), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12316), (uint32_t)(4u));
    t41 = esi + pnx_sp0_src - 0x2fecu;
    xi_st32(pnx_sp0 + (-12320), (uint32_t)(t41));
    *out_ecx = t41;
    { xi_st32(pnx_sp0 + (-12304), (uint32_t)(xi_ld32(pnx_sp0 + (-12304)))); xi_st32(pnx_sp0 + (-12300), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); *out_edx = t40; t42 = (fn_103122d6(t41, 4u, 1u, edi, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3024u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t43 = (*out_ecx);
    xi_st32(pnx_sp0 + (-12324), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-12328), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12332), (uint32_t)(4u));
    t44 = esi + pnx_sp0_src - 0x2becu;
    xi_st32(pnx_sp0 + (-12336), (uint32_t)(t44));
    *out_ecx = t43;
    { xi_st32(pnx_sp0 + (-12320), (uint32_t)(xi_ld32(pnx_sp0 + (-12320)))); xi_st32(pnx_sp0 + (-12316), (uint32_t)(4u)); pnx_callee_eax = (*out_eax); *out_edx = t44; t45 = (fn_103122d6(t44, 4u, 1u, edi, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3034u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if (esi + 4u < 0x400u)
    {
        eax = t45;
        ecx = t46;
        edx = t47;
        ebp = ebp + 0x14u;
        esi = esi + 4u;
        goto L_100df236;
    }
    eax = t45;
    ecx = t46;
    edx = t47;
    E_100df273: ;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(edi));
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); t48 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), edi, (*out_edi), edx, (pnx_sp0_src - 0x3008u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361d04u));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(0x10361d10u));
    *out_ecx = t49;
    *out_edx = t50;
    { xi_st32(pnx_sp0 + (-12292), (uint32_t)(xi_ld32(pnx_sp0 + (-12292)))); xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); pnx_callee_eax = (*out_eax); t51 = (fn_1031201e(0x10361d10u, 0x10361d04u, (pnx_sp0_src - 0x3010u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(0x10361cd8u));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(t51));
    *out_ebx = ebx;
    *out_ecx = t52;
    { xi_st32(pnx_sp0 + (-12300), (uint32_t)(0x10361d10u)); xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361d04u)); xi_st32(pnx_sp0 + (-12292), (uint32_t)(xi_ld32(pnx_sp0 + (-12292)))); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t51, 0x10361cd8u, (*out_ebx), (*out_edi), t53, (*out_esi), (pnx_sp0_src - 0x3018u), &pnx_callee_eax, out_ecx, out_edx); }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    ecx = t54;
    edx = t55;
    ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-10208));
    esi = t51;
    edi = 0u;
L_100df2a1: ;
    E_100df2a1: ;
    xi_st32(pnx_sp0 + (-12292), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx))));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx));
    t56 = xi_ld8(XI_PTR(unsigned char *, ebx));
    { xi_st32(pnx_sp0 + (-12292), (uint32_t)((uint32_t)(int8_t)t56)); xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); t57 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x3010u), &pnx_callee_eax, out_ecx, out_edx); }
    t58 = (*out_edx);
    t59 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2fecu));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(t59));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12312), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t59;
    { xi_st32(pnx_sp0 + (-12304), (uint32_t)(t59)); xi_st32(pnx_sp0 + (-12300), (uint32_t)(xi_ld32(pnx_sp0 + (-12300)))); xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361cf4u)); t60 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t58, (*out_esi), (pnx_sp0_src - 0x301cu), &pnx_callee_eax, out_ecx, out_edx); }
    t61 = (*out_ecx);
    t62 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2febu));
    xi_st32(pnx_sp0 + (-12316), (uint32_t)(t62));
    xi_st32(pnx_sp0 + (-12320), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12324), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t61;
    { xi_st32(pnx_sp0 + (-12316), (uint32_t)(t62)); xi_st32(pnx_sp0 + (-12312), (uint32_t)(xi_ld32(pnx_sp0 + (-12312)))); xi_st32(pnx_sp0 + (-12308), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t62, (*out_esi), (pnx_sp0_src - 0x3028u), &pnx_callee_eax, out_ecx, out_edx); }
    t63 = (*out_ecx);
    t64 = (*out_edx);
    t65 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2feau));
    xi_st32(pnx_sp0 + (-12328), (uint32_t)(t65));
    xi_st32(pnx_sp0 + (-12332), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12336), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t65;
    { xi_st32(pnx_sp0 + (-12328), (uint32_t)(t65)); xi_st32(pnx_sp0 + (-12324), (uint32_t)(xi_ld32(pnx_sp0 + (-12324)))); xi_st32(pnx_sp0 + (-12320), (uint32_t)(0x10361cf4u)); t66 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t64, (*out_esi), (pnx_sp0_src - 0x3034u), &pnx_callee_eax, out_ecx, out_edx); }
    t67 = (*out_edx);
    t68 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2fe9u));
    xi_st32(pnx_sp0 + (-12340), (uint32_t)(t68));
    xi_st32(pnx_sp0 + (-12344), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12348), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t68;
    { xi_st32(pnx_sp0 + (-12340), (uint32_t)(t68)); xi_st32(pnx_sp0 + (-12336), (uint32_t)(xi_ld32(pnx_sp0 + (-12336)))); xi_st32(pnx_sp0 + (-12332), (uint32_t)(0x10361cf4u)); t69 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t67, (*out_esi), (pnx_sp0_src - 0x3040u), &pnx_callee_eax, out_ecx, out_edx); }
    t70 = (*out_ecx);
    t71 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2becu));
    xi_st32(pnx_sp0 + (-12352), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-12356), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12360), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t70;
    { xi_st32(pnx_sp0 + (-12352), (uint32_t)(t71)); xi_st32(pnx_sp0 + (-12348), (uint32_t)(xi_ld32(pnx_sp0 + (-12348)))); xi_st32(pnx_sp0 + (-12344), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t71, (*out_esi), (pnx_sp0_src - 0x304cu), &pnx_callee_eax, out_ecx, out_edx); }
    t72 = (*out_ecx);
    t73 = (*out_edx);
    t74 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2bebu));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(t74));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t74;
    { xi_st32(pnx_sp0 + (-12292), (uint32_t)(t74)); xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); t75 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t73, (*out_esi), (pnx_sp0_src - 0x3010u), &pnx_callee_eax, out_ecx, out_edx); }
    t76 = (*out_edx);
    t77 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2beau));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12312), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t77;
    { xi_st32(pnx_sp0 + (-12304), (uint32_t)(t77)); xi_st32(pnx_sp0 + (-12300), (uint32_t)(xi_ld32(pnx_sp0 + (-12300)))); xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361cf4u)); t78 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t76, (*out_esi), (pnx_sp0_src - 0x301cu), &pnx_callee_eax, out_ecx, out_edx); }
    t79 = (*out_ecx);
    t80 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2be9u));
    xi_st32(pnx_sp0 + (-12316), (uint32_t)(t80));
    xi_st32(pnx_sp0 + (-12320), (uint32_t)(0x10361cd0u));
    xi_st32(pnx_sp0 + (-12324), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t79;
    { xi_st32(pnx_sp0 + (-12316), (uint32_t)(t80)); xi_st32(pnx_sp0 + (-12312), (uint32_t)(xi_ld32(pnx_sp0 + (-12312)))); xi_st32(pnx_sp0 + (-12308), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cd0u, (*out_ebx), (*out_edi), t80, (*out_esi), (pnx_sp0_src - 0x3028u), &pnx_callee_eax, out_ecx, out_edx); }
    t81 = (*out_ecx);
    t82 = (*out_edx);
    if (edi + 1u < 0xffu)
    {
        ecx = t81;
        edx = t82;
        ebx = ebx + 0x14u;
        edi = edi + 1u;
        goto L_100df2a1;
    }
    edx = t82;
    ebx = ebx + 0x14u;
    edi = edi + 1u;
    E_100df35a: ;
    t83 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 0x14u + pnx_sp0_src - 0x27e0u));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = edi * 5u;
    *out_ecx = t83;
    { xi_st32(pnx_sp0 + (-12292), (uint32_t)(t83)); xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); t84 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x3010u), &pnx_callee_eax, out_ecx, out_edx); }
    t85 = (*out_ecx);
    t86 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2fecu));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(t86));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12312), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t85;
    { xi_st32(pnx_sp0 + (-12304), (uint32_t)(t86)); xi_st32(pnx_sp0 + (-12300), (uint32_t)(xi_ld32(pnx_sp0 + (-12300)))); xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t86, (*out_esi), (pnx_sp0_src - 0x301cu), &pnx_callee_eax, out_ecx, out_edx); }
    t87 = (*out_ecx);
    t88 = (*out_edx);
    t89 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2febu));
    xi_st32(pnx_sp0 + (-12316), (uint32_t)(t89));
    xi_st32(pnx_sp0 + (-12320), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12324), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t89;
    { xi_st32(pnx_sp0 + (-12316), (uint32_t)(t89)); xi_st32(pnx_sp0 + (-12312), (uint32_t)(xi_ld32(pnx_sp0 + (-12312)))); xi_st32(pnx_sp0 + (-12308), (uint32_t)(0x10361cf4u)); t90 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t88, (*out_esi), (pnx_sp0_src - 0x3028u), &pnx_callee_eax, out_ecx, out_edx); }
    t91 = (*out_edx);
    t92 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2feau));
    xi_st32(pnx_sp0 + (-12328), (uint32_t)(t92));
    xi_st32(pnx_sp0 + (-12332), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12336), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t92;
    { xi_st32(pnx_sp0 + (-12328), (uint32_t)(t92)); xi_st32(pnx_sp0 + (-12324), (uint32_t)(xi_ld32(pnx_sp0 + (-12324)))); xi_st32(pnx_sp0 + (-12320), (uint32_t)(0x10361cf4u)); t93 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t91, (*out_esi), (pnx_sp0_src - 0x3034u), &pnx_callee_eax, out_ecx, out_edx); }
    t94 = (*out_ecx);
    t95 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2fe9u));
    xi_st32(pnx_sp0 + (-12340), (uint32_t)(t95));
    xi_st32(pnx_sp0 + (-12344), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12348), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t94;
    { xi_st32(pnx_sp0 + (-12340), (uint32_t)(t95)); xi_st32(pnx_sp0 + (-12336), (uint32_t)(xi_ld32(pnx_sp0 + (-12336)))); xi_st32(pnx_sp0 + (-12332), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t95, (*out_esi), (pnx_sp0_src - 0x3040u), &pnx_callee_eax, out_ecx, out_edx); }
    t96 = (*out_ecx);
    t97 = (*out_edx);
    t98 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2becu));
    xi_st32(pnx_sp0 + (-12352), (uint32_t)(t98));
    xi_st32(pnx_sp0 + (-12356), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12360), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t98;
    { xi_st32(pnx_sp0 + (-12352), (uint32_t)(t98)); xi_st32(pnx_sp0 + (-12348), (uint32_t)(xi_ld32(pnx_sp0 + (-12348)))); xi_st32(pnx_sp0 + (-12344), (uint32_t)(0x10361cf4u)); t99 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t97, (*out_esi), (pnx_sp0_src - 0x304cu), &pnx_callee_eax, out_ecx, out_edx); }
    t100 = (*out_edx);
    t101 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2bebu));
    xi_st32(pnx_sp0 + (-12292), (uint32_t)(t101));
    xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12300), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t101;
    { xi_st32(pnx_sp0 + (-12292), (uint32_t)(t101)); xi_st32(pnx_sp0 + (-12288), (uint32_t)(xi_ld32(pnx_sp0 + (-12288)))); xi_st32(pnx_sp0 + (-12284), (uint32_t)(xi_ld32(pnx_sp0 + (-12284)))); t102 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t100, (*out_esi), (pnx_sp0_src - 0x3010u), &pnx_callee_eax, out_ecx, out_edx); }
    t103 = (*out_ecx);
    t104 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2beau));
    xi_st32(pnx_sp0 + (-12304), (uint32_t)(t104));
    xi_st32(pnx_sp0 + (-12308), (uint32_t)(0x10361cf4u));
    xi_st32(pnx_sp0 + (-12312), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_ecx = t103;
    { xi_st32(pnx_sp0 + (-12304), (uint32_t)(t104)); xi_st32(pnx_sp0 + (-12300), (uint32_t)(xi_ld32(pnx_sp0 + (-12300)))); xi_st32(pnx_sp0 + (-12296), (uint32_t)(0x10361cf4u)); fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cf4u, (*out_ebx), (*out_edi), t104, (*out_esi), (pnx_sp0_src - 0x301cu), &pnx_callee_eax, out_ecx, out_edx); }
    t105 = (*out_ecx);
    t106 = (*out_edx);
    t107 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0x2be9u));
    xi_st32(pnx_sp0 + (-12316), (uint32_t)(t107));
    xi_st32(pnx_sp0 + (-12320), (uint32_t)(0x10361cc8u));
    xi_st32(pnx_sp0 + (-12324), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t107;
    *out_ecx = t105;
    { xi_st32(pnx_sp0 + (-12316), (uint32_t)(t107)); xi_st32(pnx_sp0 + (-12312), (uint32_t)(xi_ld32(pnx_sp0 + (-12312)))); xi_st32(pnx_sp0 + (-12308), (uint32_t)(0x10361cf4u)); t108 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10361cc8u, (*out_ebx), (*out_edi), t106, (*out_esi), (pnx_sp0_src - 0x3028u), &pnx_callee_eax, out_ecx, out_edx); }
    t109 = (*out_ecx);
    t110 = (*out_edx);
    xi_st32(pnx_sp0 + (-12328), (uint32_t)(esi));
    *out_edi = edi;
    { xi_st32(pnx_sp0 + (-12324), (uint32_t)(xi_ld32(pnx_sp0 + (-12324)))); xi_st32(pnx_sp0 + (-12320), (uint32_t)(0x10361cc8u)); t111 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_edi), t110, (pnx_sp0_src - 0x302cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    t112 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12276));
    *out_esi = xi_ld32(pnx_sp0 + (-12284));
    *out_edi = xi_ld32(pnx_sp0 + (-12288));
    *out_ebp = xi_ld32(pnx_sp0 + (-12280));
    *out_edx = t112;
    return t111;
L_100df105: ;
    E_100df105: ;
    ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-10212));
    edi = 0u;
L_100df10e: ;
    E_100df10e: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx)) == 0u)
    {
        esi = 0x20u;
    }
    else
    {
        eax = ebx - 8u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx));
    E_100df11c: ;
        ebp = ebx;
        esi = 0x20u;
L_100df11e: ;
    E_100df11e: ;
        if (esi == 0u)
        {
    E_100df122: ;
            xi_st32(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x2becu), (uint32_t)(0x2710u));
        }
    E_100df12d: ;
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
            goto L_100df11e;
        }
        edx = t15;
        esi = esi - 1u;
    }
    E_100df14d: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x2fecu));
    xi_st32(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x2becu), (uint32_t)(0x20u - esi));
    t17 = t16 >> (esi & 0x1fu);
    xi_st32(XI_PTR(unsigned char *, edi + pnx_sp0_src - 0x2fecu), (uint32_t)(t17));
    if (edi + 4u < 0x400u)
    {
        ebx = ebx + 0x14u;
        edi = edi + 4u;
        goto L_100df10e;
    }
    eax = 0x20u - esi;
    ecx = esi;
    ebx = ebx + 0x14u;
    goto L_100df175;
    return 0u;
}
