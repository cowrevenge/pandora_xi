/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7b1e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSprite_Begin_102e7b1e.h"

uint32_t CD3DXSprite_Begin(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
double d104;
    double d106;
    double d107;
    double d108;
    double d109;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t105;
    uint32_t t11;
    uint32_t t110;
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
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e7b30u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_102e7b30;
    case 0x102e7b3au: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_102e7b3a;
    case 0x102e7b47u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-104)); in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_102e7b47;
    case 0x102e7b4au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e7b4a;
    case 0x102e7b56u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7b56;
    case 0x102e7b72u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7b72;
    case 0x102e7b7bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7b7b;
    case 0x102e7bddu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7bdd;
    case 0x102e7befu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7bef;
    case 0x102e7bf4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7bf4;
    case 0x102e7c09u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7c09;
    case 0x102e7c18u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7c18;
    case 0x102e7c28u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7c28;
    case 0x102e7c37u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7c37;
    case 0x102e7c49u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7c49;
    case 0x102e7c5bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7c5b;
    case 0x102e7c6du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7c6d;
    case 0x102e7c7fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7c7f;
    case 0x102e7c91u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7c91;
    case 0x102e7ca3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7ca3;
    case 0x102e7ca8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7ca8;
    case 0x102e7cb7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7cb7;
    case 0x102e7cc6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7cc6;
    case 0x102e7cd5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7cd5;
    case 0x102e7ce7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7ce7;
    case 0x102e7cf9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7cf9;
    case 0x102e7d09u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7d09;
    case 0x102e7d1au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7d1a;
    case 0x102e7d2au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7d2a;
    case 0x102e7d3bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7d3b;
    case 0x102e7d4cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7d4c;
    case 0x102e7d5cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7d5c;
    case 0x102e7d6bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7d6b;
    case 0x102e7d7bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7d7b;
    case 0x102e7d8cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7d8c;
    case 0x102e7d9du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7d9d;
    case 0x102e7dadu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7dad;
    case 0x102e7dbdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7dbd;
    case 0x102e7dceu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7dce;
    case 0x102e7ddfu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7ddf;
    case 0x102e7defu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7def;
    case 0x102e7dfau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7dfa;
    case 0x102e7e03u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7e03;
    case 0x102e7e13u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7e13;
    case 0x102e7e23u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7e23;
    case 0x102e7e2bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7e2b;
    case 0x102e7e34u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7e34;
    case 0x102e7e44u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7e44;
    case 0x102e7e48u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7e48;
    case 0x102e7e54u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7e54;
    case 0x102e7e5du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7e5d;
    case 0x102e7e6bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7e6b;
    case 0x102e7e7au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7e7a;
    case 0x102e7e7du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7e7d;
    case 0x102e7e8au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7e8a;
    case 0x102e7e97u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e7e97;
    case 0x102e7ea6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7ea6;
    case 0x102e7eb5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7eb5;
    case 0x102e7ebeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e7ebe;
    case 0x102e7eceu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e7ece;
    case 0x102e7ee1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e7ee1;
    case 0x102e7ee7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e7ee7;
    case 0x102e7ef3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102e7ef3;
    case 0x102e7ef9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102e7ef9;
    case 0x102e7f46u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_102e7f46;
    case 0x102e7f4cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e7f4c;
    case 0x102e7f52u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102e7f52;
    default: break;
    }
E_102e7b1e:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
    if (t1 == 0u)
    {
        esi = arg_0x4;
E_102e7b3a:
        xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebx));
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        if (t2 != 0u)
        {
            edx = in_edx;
            loc_4 = in_ebp;
            loc_60 = in_esi;
            loc_64 = in_edi;
            loc_68 = in_ebx;
        }
        else
        {
E_102e7b47:
            arg_0x4 = (uint32_t)(0u);
            edx = in_edx;
            loc_4 = in_ebp;
            loc_60 = in_esi;
            loc_64 = in_edi;
            loc_68 = in_ebx;
L_102e7b4a: ;
E_102e7b4a:
            t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t3));
            xi_st32(pnx_sp0 + (-136), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (208))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t3));
E_102e7b56:
            t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            t5 = (t4 != 0u) * 2u + 0x142u;
            xi_st32(pnx_sp0 + (-108), (uint32_t)(t5));
            t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(t6));
            *out_edx = t5;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5));
            t7 = (*out_edx);
            edx = t7;
E_102e7b72:
            t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            if (t8 == 0u)
            {
E_102e7b7b:
                xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)0.0));
                xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
                xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)0.0));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(2u));
                t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t9));
                xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)0.0));
                xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)0.0));
                xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)0.0));
                xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)0.0));
                xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)0.0));
                xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)0.0));
                xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)0.0));
                xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)0.0));
                xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)0.0));
                xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)0.0));
                xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)1.0));
                xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)1.0));
                xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)1.0));
                xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)1.0));
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-92))));
E_102e7bdd:
                xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(3u));
                t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t10));
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t10), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-92))));
                t11 = (*out_edx);
                edx = t11;
E_102e7bef:
                t12 = arg_0x4;
                if (t12 == 0u)
                {
E_102e7bf4:
                    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x100u));
                    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(t13));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
                    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t13), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-92))));
                    t14 = (*out_edx);
                    edx = t14;
                }
            }
E_102e7c09:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(7u));
            t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t15));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t15), 7u, 0u);
            t16 = (*out_edx);
            edx = t16;
E_102e7c18:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(8u));
            t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t17));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t17), 8u, 3u);
            t18 = (*out_edx);
            edx = t18;
E_102e7c28:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x16u));
            t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t19));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t19), 0x16u, 1u);
            t20 = (*out_edx);
            edx = t20;
E_102e7c37:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x80u));
            t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t21));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t21), 0x80u, 0u);
            t22 = (*out_edx);
            edx = t22;
E_102e7c49:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x88u));
            t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t23));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t23), 0x88u, 1u);
            t24 = (*out_edx);
            edx = t24;
E_102e7c5b:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x97u));
            t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t25));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t25), 0x97u, 0u);
            t26 = (*out_edx);
            edx = t26;
E_102e7c6d:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x98u));
            t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t27));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t27), 0x98u, 0u);
            t28 = (*out_edx);
            edx = t28;
E_102e7c7f:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0xa4u));
            t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t29));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t29), 0xa4u, 1u);
            t30 = (*out_edx);
            edx = t30;
E_102e7c91:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0xa7u));
            t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t31));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t31), 0xa7u, 0u);
            t32 = (*out_edx);
            edx = t32;
E_102e7ca3:
            t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            if (t33 == 0u)
            {
E_102e7ca8:
                xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0x1cu));
                t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t34));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t34), 0x1cu, 0u);
                t35 = (*out_edx);
                edx = t35;
E_102e7cb7:
                xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0x1du));
                t36 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t36));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t36), 0x1du, 0u);
                t37 = (*out_edx);
                edx = t37;
E_102e7cc6:
                xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0x34u));
                t38 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t38));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t38), 0x34u, 0u);
                t39 = (*out_edx);
                edx = t39;
E_102e7cd5:
                xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0x89u));
                t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t40));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t40), 0x89u, 0u);
                t41 = (*out_edx);
                edx = t41;
E_102e7ce7:
                xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0x91u));
                t42 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(t42));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t42), 0x91u, 1u);
                t43 = (*out_edx);
                edx = t43;
            }
E_102e7cf9:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t44));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t44), 0u, 1u, 4u);
            t45 = (*out_edx);
            edx = t45;
E_102e7d09:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t46 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t46));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t46), 0u, 2u, 2u);
            t47 = (*out_edx);
            edx = t47;
E_102e7d1a:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t48));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t48), 0u, 3u, 0u);
            t49 = (*out_edx);
            edx = t49;
E_102e7d2a:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t50 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t50));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t50), 0u, 4u, 4u);
            t51 = (*out_edx);
            edx = t51;
E_102e7d3b:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t52 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t52));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t52), 0u, 5u, 2u);
            t53 = (*out_edx);
            edx = t53;
E_102e7d4c:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(6u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t54 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t54));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t54), 0u, 6u, 0u);
            t55 = (*out_edx);
            edx = t55;
E_102e7d5c:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
            t56 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t56));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t56), 1u, 1u, 1u);
            t57 = (*out_edx);
            edx = t57;
E_102e7d6b:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
            t58 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t58));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t58), 1u, 4u, 1u);
            t59 = (*out_edx);
            edx = t59;
E_102e7d7b:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t60 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t60));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t60), 0u, 0x10u, 2u);
            t61 = (*out_edx);
            edx = t61;
E_102e7d8c:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x11u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t62 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t62));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t62), 0u, 0x11u, 2u);
            t63 = (*out_edx);
            edx = t63;
E_102e7d9d:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x12u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t64 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t64));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t64), 0u, 0x12u, 0u);
            t65 = (*out_edx);
            edx = t65;
E_102e7dad:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0xbu));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t66 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t66));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t66), 0u, 0xbu, 0u);
            t67 = (*out_edx);
            edx = t67;
E_102e7dbd:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0xdu));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t68 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t68));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t68), 0u, 0xdu, 3u);
            t69 = (*out_edx);
            edx = t69;
E_102e7dce:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0xeu));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t70 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t70));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t70), 0u, 0xeu, 3u);
            t71 = (*out_edx);
            edx = t71;
E_102e7ddf:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x18u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            t72 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t72));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t72), 0u, 0x18u, 0u);
            t73 = (*out_edx);
            edx = t73;
E_102e7def:
            t74 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
            if (t74 == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0));
E_102e7e2b:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0xfu));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-108)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0xfu);
                t80 = (*out_edx);
                edx = t80;
E_102e7e34:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(7u));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(0x19u));
                t81 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t81));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t81), 0x19u, 7u);
                t82 = (*out_edx);
                edx = t82;
E_102e7e44:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0x7fu));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(0x18u));
                loc_70 = 0x7fu;
                loc_74 = 0x18u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0));
E_102e7dfa:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(0x1bu));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x1bu);
                t75 = (*out_edx);
                edx = t75;
E_102e7e03:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(5u));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(0x13u));
                t76 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t76));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t76), 0x13u, 5u);
                t77 = (*out_edx);
                edx = t77;
E_102e7e13:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(6u));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(0x14u));
                t78 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t78));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t78), 0x14u, 6u);
                t79 = (*out_edx);
                edx = t79;
E_102e7e23:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(0xabu));
                loc_70 = 1u;
                loc_74 = 0xabu;
            }
E_102e7e48:
            t83 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t83));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-116)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t83));
            t84 = (*out_edx);
            edx = t84;
E_102e7e54:
            t85 = arg_0x4;
            if (t85 != 0u)
            {
E_102e7f52:
                ecx = esi + 0x14u;
            }
            else
            {
E_102e7e5d:
                xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
                t86 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-128), (uint32_t)(t86));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t86), 0u, 0u);
                t87 = (*out_edx);
                edx = t87;
E_102e7e6b:
                xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
                t88 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                xi_st32(pnx_sp0 + (-132), (uint32_t)(t88));
                xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));

                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t88), 0u, 0u, 0u);
E_102e7e7a:
                ecx = esi + 0x10u;
            }
E_102e7e7d:
            xi_st32(pnx_sp0 + (-120), (uint32_t)(ecx));
            t89 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(t89));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0));
            t90 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0));
            xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t90) + (212))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t89), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-116))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-112))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-108))));
            t91 = (*out_edx);
            edx = t91;
E_102e7e8a:
            t92 = arg_0x4;
            arg_0x4 = (uint32_t)(t92 + 1u);
            t93 = arg_0x4;
            if (t93 < 2u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_60 = xi_ld32(pnx_sp0 + (-96));
                loc_64 = xi_ld32(pnx_sp0 + (-100));
                loc_68 = xi_ld32(pnx_sp0 + (-104));
                goto L_102e7b4a;
            }
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_60 = xi_ld32(pnx_sp0 + (-96));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
            loc_68 = xi_ld32(pnx_sp0 + (-104));
        }
E_102e7e97:
        t94 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(t94));
        t95 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t95));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (220))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t95), (uint32_t)(uintptr_t)(t94));
        t96 = (*out_edx);
        edx = t96;
E_102e7ea6:
        t97 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(t97));
        t98 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t98));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (216))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t98), (uint32_t)(uintptr_t)(t97));
        t99 = (*out_edx);
        edx = t99;
E_102e7eb5:
        t100 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
        if (t100 == 0u)
        {
E_102e7ebe:
            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
            t101 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(t101));
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))) + (164))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0))), (uint32_t)(uintptr_t)(t101), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-28))));
E_102e7ece:
            t102 = xi_ld32(pnx_sp0 + (-20));
            t103 = xi_ld32(pnx_sp0 + (-20));
            d104 = (double)(XI_GLOBAL(float, 0x1032961cu));
            arg_0x4 = (uint32_t)(t102);
            if ((int32_t)t103 >= 0)
            {
                x1 = (double)(int32_t)arg_0x4;
                x0 = d104;
            }
            else
            {
                x1 = (double)(int32_t)arg_0x4;
                x0 = d104;
E_102e7ee1:
                x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
            }
E_102e7ee7:
            if ((int32_t)xi_ld32(pnx_sp0 + (-16)) >= 0)
            {
                x2 = (double)(int32_t)xi_ld32(pnx_sp0 + (-16));
                x1 = xi_fr(pnx_fcw, x0 / x1);
            }
            else
            {
                x2 = (double)(int32_t)xi_ld32(pnx_sp0 + (-16));
                x1 = xi_fr(pnx_fcw, x0 / x1);
E_102e7ef3:
                x2 = xi_fr(pnx_fcw, x2 + (double)(XI_GLOBAL(float, 0x10345da4u)));
            }
E_102e7ef9:
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10u));
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
            eax = 0u;
            ecx = 0x10u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x100u));
            t105 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t105));
            arg_0x4 = (float)((float)xi_fr(pnx_fcw, x0 / x2));
            d106 = (double)(float)xi_fr(pnx_fcw, x1 + x1);
            xi_stf32(pnx_sp0 + (-92), (float)((float)d106));
            d107 = (double)(float)xi_fr(pnx_fcw, -x1 - x0);
            xi_stf32(pnx_sp0 + (-44), (float)((float)d107));
            d108 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(float, 0x1032c084u)));
            xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d108));
            d109 = xi_fr(pnx_fcw, (double)arg_0x4 + x0);
            xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d109));
            xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)1.0));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
            xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-104)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t105) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t105) + (0))), (uint32_t)(uintptr_t)(t105), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-92))));
            t110 = (*out_edx);
            edx = t110;
        }
E_102e7f46:
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(1u));
        eax = 0u;
        ebx = xi_ld32(pnx_sp0 + (-104));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
    }
    else
    {
E_102e7b30:
        eax = 0x80004005u;
        edx = in_edx;
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_60 = in_esi;
        loc_64 = in_edi;
    }
E_102e7f4c:
    *out_ebx = ebx;
    *out_esi = loc_60;
    *out_edi = loc_64;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
    return eax;
}
