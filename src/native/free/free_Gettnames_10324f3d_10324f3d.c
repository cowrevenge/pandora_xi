/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324f3d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_Gettnames_10324f3d_10324f3d.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"

uint32_t free_Gettnames_10324f3d(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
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
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;

    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = (XI_GLOBAL(uint32_t, 0x103d3814u));
    edi = 0u;
    loc_c = (XI_GLOBAL(uint32_t, 0x103d3814u));
    loc_10 = 7u;
L_10324f58: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, loc_c + 0x1cu));
    *out_ecx = ecx;
    t2 = fn_10317480(t1, eax, (*out_edx), out_edx);
    t3 = (*out_ecx);
    *out_edx = t2;
    t4 = xi_ld32(XI_PTR(unsigned char *, loc_c));
    t5 = fn_10317480(t4, t2, (*out_edx), out_edx);
    t6 = (*out_edx);
    if (loc_10 != 1u)
    {
        eax = edi + t5;
        ecx = t2;
        edx = t6;
        edi = edi + t2 + t5 + 2u;
        loc_c = loc_c + 4u;
        loc_10 = loc_10 - 1u;
        goto L_10324f58;
    }
    ecx = t2;
    edx = t6;
    edi = edi + t2 + t5 + 2u;
    eax = esi + 0x38u;
    loc_c = esi + 0x38u;
    loc_10 = 0xcu;
L_10324f90: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, loc_c + 0x30u));
    *out_ecx = ecx;
    t8 = fn_10317480(t7, eax, (*out_edx), out_edx);
    t9 = (*out_ecx);
    *out_edx = t8;
    t10 = xi_ld32(XI_PTR(unsigned char *, loc_c));
    t11 = fn_10317480(t10, t8, (*out_edx), out_edx);
    t12 = (*out_edx);
    if (loc_10 != 1u)
    {
        eax = edi + t11;
        ecx = t8;
        edx = t12;
        edi = edi + t11 + t8 + 2u;
        loc_c = loc_c + 4u;
        loc_10 = loc_10 - 1u;
        goto L_10324f90;
    }
    eax = edi + t11;
    ecx = t8;
    edx = t12;
    edi = edi + t11 + t8 + 2u;
    t13 = xi_ld32(XI_PTR(unsigned char *, esi + 0x98u));
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = fn_10317480(t13, eax, (*out_edx), out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = xi_ld32(XI_PTR(unsigned char *, esi + 0x9cu));
    *out_ecx = t15;
    *out_edx = t16;
    t18 = fn_10317480(t17, t14, (*out_edx), out_edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = xi_ld32(XI_PTR(unsigned char *, esi + 0xa0u));
    *out_ecx = t19;
    *out_edx = t20;
    t22 = fn_10317480(t21, edi + t18, (*out_edx), out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    t25 = xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u));
    *out_ecx = t23;
    *out_edx = t24;
    t26 = fn_10317480(t25, t22, (*out_edx), out_edx);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    t29 = xi_ld32(XI_PTR(unsigned char *, esi + 0xa8u));
    *out_ecx = t27;
    *out_edx = t28;
    t30 = fn_10317480(t29, t26, (*out_edx), out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    t33 = edi + t14 + t18 + t22 + 3u + t26 + 1u + t30 + 0xadu;
    *out_ecx = t31;
    *out_edx = t32;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(t29)); xi_st32(pnx_sp0 + (-48), (uint32_t)(t25)); t34 = fn_10312fd6(t33, (pnx_sp0_src - 0x3cu), out_ecx); }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 == 0u)
    {
        edx = t36;
        ebx = t34;
    }
    else
    {
        ecx = t35;
        edx = t36;
        ebx = t34;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi)); fn_103169e0(0u, ebx, (XI_GLOBAL(uint32_t, 0x103d3814u)), 0xacu, 0u, reg_eax, (*out_ecx), reg_edi, reg_esi, (pnx_sp0_src - 0x30u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t37 = (*out_ecx);
        t38 = (*out_edx);
        ecx = t37;
        edx = t38;
        edi = ebx + 0xacu;
        loc_c = ebx - esi;
        loc_10 = ebx;
        loc_14 = 7u;
        loc_8 = esi + 0x1cu;
L_1032504e: ;
        xi_st32(XI_PTR(unsigned char *, loc_10), (uint32_t)(edi));
        t39 = xi_ld32(XI_PTR(unsigned char *, loc_8 - 0x1cu));
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t39)); xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi)); t40 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), edi, reg_eax, reg_edi, (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_edi); }
        t41 = (*out_ecx);
        t42 = (*out_edx);
        *out_edx = t42;
        t43 = fn_10317480(t40, t40, (*out_edx), out_edx);
        t44 = (*out_edx);
        t45 = edi + t43 + 1u;
        xi_st32(XI_PTR(unsigned char *, loc_8 + loc_c), (uint32_t)(t45));
        *out_ecx = loc_c;
        *out_edx = t44;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, loc_8)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(t40)); t46 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), t45, reg_eax, reg_edi, (*out_edx), (pnx_sp0_src - 0x38u), &pnx_callee_edi); }
        t47 = (*out_ecx);
        t48 = (*out_edx);
        *out_ecx = t47;
        *out_edx = t48;
        t49 = fn_10317480(t46, t46, (*out_edx), out_edx);
        t50 = (*out_ecx);
        t51 = (*out_edx);
        if (loc_14 != 1u)
        {
            ecx = t50;
            edx = t51;
            edi = t45 + t49 + 1u;
            loc_10 = loc_10 + 4u;
            loc_14 = loc_14 - 1u;
            loc_8 = loc_8 + 4u;
            goto L_1032504e;
        }
        edx = t51;
        edi = t45 + t49 + 1u;
        eax = esi + 0x38u;
        loc_10 = ebx + 0x68u;
        loc_14 = 0xcu;
        loc_8 = esi + 0x38u;
L_103250ac: ;
        xi_st32(XI_PTR(unsigned char *, eax + loc_c), (uint32_t)(edi));
        *out_ecx = loc_c;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi)); t52 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), edi, reg_eax, reg_edi, (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_edi); }
        t53 = (*out_ecx);
        t54 = (*out_edx);
        *out_ecx = t53;
        *out_edx = t54;
        t55 = fn_10317480(t52, t52, (*out_edx), out_edx);
        t56 = (*out_ecx);
        t57 = (*out_edx);
        t58 = edi + t55 + 1u;
        xi_st32(XI_PTR(unsigned char *, loc_10), (uint32_t)(t58));
        t59 = xi_ld32(XI_PTR(unsigned char *, loc_8 + 0x30u));
        *out_ecx = t56;
        *out_edx = t57;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(t59)); xi_st32(pnx_sp0 + (-44), (uint32_t)(t52)); t60 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), t58, reg_eax, reg_edi, (*out_edx), (pnx_sp0_src - 0x38u), &pnx_callee_edi); }
        t61 = (*out_ecx);
        t62 = (*out_edx);
        *out_ecx = t61;
        *out_edx = t62;
        t63 = fn_10317480(t60, t60, (*out_edx), out_edx);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        if (loc_14 != 1u)
        {
            edx = t65;
            edi = t58 + t63 + 1u;
            loc_10 = loc_10 + 4u;
            loc_14 = loc_14 - 1u;
            loc_8 = loc_8 + 4u;
            goto L_103250a9;
        }
        ecx = t64;
        edx = t65;
        edi = t58 + t63 + 1u;
        xi_st32(XI_PTR(unsigned char *, ebx + 0x98u), (uint32_t)(edi));
        t66 = xi_ld32(XI_PTR(unsigned char *, esi + 0x98u));
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(t66)); xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi)); t67 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), edi, reg_eax, reg_edi, (*out_edx), (pnx_sp0_src - 0x2cu), &pnx_callee_edi); }
        t68 = (*out_ecx);
        t69 = (*out_edx);
        *out_ecx = t68;
        *out_edx = t69;
        t70 = fn_10317480(t67, t67, (*out_edx), out_edx);
        t71 = (*out_ecx);
        t72 = (*out_edx);
        t73 = edi + t70 + 1u;
        xi_st32(XI_PTR(unsigned char *, ebx + 0x9cu), (uint32_t)(t73));
        t74 = xi_ld32(XI_PTR(unsigned char *, esi + 0x9cu));
        *out_ecx = t71;
        *out_edx = t72;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)(t74)); xi_st32(pnx_sp0 + (-44), (uint32_t)(t67)); t75 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), t73, reg_eax, reg_edi, (*out_edx), (pnx_sp0_src - 0x38u), &pnx_callee_edi); }
        t76 = (*out_ecx);
        t77 = (*out_edx);
        *out_ecx = t76;
        *out_edx = t77;
        t78 = fn_10317480(t75, t75, (*out_edx), out_edx);
        t79 = (*out_ecx);
        t80 = (*out_edx);
        t81 = t73 + t78 + 1u;
        xi_st32(XI_PTR(unsigned char *, ebx + 0xa0u), (uint32_t)(t81));
        t82 = xi_ld32(XI_PTR(unsigned char *, esi + 0xa0u));
        *out_ecx = t79;
        *out_edx = t80;
        { xi_st32(pnx_sp0 + (-60), (uint32_t)(t82)); xi_st32(pnx_sp0 + (-56), (uint32_t)(t75)); t83 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), t81, reg_eax, reg_edi, (*out_edx), (pnx_sp0_src - 0x44u), &pnx_callee_edi); }
        t84 = (*out_ecx);
        t85 = (*out_edx);
        *out_ecx = t84;
        *out_edx = t85;
        t86 = fn_10317480(t83, t83, (*out_edx), out_edx);
        t87 = (*out_ecx);
        t88 = (*out_edx);
        t89 = t81 + t86 + 1u;
        xi_st32(XI_PTR(unsigned char *, ebx + 0xa4u), (uint32_t)(t89));
        t90 = xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u));
        *out_ecx = t87;
        *out_edx = t88;
        { xi_st32(pnx_sp0 + (-72), (uint32_t)(t90)); xi_st32(pnx_sp0 + (-68), (uint32_t)(t83)); t91 = fn_10317500(XI_CAST(unsigned char *, (*out_ecx)), t89, reg_eax, reg_edi, (*out_edx), (pnx_sp0_src - 0x50u), &pnx_callee_edi); }
        t92 = (*out_ecx);
        t93 = (*out_edx);
        *out_edx = t93;
        t94 = fn_10317480(t91, t91, (*out_edx), out_edx);
        t95 = (*out_edx);
        t96 = t89 + t94 + 1u;
        xi_st32(XI_PTR(unsigned char *, ebx + 0xa8u), (uint32_t)(t96));
        edx = t95;
    }
    *out_edx = edx;
    return ebx;
L_103250a9: ;
    eax = loc_8;
    goto L_103250ac;
    return 0u;
}
