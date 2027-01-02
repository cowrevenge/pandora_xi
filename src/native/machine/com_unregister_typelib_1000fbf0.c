/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000fbf0 */
#define XI_TYPED
#include "com_unregister_typelib_1000fbf0.h"
#include "com_get_module_tlb_path_1000fa80.h"
#include "com_ptr_release_1000fd90.h"

uint32_t com_unregister_typelib_1000fbf0(uint32_t self, uint32_t in_edx, uint32_t in_ebx, uint32_t in_esi, uintptr_t in_edi, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1000fbf0_v74 ***)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1000fbf0_v138 ***)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23010 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_1000fbf0_v74 **l_20;
    struct o_1000fbf0_v138 **l_1c;
    struct o_n23010 *l_18;
    struct o_100013c0_t3 l_14;
    struct o_10111f10_t3 l_10;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_3c;
    uintptr_t loc_40;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_1000fbf0_v74 *t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    struct o_1000fbf0_v74 *t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    struct o_1000fbf0_v138 **t29;
    uintptr_t t3;
    struct o_1000fbf0_v138 *t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    uintptr_t t48;
    struct o_1000fbf0_v138 **t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_1000f870_v47 *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    if (g_10456700->f_0 == 0)
    {
        edx = in_edx;
        edi = in_edi;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
    }
    else
    {
        ebx = (uintptr_t)g_10456700;
        l_30.f_0 = in_edi;
        ecx = self;
        edx = in_edx;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
    L_1000fc09:;
        if (((struct o_1000f870_v16 *)ebx)[6].f_0 == 0u)
        {
            eax = ((struct o_1000f870_v16 *)ebx)[6].f_0;
            goto L_1000fc1a;
        }
        eax = ((struct o_1000f870_v16 *)ebx)[6].f_0;
        reg_eax = (uint32_t)eax;
        *out_edx = edx;
        t1 = XI_CALL_AT(-48, (uintptr_t)((uint32_t)eax), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        if (t1 != 0)
        {
            ecx = t2;
            edx = t3;
            goto L_1000fccf;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
    L_1000fc1a:;
        l_34.f_0 = 0u;
        *out_edx = edx;
        XI_CALL_AT(-48, (uintptr_t)((struct o_1000f870_v16 *)ebx)[1].f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        if (g_104566f0 != 0x84u)
        {
            ecx = t4;
            edx = t5;
            goto L_1000fccf;
        }
        ecx = t4;
        edx = t5;
        if (((struct o_1000f870_v16 *)ebx)[7].f_0 == 0u)
        {
            goto L_1000fcdd;
        }
        eax = ((struct o_1000f870_v16 *)ebx)[7].f_0;
        reg_eax = (uint32_t)eax;
        *out_edx = edx;
        t6 = (struct o_1000f870_v47 *)XI_CALL_AT(-48, (uintptr_t)((uint32_t)eax), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t7 = (uint32_t)(*out_ecx);
        t8 = (*out_edx);
        l_20 = 0;
        if (t6 == 0)
        {
            ecx = t7;
            edx = t8;
        }
        else
        {
            ecx = t7;
            edx = t8;
            esi = (uintptr_t)t6;
            edi = ((struct o_1000f870_v16 *)ebx)->f_0;
            l_34.f_0 = (uintptr_t)(&l_20);
            l_38.f_0 = (uintptr_t)(&g_1034a148);
            l_3c.f_0 = 1u;
            l_40.f_0 = 0u;
            l_44.f_0 = (uintptr_t)(&g_1034a138);
            reg_eax = (uintptr_t)(&l_20);
            *out_ecx = ecx;
            *out_edx = edx;
            t9 = XI_CALL_AT(-48, (uintptr_t)g_103294a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&g_1034a138), (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)(&g_1034a148), (uintptr_t)(&l_20));
            t10 = (uint32_t)(*out_ecx);
            t11 = (*out_edx);
            if (((int32_t)t9) >= 0)
            {
                ecx = t10;
                edx = t11;
                if (((struct o_1000f870_v47 *)esi)->a_0[0].f_0 == 0u)
                {
                    goto L_1000fcc1;
                }
            L_1000fc7b:;
                t15 = ((struct o_1000f870_v152 *)esi)->f_4->f_0;
                l_10.f_0 = t15;
                t16 = ((struct o_1000f870_v152 *)esi)->f_4->f_4;
                ((struct o_100013c0_t3 *)&l_10.f_4)->f_0 = t16;
                t17 = ((struct o_1000f870_v152 *)esi)->f_4->f_8;
                ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = t17;
                t18 = ((struct o_1000f870_v152 *)esi)->f_4->f_c;
                ((struct o_100013c0_t3 *)&l_10.p_c)->f_0 = t18;
                l_34.f_0 = (uintptr_t)(&l_10);
                l_38.f_0 = 1u;
                l_3c.f_0 = edi;
                t19 = (uintptr_t)l_20;
                l_40.f_0 = t19;
                if (((struct o_1000f870_v152 *)esi)->f_0 != 1u)
                {
                    eax = t19;
                    edx = (uintptr_t)(*l_20);
                    loc_3c = (uint32_t)edi;
                    loc_40 = t19;
                    *out_edx = (uintptr_t)((struct o_1000fbf0_v74 *)edx);
                    XI_CALL_AT(-48, (uintptr_t)((struct o_1000fbf0_v74 *)edx)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_10), (uintptr_t)0u, 4u, (uintptr_t)loc_40, (uintptr_t)loc_3c, (uintptr_t)1u, (uintptr_t)(&l_10));
                    t22 = (uint32_t)(*out_ecx);
                    t23 = (*out_edx);
                    ecx = t22;
                    edx = t23;
                }
                else
                {
                    eax = t19;
                    edx = (uintptr_t)(*l_20);
                    loc_3c = (uint32_t)edi;
                    loc_40 = t19;
                    *out_edx = (uintptr_t)((struct o_1000fbf0_v74 *)edx);
                    XI_CALL_AT(-48, (uintptr_t)((struct o_1000fbf0_v74 *)edx)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_10), (uintptr_t)0u, 4u, (uintptr_t)loc_40, (uintptr_t)loc_3c, (uintptr_t)1u, (uintptr_t)(&l_10));
                    t20 = (uint32_t)(*out_ecx);
                    t21 = (*out_edx);
                    ecx = t20;
                    edx = t21;
                }
                if (((struct o_1000f870_v152 *)esi)[1].f_0 != 0u)
                {
                    esi = (uintptr_t)((((struct o_1000f870_v152 *)esi) + (1)));
                    goto L_1000fc7b;
                }
            L_1000fcc1:;
                if (l_20 != 0)
                {
                    eax = (uintptr_t)l_20;
                    l_34.f_0 = (uintptr_t)((struct o_1000fbf0_v74 **)eax);
                    *out_edx = (uintptr_t)(*((struct o_1000fbf0_v74 **)eax));
                    t24 = *((struct o_1000fbf0_v74 **)eax);
                    XI_CALL_AT(-48, (uintptr_t)t24->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000fbf0_v74 **)eax));
                    t25 = (uint32_t)(*out_ecx);
                    t26 = (*out_edx);
                    ecx = t25;
                    edx = t26;
                }
            }
            else
            {
                ecx = t10;
                edx = t11;
                if (l_20 != 0)
                {
                    eax = (uintptr_t)l_20;
                    l_34.f_0 = (uintptr_t)((struct o_1000fbf0_v74 **)eax);
                    *out_edx = edx;
                    t12 = *((struct o_1000fbf0_v74 **)eax);
                    XI_CALL_AT(-48, (uintptr_t)t12->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000fbf0_v74 **)eax));
                    t13 = (uint32_t)(*out_ecx);
                    t14 = (*out_edx);
                    ecx = t13;
                    edx = t14;
                }
            }
        }
    L_1000fccf:;
        if (g_104566f0 != 0x64u)
        {
            goto L_1000fcdd;
        }
        ebx = (uintptr_t)((((struct o_1000f870_v16 *)ebx) + (7)));
    L_1000fce0:;
        if (((struct o_100013c0_t3 *)ebx)->f_0 != 0u)
        {
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            goto L_1000fc09;
        }
        edi = l_30.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
    }
    l_30.f_0 = (uintptr_t)(&l_1c);
    l_34.f_0 = (uintptr_t)(&l_14);
    l_38.f_0 = 0u;
    l_3c.f_0 = (uintptr_t)(&g_104566f0);
    l_14.f_0 = 0u;
    l_1c = 0;
    reg_eax = (uintptr_t)(&l_1c);
    *out_edx = edx;
    t27 = com_get_module_tlb_path_1000fa80((uint32_t)(*out_ebx), (uint32_t)(*out_esi), (uint32_t)(*out_edi), (uint32_t)(*out_ebp), (uintptr_t)(&g_104566f0), 0u, (uintptr_t)(&l_14), (uintptr_t)(&l_1c), out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t28 = (*out_edx);
    if (((int32_t)t27) < 0)
    {
        eax = t27;
        edx = t28;
    }
    else
    {
        l_30.f_0 = (uintptr_t)(&l_18);
        t29 = l_1c;
        l_34.f_0 = (uintptr_t)t29;
        reg_eax = (uintptr_t)t29;
        *out_edx = (uintptr_t)(*t29);
        t30 = *t29;
        t31 = XI_CALL_AT(-44, (uintptr_t)t30->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_18), (uintptr_t)0u, 2u, (uintptr_t)t29, (uintptr_t)(&l_18));
        t32 = (uint32_t)(*out_ecx);
        t33 = (*out_edx);
        if (((int32_t)t31) < 0)
        {
            eax = t31;
            edx = t33;
        }
        else
        {
            eax = t31;
            ecx = t32;
            edx = t33;
            l_30.f_0 = (uintptr_t)(&g_10350140);
            reg_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t34 = XI_CALL_AT(-44, (uintptr_t)g_10329134, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_10350140));
            t35 = (uint32_t)(*out_ecx);
            t36 = (*out_edx);
            if (t34 != 0)
            {
                eax = t34;
                ecx = t35;
                edx = t36;
                esi = t34;
                l_30.f_0 = (uintptr_t)(&g_1035012c);
                l_34.f_0 = esi;
                reg_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t37 = XI_CALL_AT(-44, (uintptr_t)g_10329138, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)(&g_1035012c));
                t38 = (uint32_t)(*out_ecx);
                t39 = (*out_edx);
                if (t37 == 0)
                {
                    eax = t37;
                    ecx = t38;
                    edx = t39;
                }
                else
                {
                    eax = t37;
                    t40 = l_18->f_14;
                    l_30.f_0 = t40;
                    t41 = l_18->f_10;
                    l_34.f_0 = t41;
                    t42 = ((uint32_t)t41 & 0xffff0000u) | l_18->f_1a;
                    l_38.f_0 = t42;
                    t43 = ((uint32_t)t42 & 0xffff0000u) | l_18->f_18;
                    l_3c.f_0 = t43;
                    t44 = (uintptr_t)l_18;
                    l_40.f_0 = t44;
                    reg_eax = eax;
                    *out_edx = t43;
                    t45 = XI_CALL_AT(-44, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t44, (uintptr_t)0u, 5u, (uintptr_t)t44, (uintptr_t)t43, (uintptr_t)t42, (uintptr_t)t41, (uintptr_t)t40);
                    t46 = (uint32_t)(*out_ecx);
                    t47 = (uint32_t)(*out_edx);
                    eax = t45;
                    ecx = t46;
                    edx = t47;
                }
                l_30.f_0 = esi;
                XI_CALL_AT(-44, (uintptr_t)g_10329130, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
            }
            t48 = (uintptr_t)l_18;
            l_30.f_0 = t48;
            t49 = l_1c;
            l_34.f_0 = (uintptr_t)t49;
            reg_eax = (uintptr_t)t49;
            *out_edx = t48;
            t50 = XI_CALL_AT(-44, (uintptr_t)(*t49)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)(*t49), (uintptr_t)0u, 2u, (uintptr_t)t49, (uintptr_t)t48);
            t51 = (*out_edx);
            eax = t50;
            edx = t51;
        }
    }
    {
        *out_ecx = (uintptr_t)(&l_1c);
        *out_edx = edx;
        com_ptr_release(0u, reg_eax, out_ecx, out_edx);
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    t54 = l_14.f_0;
    l_30.f_0 = t54;
    *out_edx = t53;
    XI_CALL_AT(-44, (uintptr_t)g_10329310, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t54);
    t55 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = edi;
    *out_ebp = l_28.f_0;
    *out_edx = t55;
    return 0u;
L_1000fcdd:;
    ebx = (uintptr_t)((((struct o_1000f870_v16 *)ebx) + (9)));
    goto L_1000fce0;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_unregister_typelib_1000fbf0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) com_unregister_typelib_1000fbf0((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
