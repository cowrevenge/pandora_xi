/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000f870 */
#define XI_TYPED
#include "com_do_com_get_module_tlb_path_1000f870.h"
#include "com_do_com_get_module_tlb_path_inner_step_1000fa40.h"
#include "com_get_module_tlb_path_1000fa80.h"

uintptr_t com_do_com_get_module_tlb_path_1000f870(uint32_t self, uint32_t in_edx, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_248 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10004f10_18 **)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_1000f870_v64 ***)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_100030c0_v5 ***)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-536)))
#define l_208 (*(struct o_n23009 *)(uintptr_t)(xi_my + (-520)))
#else
    struct o_10005a40_v6732 l_248;
    struct o_10005a40_v6732 l_244;
    struct o_10005a40_v6732 l_240;
    struct o_10005a40_v6732 l_23c;
    struct o_10004f10_18 *l_238;
    struct o_100013c0_t3 l_234;
    struct o_100013c0_t3 l_230;
    struct o_100013c0_t3 l_22c;
    struct o_100013c0_t3 l_228;
    struct o_1000f870_v64 **l_224;
    struct o_10001520_v178 *l_220;
    struct o_100030c0_v5 **l_21c;
    struct o_10111f10_t3 l_218;
    struct o_n23009 l_208;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_228;
    uint32_t loc_22c;
    uint32_t loc_230;
    uint32_t loc_234;
    uint32_t loc_240;
    uintptr_t loc_244;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_1000f870_v64 *t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_1000f870_v64 *t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    struct o_10001520_v178 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_100030c0_v5 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_1000f870_v47 *t9;
    l_228.f_0 = in_ebx;
    l_22c.f_0 = in_ebp;
    l_230.f_0 = in_esi;
    l_234.f_0 = in_edi;
    t1 = (uintptr_t)g_10456700->f_0;
    if (t1 == 0)
    {
        ecx = self;
        loc_228 = in_ebx;
        loc_22c = in_ebp;
        loc_230 = in_esi;
        loc_234 = in_edi;
        goto L_1000f986;
    }
    ecx = self;
    edx = in_edx;
    ebp = (uintptr_t)g_10456700;
    esi = 0u;
    loc_228 = in_ebx;
    loc_22c = in_ebp;
    loc_230 = in_esi;
    loc_234 = in_edi;
L_1000f88c:;
    if (((struct o_1000f870_v16 *)ebp)[6].f_0 == 0u)
    {
        eax = ((struct o_1000f870_v16 *)ebp)[6].f_0;
        goto L_1000f89d;
    }
    eax = ((struct o_1000f870_v16 *)ebp)[6].f_0;
    reg_eax = (uint32_t)eax;
    *out_edx = edx;
    t2 = XI_CALL_AT(-564, (uintptr_t)((uint32_t)eax), 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if (eax != 0)
    {
        goto L_1000f963;
    }
    loc_228 = l_228.f_0;
    loc_22c = l_22c.f_0;
    loc_230 = l_230.f_0;
    loc_234 = l_234.f_0;
L_1000f89d:;
    l_238 = (struct o_10004f10_18 *)(intptr_t)1u;
    reg_eax = eax;
    *out_edx = edx;
    t5 = XI_CALL_AT(-564, (uintptr_t)((struct o_1000f870_v16 *)ebp)[1].f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    if (((int32_t)eax) < 0)
    {
        esi = eax;
        goto L_1000fa16;
    }
    esi = eax;
    t8 = g_104566f0;
    if (t8 != 0x84u)
    {
        goto L_1000f963;
    }
    reg_eax = eax;
    *out_edx = edx;
    t9 = (struct o_1000f870_v47 *)XI_CALL_AT(-564, (uintptr_t)((struct o_1000f870_v16 *)ebp)[7].f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 0u);
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    eax = (uintptr_t)t9;
    ecx = t10;
    edx = t11;
    l_224 = 0;
    if (((struct o_1000f870_v47 *)eax) == 0)
    {
        esi = 0u;
        goto L_1000f963;
    }
    ebx = ((struct o_1000f870_v16 *)ebp)->f_0;
    edi = (uintptr_t)((struct o_1000f870_v47 *)eax);
    l_238 = (struct o_10004f10_18 *)(&l_224);
    l_23c.f_0 = (uintptr_t)(&g_1034a148);
    l_240.f_0 = 1u;
    l_244.f_0 = 0u;
    l_248.f_0 = (uintptr_t)(&g_1034a138);
    reg_eax = (uintptr_t)(&l_224);
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t12 = XI_CALL_AT(-564, (uintptr_t)g_103294a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&g_1034a138), (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)(&g_1034a148), (uintptr_t)(&l_224));
    t13 = (uint32_t)(*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    if (((int32_t)eax) >= 0)
    {
        goto L_1000f8fe;
    }
    if (l_224 != 0)
    {
        eax = (uintptr_t)l_224;
        l_238 = (struct o_10004f10_18 *)((struct o_1000f870_v64 **)eax);
        *out_edx = edx;
        t15 = *((struct o_1000f870_v64 **)eax);
        XI_CALL_AT(-564, (uintptr_t)t15->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000f870_v64 **)eax));
        t16 = (uint32_t)(*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
    }
L_1000f961:;
    esi = 0u;
L_1000f963:;
    t34 = g_104566f0;
    if (t34 != 0x64u)
    {
        ebp = (uintptr_t)((((struct o_1000f870_v16 *)ebp) + (9)));
    }
    else
    {
        ebp = (uintptr_t)((((struct o_1000f870_v16 *)ebp) + (7)));
    }
    t35 = ((struct o_100013c0_t3 *)ebp)->f_0;
    if (t35 != 0u)
    {
        loc_228 = l_228.f_0;
        loc_22c = l_22c.f_0;
        loc_230 = l_230.f_0;
        loc_234 = l_234.f_0;
        goto L_1000f88c;
    }
    if (((int32_t)esi) < 0)
    {
        goto L_1000fa16;
    }
    loc_228 = l_228.f_0;
    loc_22c = l_22c.f_0;
    loc_230 = l_230.f_0;
    loc_234 = l_234.f_0;
L_1000f986:;
    l_238 = (struct o_10004f10_18 *)(&l_21c);
    l_23c.f_0 = (uintptr_t)(&l_220);
    l_240.f_0 = 0u;
    l_244.f_0 = (uintptr_t)(&g_104566f0);
    l_220 = 0;
    l_21c = 0;
    reg_eax = (uintptr_t)(&l_220);
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uintptr_t)(&l_21c);
    t36 = com_get_module_tlb_path_1000fa80((uint32_t)(*out_ebx), (uint32_t)(*out_esi), (uint32_t)(*out_edi), (uint32_t)(*out_ebp), (uintptr_t)(&g_104566f0), 0u, (uintptr_t)(&l_220), (uintptr_t)(&l_21c), out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t37 = (uint32_t)(*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
    if (((int32_t)((uint32_t)eax)) < 0)
    {
        esi = (uint32_t)eax;
    }
    else
    {
        t39 = l_220;
        l_238 = (struct o_10004f10_18 *)t39;
        reg_eax = (uintptr_t)t39;
        t40 = XI_CALL_AT(-564, (uintptr_t)g_1032913c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t39);
        eax = t40;
        esi = (uintptr_t)t39;
        t41 = ((uint32_t)eax * 2u) + 2u;
        edi = (uintptr_t)(&l_208);
        ecx = t41 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_238 = (struct o_10004f10_18 *)(&l_208);
        ecx = t41 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        reg_eax = (uintptr_t)(&l_208);
        t42 = com_do_com_get_module_tlb_path_inner_step((uint16_t *)l_238, t41);
        eax = t42;
        l_208.a_0[(int32_t)((uint32_t)eax)] = (uint16_t)0u;
        l_238 = (struct o_10004f10_18 *)(&l_208);
        t43 = (uintptr_t)l_220;
        l_23c.f_0 = t43;
        t44 = (uintptr_t)l_21c;
        l_240.f_0 = t44;
        reg_eax = t44;
        *out_ecx = (uintptr_t)(&l_208);
        *out_edx = t43;
        t45 = XI_CALL_AT(-564, (uintptr_t)g_10329304, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)t43, (uintptr_t)(&l_208));
        t46 = (*out_ecx);
        t47 = (*out_edx);
        eax = t45;
        ecx = t46;
        edx = t47;
        esi = eax;
    }
    if (l_21c == 0)
    {
        eax = (uintptr_t)l_21c;
    }
    else
    {
        eax = (uintptr_t)l_21c;
        l_238 = (struct o_10004f10_18 *)((struct o_100030c0_v5 **)eax);
        reg_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        t48 = *((struct o_100030c0_v5 **)eax);
        t49 = XI_CALL_AT(-564, (uintptr_t)t48->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t48, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t50 = (*out_ecx);
        eax = t49;
        ecx = t50;
    }
    t51 = (uintptr_t)l_220;
    l_238 = (struct o_10004f10_18 *)t51;
    *out_edx = t51;
    XI_CALL_AT(-564, (uintptr_t)g_10329310, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t51);
    t52 = (*out_edx);
    edx = t52;
L_1000fa16:;
    *out_ebx = l_228.f_0;
    *out_esi = l_230.f_0;
    *out_edi = l_234.f_0;
    *out_ebp = l_22c.f_0;
    *out_edx = edx;
    return esi;
L_1000f8fe:;
    t18 = ((struct o_1000f870_v47 *)edi)->a_0[0].f_0;
    if (t18 == 0u)
    {
        goto L_1000f953;
    }
L_1000f903:;
    t19 = ((struct o_1000f870_v152 *)edi)->f_4->f_0;
    l_218.f_0 = t19;
    t20 = ((struct o_1000f870_v152 *)edi)->f_4->f_4;
    ((struct o_100013c0_t3 *)&l_218.f_4)->f_0 = t20;
    t21 = ((struct o_1000f870_v152 *)edi)->f_4->f_8;
    ((struct o_100013c0_t3 *)&l_218.p_8)->f_0 = t21;
    t22 = ((struct o_1000f870_v152 *)edi)->f_4->f_c;
    ((struct o_100013c0_t3 *)&l_218.p_c)->f_0 = t22;
    l_238 = (struct o_10004f10_18 *)(&l_218);
    l_23c.f_0 = 1u;
    l_240.f_0 = ebx;
    t23 = (uintptr_t)l_224;
    l_244.f_0 = t23;
    if (((struct o_1000f870_v152 *)edi)->f_0 != 1u)
    {
        eax = t23;
        edx = (uintptr_t)(*l_224);
        loc_240 = (uint32_t)ebx;
        loc_244 = t23;
        reg_eax = eax;
        *out_edx = (uintptr_t)((struct o_1000f870_v64 *)edx);
        t27 = XI_CALL_AT(-564, (uintptr_t)((struct o_1000f870_v64 *)edx)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_218), (uintptr_t)0u, 4u, (uintptr_t)loc_244, (uintptr_t)loc_240, (uintptr_t)1u, (uintptr_t)(&l_218));
        t28 = (uint32_t)(*out_ecx);
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    else
    {
        eax = t23;
        edx = (uintptr_t)(*l_224);
        loc_240 = (uint32_t)ebx;
        loc_244 = t23;
        reg_eax = eax;
        *out_edx = (uintptr_t)((struct o_1000f870_v64 *)edx);
        t24 = XI_CALL_AT(-564, (uintptr_t)((struct o_1000f870_v64 *)edx)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_218), (uintptr_t)0u, 4u, (uintptr_t)loc_244, (uintptr_t)loc_240, (uintptr_t)1u, (uintptr_t)(&l_218));
        t25 = (uint32_t)(*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
    }
    if (((int32_t)eax) < 0)
    {
        esi = eax;
        goto L_1000fa23;
    }
    if (((struct o_1000f870_v152 *)edi)[1].f_0 != 0u)
    {
        edi = (uintptr_t)((((struct o_1000f870_v152 *)edi) + (1)));
        goto L_1000f903;
    }
L_1000f953:;
    if (l_224 != 0)
    {
        eax = (uintptr_t)l_224;
        l_238 = (struct o_10004f10_18 *)((struct o_1000f870_v64 **)eax);
        *out_edx = (uintptr_t)(*((struct o_1000f870_v64 **)eax));
        t31 = *((struct o_1000f870_v64 **)eax);
        XI_CALL_AT(-564, (uintptr_t)t31->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000f870_v64 **)eax));
        t32 = (uint32_t)(*out_ecx);
        t33 = (*out_edx);
        ecx = t32;
        edx = t33;
    }
    goto L_1000f961;
L_1000fa23:;
    if (l_224 == 0)
    {
        goto L_1000fa16;
    }
    eax = (uintptr_t)l_224;
    l_238 = (struct o_10004f10_18 *)((struct o_1000f870_v64 **)eax);
    *out_edx = edx;
    XI_CALL_AT(-564, (uintptr_t)(*((struct o_1000f870_v64 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000f870_v64 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000f870_v64 **)eax));
    t30 = (*out_edx);
    edx = t30;
    *out_ebx = l_228.f_0;
    *out_esi = l_230.f_0;
    *out_edi = l_234.f_0;
    *out_ebp = l_22c.f_0;
    *out_edx = edx;
    return esi;
}

#undef l_208
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c
#undef l_240
#undef l_244
#undef l_248

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_do_com_get_module_tlb_path_1000f870(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) com_do_com_get_module_tlb_path_1000f870((a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
