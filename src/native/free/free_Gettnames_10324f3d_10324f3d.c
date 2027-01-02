/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324f3d */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_Gettnames_10324f3d_10324f3d.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"

uintptr_t free_Gettnames_10324f3d(void *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_10324f3d_v126 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t94;
    uintptr_t t95;
    uint32_t t96;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = g_103d3814;
    edi = 0u;
    loc_c = g_103d3814;
    loc_10 = 7u;
L_10324f58:;
    t1 = ((struct o_1000f870_v16 *)loc_c)[7].f_0;
    *out_ecx = ecx;
    t2 = fn_10317480(t1, eax, (*out_edx), out_edx);
    t3 = (*out_ecx);
    *out_edx = t2;
    t4 = ((struct o_1000f870_v16 *)loc_c)->f_0;
    t5 = (uint32_t)fn_10317480(t4, t2, (*out_edx), out_edx);
    t6 = (*out_edx);
    if (((uint32_t)loc_10) != 1u)
    {
        eax = ((uint32_t)edi) + t5;
        ecx = t2;
        edx = t6;
        edi = ((((uint32_t)edi) + (uint32_t)t2) + t5) + 2u;
        loc_c = (uintptr_t)((((struct o_1000f870_v16 *)loc_c) + (1)));
        loc_10 = ((uint32_t)loc_10) - 1u;
        goto L_10324f58;
    }
    ecx = t2;
    edx = t6;
    edi = ((((uint32_t)edi) + (uint32_t)t2) + t5) + 2u;
    eax = esi + 0x38u;
    loc_c = esi + 0x38u;
    loc_10 = 0xcu;
L_10324f90:;
    t7 = ((struct o_10324ea8_v4 *)loc_c)[12].f_0;
    *out_ecx = ecx;
    t8 = fn_10317480(t7, eax, (*out_edx), out_edx);
    t9 = (*out_ecx);
    *out_edx = t8;
    t10 = ((struct o_10324ea8_v4 *)loc_c)->f_0;
    t11 = (uint32_t)fn_10317480(t10, t8, (*out_edx), out_edx);
    t12 = (*out_edx);
    if (((uint32_t)loc_10) != 1u)
    {
        eax = ((uint32_t)edi) + t11;
        ecx = t8;
        edx = t12;
        edi = ((((uint32_t)edi) + t11) + (uint32_t)t8) + 2u;
        loc_c = (uintptr_t)((((struct o_10324ea8_v4 *)loc_c) + (1)));
        loc_10 = ((uint32_t)loc_10) - 1u;
        goto L_10324f90;
    }
    eax = ((uint32_t)edi) + t11;
    ecx = t8;
    edx = t12;
    edi = ((((uint32_t)edi) + t11) + (uint32_t)t8) + 2u;
    t13 = ((struct o_10324e19_v48 *)esi)->f_98;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = fn_10317480(t13, eax, (*out_edx), out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = ((struct o_10324e19_v48 *)esi)->f_9c;
    *out_ecx = t15;
    *out_edx = t16;
    t18 = (uint32_t)fn_10317480(t17, t14, (*out_edx), out_edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    t21 = ((struct o_10324e19_v48 *)esi)->f_a0;
    *out_ecx = t19;
    *out_edx = t20;
    t22 = fn_10317480(t21, ((uint32_t)edi) + t18, (*out_edx), out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    t25 = ((struct o_10324e19_v48 *)esi)->f_a4;
    *out_ecx = t23;
    *out_edx = t24;
    t26 = fn_10317480(t25, t22, (*out_edx), out_edx);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    t29 = ((struct o_10324e19_v48 *)esi)->f_a8;
    *out_ecx = t27;
    *out_edx = t28;
    t30 = (uint32_t)fn_10317480(t29, t26, (*out_edx), out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    t33 = (((((((((uint32_t)edi) + (uint32_t)t14) + t18) + (uint32_t)t22) + 3u) + (uint32_t)t26) + 1u) + t30) + 0xadu;
    *out_ecx = t31;
    *out_edx = t32;
    {
        l_34.f_0 = t29;
        l_30.f_0 = t25;
        t34 = ((struct o_10324f3d_v126 *)(XI_AT(-60) fn_10312fd6(t33, out_ecx)));
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 == 0)
    {
        edx = t36;
        ebx = (uintptr_t)t34;
    }
    else
    {
        ecx = t35;
        edx = t36;
        ebx = (uintptr_t)t34;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_20.f_0 = in_edi;
            l_1c.f_0 = in_esi;
            fn_103169e0(0u, (uintptr_t)((struct o_10324f3d_v126 *)ebx), g_103d3814, 0xacu, 0u, reg_eax, (*out_ecx), (struct o_10023290_v4 *)reg_edi, (struct o_10023290_v4 *)reg_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t37 = (*out_ecx);
        t38 = (*out_edx);
        ecx = t37;
        edx = t38;
        edi = (uintptr_t)(&((struct o_10324f3d_v126 *)ebx)->p_ac);
        loc_c = (uint32_t)(((uintptr_t)((struct o_10324f3d_v126 *)ebx) - esi) / XI_BY(1, 8) * XI_BY(1, 4));
        loc_10 = (uintptr_t)((struct o_10324f3d_v126 *)ebx);
        loc_14 = 7u;
        loc_8 = esi + 0x1cu;
    L_1032504e:;
        *((uintptr_t *)loc_10) = edi;
        t39 = (uint32_t)((struct o_10324f3d_v157 *)loc_8)[-7].f_0;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_24.f_0 = t39;
            l_20.f_0 = in_edi;
            t40 = (XI_AT(-44) fn_10317500((void *)(*out_ecx), edi, reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
        }
        t41 = (*out_ecx);
        t42 = (*out_edx);
        *out_edx = t42;
        t43 = (uint32_t)fn_10317480(t40, t40, (*out_edx), out_edx);
        t44 = (*out_edx);
        t45 = ((uint32_t)edi + t43) + 1u;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_10324f3d_v157 *)loc_8) + ((int32_t)((uint32_t)loc_c)) * XI_BY(1, 5))) = (uint32_t)t45;
        *out_ecx = (uint32_t)loc_c;
        *out_edx = t44;
        {
            l_30.f_0 = ((struct o_10324f3d_v157 *)loc_8)->f_0;
            l_2c.f_0 = t40;
            t46 = (XI_AT(-56) fn_10317500((void *)(*out_ecx), t45, reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
        }
        t47 = (*out_ecx);
        t48 = (*out_edx);
        *out_ecx = t47;
        *out_edx = t48;
        t49 = (uint32_t)fn_10317480(t46, t46, (*out_edx), out_edx);
        t50 = (*out_ecx);
        t51 = (*out_edx);
        if (loc_14 != 1u)
        {
            ecx = t50;
            edx = t51;
            edi = ((uint32_t)t45 + t49) + 1u;
            loc_10 = (uintptr_t)(((uintptr_t *)loc_10) + (1));
            loc_14 = loc_14 - 1u;
            loc_8 = (uintptr_t)((((struct o_10324f3d_v157 *)loc_8) + (1)));
            goto L_1032504e;
        }
        edx = t51;
        edi = ((uint32_t)t45 + t49) + 1u;
        eax = esi + 0x38u;
        loc_10 = (uintptr_t)(((unsigned char *)((struct o_10324f3d_v126 *)ebx) + XI_BY(0x68, 0x6c)));
        loc_14 = 0xcu;
        loc_8 = esi + 0x38u;
    L_103250ac:;
        *(uint32_t *)&((struct o_100b0a00_v156 *)eax)->a_0_1[(int32_t)((uint32_t)loc_c)] = (uint32_t)edi;
        *out_ecx = (uint32_t)loc_c;
        *out_edx = edx;
        {
            l_24.f_0 = ((struct o_100b0a00_v156 *)eax)->f_0_4;
            l_20.f_0 = in_edi;
            t52 = (XI_AT(-44) fn_10317500((void *)(*out_ecx), edi, reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
        }
        t53 = (*out_ecx);
        t54 = (*out_edx);
        *out_ecx = t53;
        *out_edx = t54;
        t55 = (uint32_t)fn_10317480(t52, t52, (*out_edx), out_edx);
        t56 = (*out_ecx);
        t57 = (*out_edx);
        t58 = ((uint32_t)edi + t55) + 1u;
        *((uintptr_t *)loc_10) = t58;
        t59 = ((struct o_10324ea8_v4 *)loc_8)[12].f_0;
        *out_ecx = t56;
        *out_edx = t57;
        {
            l_30.f_0 = t59;
            l_2c.f_0 = t52;
            t60 = (XI_AT(-56) fn_10317500((void *)(*out_ecx), t58, reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
        }
        t61 = (*out_ecx);
        t62 = (*out_edx);
        *out_ecx = t61;
        *out_edx = t62;
        t63 = (uint32_t)fn_10317480(t60, t60, (*out_edx), out_edx);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        if (loc_14 != 1u)
        {
            edx = t65;
            edi = ((uint32_t)t58 + t63) + 1u;
            loc_10 = (uintptr_t)(((uintptr_t *)loc_10) + (1));
            loc_14 = loc_14 - 1u;
            loc_8 = (uintptr_t)((((struct o_10324ea8_v4 *)loc_8) + (1)));
            goto L_103250a9;
        }
        ecx = t64;
        edx = t65;
        edi = ((uint32_t)t58 + t63) + 1u;
        ((struct o_10324f3d_v126 *)ebx)->f_98 = edi;
        t66 = ((struct o_10324e19_v48 *)esi)->f_98;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_24.f_0 = t66;
            l_20.f_0 = in_edi;
            t67 = (XI_AT(-44) fn_10317500((void *)(*out_ecx), edi, reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
        }
        t68 = (*out_ecx);
        t69 = (*out_edx);
        *out_ecx = t68;
        *out_edx = t69;
        t70 = (uint32_t)fn_10317480(t67, t67, (*out_edx), out_edx);
        t71 = (*out_ecx);
        t72 = (*out_edx);
        t73 = ((uint32_t)edi + t70) + 1u;
        ((struct o_10324f3d_v126 *)ebx)->f_9c = t73;
        t74 = ((struct o_10324e19_v48 *)esi)->f_9c;
        *out_ecx = t71;
        *out_edx = t72;
        {
            l_30.f_0 = t74;
            l_2c.f_0 = t67;
            t75 = (XI_AT(-56) fn_10317500((void *)(*out_ecx), t73, reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
        }
        t76 = (*out_ecx);
        t77 = (*out_edx);
        *out_ecx = t76;
        *out_edx = t77;
        t78 = (uint32_t)fn_10317480(t75, t75, (*out_edx), out_edx);
        t79 = (*out_ecx);
        t80 = (*out_edx);
        t81 = ((uint32_t)t73 + t78) + 1u;
        ((struct o_10324f3d_v126 *)ebx)->f_a0 = t81;
        t82 = ((struct o_10324e19_v48 *)esi)->f_a0;
        *out_ecx = t79;
        *out_edx = t80;
        {
            l_3c.f_0 = t82;
            l_38.f_0 = t75;
            t83 = (XI_AT(-68) fn_10317500((void *)(*out_ecx), t81, reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
        }
        t84 = (*out_ecx);
        t85 = (*out_edx);
        *out_ecx = t84;
        *out_edx = t85;
        t86 = (uint32_t)fn_10317480(t83, t83, (*out_edx), out_edx);
        t87 = (*out_ecx);
        t88 = (*out_edx);
        t89 = ((uint32_t)t81 + t86) + 1u;
        ((struct o_10324f3d_v126 *)ebx)->f_a4 = t89;
        t90 = ((struct o_10324e19_v48 *)esi)->f_a4;
        *out_ecx = t87;
        *out_edx = t88;
        {
            l_48.f_0 = t90;
            l_44.f_0 = t83;
            t91 = (XI_AT(-80) fn_10317500((void *)(*out_ecx), t89, reg_eax, reg_edi, (*out_edx), &pnx_callee_edi));
        }
        t92 = (*out_ecx);
        t93 = (*out_edx);
        *out_edx = t93;
        t94 = (uint32_t)fn_10317480(t91, t91, (*out_edx), out_edx);
        t95 = (*out_edx);
        t96 = ((uint32_t)t89 + t94) + 1u;
        ((struct o_10324f3d_v126 *)ebx)->f_a8 = t96;
        edx = t95;
    }
    *out_edx = edx;
    return ebx;
L_103250a9:;
    eax = (uintptr_t)((struct o_10324ea8_v4 *)loc_8);
    goto L_103250ac;
    return 0u;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_Gettnames_10324f3d(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) free_Gettnames_10324f3d((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
