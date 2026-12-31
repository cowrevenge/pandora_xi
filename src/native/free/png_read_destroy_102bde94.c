/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bde94.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_destroy_102bde94.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10316dd0_10316dd0.h"
#include "inflateEnd_102c3d5f.h"
#include "png_free_102c447c.h"
#include "png_info_destroy_102c3afb.h"

void png_read_destroy(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x90u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    if (arg_0x8 == 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg_0x4;
    }
    else
    {
        esi = arg_0x4;
        t1 = arg_0x8;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x94u);
    t2 = (uint32_t)(uintptr_t)((png_info_destroy((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, t1, ebx, edi, in_edx, esi, (pnx_sp0_src - 0x5cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t3 = (*out_edx);
        eax = t2;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t3;
    }
    if (arg_0xc != 0u)
    {
        t4 = arg_0xc;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x30u;
        t5 = (png_info_destroy(XI_CAST(unsigned char *, ecx), esi, t4, ebx, edi, edx, esi, (pnx_esp - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t6 = (*out_edx);
        eax = t5;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t6;
    }
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (172));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x30u;
    t8 = png_free(0u, esi, t7, (*out_eax), edx, (pnx_sp0_src - 0x5cu), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (592));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
    *out_ecx = t9;
    pnx_esp = pnx_sp0_src - 0x50u;
    t12 = png_free(0u, esi, t11, (*out_eax), t10, (pnx_sp0_src - 0x64u), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (232));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
    *out_ecx = t13;
    pnx_esp = pnx_sp0_src - 0x58u;
    t16 = png_free(0u, esi, t15, (*out_eax), t14, (pnx_sp0_src - 0x6cu), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (492));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
    *out_ecx = t17;
    pnx_esp = pnx_sp0_src - 0x60u;
    t20 = png_free(0u, esi, t19, (*out_eax), t18, (pnx_sp0_src - 0x74u), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (496));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(esi));
    *out_ecx = t21;
    pnx_esp = pnx_sp0_src - 0x68u;
    t24 = png_free(0u, esi, t23, (*out_eax), t22, (pnx_sp0_src - 0x7cu), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (356));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(esi));
    *out_ecx = t25;
    pnx_esp = pnx_sp0_src - 0x70u;
    t28 = png_free(0u, esi, t27, (*out_eax), t26, (pnx_sp0_src - 0x84u), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (360));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(esi));
    *out_ecx = t29;
    pnx_esp = pnx_sp0_src - 0x78u;
    t32 = png_free(0u, esi, t31, (*out_eax), t30, (pnx_sp0_src - 0x8cu), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (364));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(esi));
    *out_ecx = t33;
    pnx_esp = pnx_sp0_src - 0x80u;
    t36 = png_free(0u, esi, t35, (*out_eax), t34, (pnx_sp0_src - 0x94u), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (533)) & 0x10u) == 0u)
    {
        eax = t36;
        ecx = t37;
        edx = t38;
    }
    else
    {
        eax = t36;
        ecx = t37;
        edx = t38;
        t39 = xi_ld32(XI_PTR(unsigned char *, esi) + (276));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t39));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x88u;
        t40 = png_free(0u, esi, t39, 0u, 0u, pnx_esp, &pnx_callee_edx);
        t41 = (*out_edx);
        eax = t40;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t41;
    }
    xi_st8(XI_PTR(unsigned char *, esi) + (533), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (533)) & 0xefu));
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (533)) & 0x20u) != 0u)
    {
        t42 = xi_ld32(XI_PTR(unsigned char *, esi) + (392));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t42));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        pnx_esp = pnx_sp0_src - 0x50u;
        *out_eax = png_free(0u, esi, t42, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t43 = (*out_edx);
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t43;
    }
    xi_st8(XI_PTR(unsigned char *, esi) + (533), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (533)) & 0xdfu));
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (532)) & 8u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (532));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (532));
        t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (500));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t44));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x50u;
        t45 = png_free(0u, esi, t44, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t46 = (*out_edx);
        eax = t45;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t46;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (532), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (532)) & 0xfffffff7u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (368)) != 0u)
    {
        xi_st32(pnx_sp0 + (-84), (uint32_t)(8u));
        if ((int32_t)(1u << (8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344)) & 0x1fu)) <= 0)
        {
            ecx = 8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344));
            goto L_102bdfb0;
        }
        ecx = 8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344));
        ebx = 0u;
        edi = 1u << (8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344)) & 0x1fu);
L_102bdf9a: ;
        t47 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (368))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t47));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
        t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
        pnx_esp = pnx_sp0_src - 0x50u;
        t49 = png_free(0u, esi, t47, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t50 = (*out_edx);
        if ((int32_t)(ebx + 1u) < (int32_t)edi)
        {
            ecx = xi_ld32(pnx_sp0 + (-84));
            edx = t50;
            ebx = ebx + 1u;
            goto L_102bdf9a;
        }
        eax = t49;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t50;
L_102bdfb0: ;
        t51 = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t51));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x50u;
        t52 = png_free(0u, esi, t51, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t53 = (*out_edx);
        eax = t52;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t53;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (372)) != 0u)
    {
        xi_st32(pnx_sp0 + (-84), (uint32_t)(8u));
        if ((int32_t)(1u << (8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344)) & 0x1fu)) <= 0)
        {
            ecx = 8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344));
            goto L_102bdff0;
        }
        ecx = 8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344));
        ebx = 0u;
        edi = 1u << (8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344)) & 0x1fu);
L_102bdfda: ;
        t54 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (372))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t54));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (372));
        t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (372));
        pnx_esp = pnx_sp0_src - 0x50u;
        t56 = png_free(0u, esi, t54, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t57 = (*out_edx);
        if ((int32_t)(ebx + 1u) < (int32_t)edi)
        {
            ecx = xi_ld32(pnx_sp0 + (-84));
            edx = t57;
            ebx = ebx + 1u;
            goto L_102bdfda;
        }
        eax = t56;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t57;
L_102bdff0: ;
        t58 = xi_ld32(XI_PTR(unsigned char *, esi) + (372));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t58));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x50u;
        t59 = png_free(0u, esi, t58, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t60 = (*out_edx);
        eax = t59;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t60;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (376)) != 0u)
    {
        xi_st32(pnx_sp0 + (-84), (uint32_t)(8u));
        if ((int32_t)(1u << (8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344)) & 0x1fu)) <= 0)
        {
            ecx = 8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344));
            goto L_102be030;
        }
        ecx = 8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344));
        ebx = 0u;
        edi = 1u << (8u - xi_ld32(XI_PTR(unsigned char *, esi) + (344)) & 0x1fu);
L_102be01a: ;
        t61 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (376))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t61));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (376));
        t62 = xi_ld32(XI_PTR(unsigned char *, esi) + (376));
        pnx_esp = pnx_sp0_src - 0x50u;
        t63 = png_free(0u, esi, t61, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t64 = (*out_edx);
        if ((int32_t)(ebx + 1u) < (int32_t)edi)
        {
            ecx = xi_ld32(pnx_sp0 + (-84));
            edx = t64;
            ebx = ebx + 1u;
            goto L_102be01a;
        }
        eax = t63;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t64;
L_102be030: ;
        t65 = xi_ld32(XI_PTR(unsigned char *, esi) + (376));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t65));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x50u;
        t66 = png_free(0u, esi, t65, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t67 = (*out_edx);
        eax = t66;
        ecx = xi_ld32(pnx_sp0 + (-84));
        edx = t67;
    }
    t68 = xi_ld32(XI_PTR(unsigned char *, esi) + (528));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t68));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x50u;
    *out_eax = png_free(0u, esi, t68, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi + 0x74u));
    *out_eax = esi + 0x74u;
    t71 = inflateEnd(0u, XI_CAST(unsigned char *, t69), esi + 0x74u, t70, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    t74 = xi_ld32(XI_PTR(unsigned char *, esi) + (432));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t74));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    *out_ecx = t72;
    pnx_esp = pnx_sp0_src - 0x50u;
    t75 = png_free(0u, esi, t74, (*out_eax), t73, (pnx_sp0_src - 0x68u), (uint32_t *)(uintptr_t)(out_edx));
    t76 = (*out_ecx);
    t77 = (*out_edx);
    t78 = xi_ld32(XI_PTR(unsigned char *, esi) + (484));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t78));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
    *out_ecx = t76;
    pnx_esp = pnx_sp0_src - 0x5cu;
    *out_eax = png_free(0u, esi, t78, (*out_eax), t77, (pnx_sp0_src - 0x70u), (uint32_t *)(uintptr_t)(out_edx));
    t79 = (*out_ecx);
    t80 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-68))));
    *out_ecx = t79;
    *out_edx = t80;
    *out_eax = fn_103169e0(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-68)), esi, 0x40u, 0u, 0u, 0u, (*out_edi), (*out_esi), pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t81 = (*out_ecx);
    t82 = (*out_edx);
    t83 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    t84 = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
    arg_0x8 = (uint32_t)(t83);
    t85 = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    arg_0xc = (uint32_t)(t85);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x260u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(esi));
    t86 = xi_ld32(XI_PTR(unsigned char *, esi) + (588));
    arg_0x4 = (uint32_t)(t86);
    *out_ecx = t81;
    *out_edx = t82;
    pnx_esp = pnx_sp0_src - 0x64u;
    *out_eax = fn_10316dd0(esi, 0u, 0x260u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t87 = (*out_ecx);
    t88 = (*out_edx);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x40u));
    t89 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(t89));
    t90 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(t90));
    t91 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (588), (uint32_t)(t91));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-68))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(t84));
    pnx_esp = pnx_sp0_src - 0x78u;
    *out_eax = fn_103169e0(0u, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-68)), 0x40u, 0u, 0u, 0u, (*out_edi), (*out_esi), pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
