/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b670 */
#define XI_TYPED
#include "sqskSkeletonPrint_1027b670.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sqhiNode_Dump_10291c80.h"
#include "sqskJointPrint_10291490.h"
#include "sqskSkeleton_CountAnimChannels_1027cc90.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqskSkeletonPrint_1027b670(void *self, uint32_t in_edx, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uintptr_t in_ebp, struct o_1027b670_6 *arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10004ed0_0 l_4;
    struct o_10001520_v178 arg_at_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg_0x4;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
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
    struct o_1027b670_6 *esi;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    void *t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    void *t49;
    struct o_1027b670_6 *t5;
    struct o_1027b670_v273 *t50;
    uintptr_t t51;
    void *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    struct o_1027b670_v349 *t61;
    uintptr_t t62;
    uintptr_t t63;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    t1 = arg_0xc;
    l_14.f_0 = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t2 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), t1, reg_eax, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    edi = t1;
    t5 = arg_0x4;
    l_18.f_0 = (uintptr_t)t5;
    l_1c.f_0 = (uintptr_t)(&g_103b41e8);
    reg_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)t5;
        t6 = sq_debug_printf(-32, (uintptr_t)(&g_103b41e8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41e8));
    }
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    eax = t6;
    ecx = (uintptr_t)t7;
    edx = t8;
    esi = t5;
    if (arg_0x8 == 0)
    {
        ebp = in_ebp;
    }
    else
    {
        ebx = arg_0x8;
        if (ebx == 3u)
        {
            ebp = in_ebp;
        }
        else
        {
            l_14.f_0 = (uint32_t)((uint32_t)edi + 1u);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)edi + 1u, reg_eax, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t9 = (*out_ecx);
            t10 = (*out_edx);
            ecx = t9;
            edx = t10;
            edi = (uint32_t)edi + 1u;
            l_18.f_0 = esi->f_0;
            l_1c.f_0 = (uintptr_t)(&g_103b41dc);
            *out_ebx = ebx;
            reg_eax = esi->f_0;
            *out_ecx = ecx;
            *out_edx = edx;
            t11 = esi->f_0;
            {
                l_18.f_0 = t11;
                t12 = sq_debug_printf(-32, (uintptr_t)(&g_103b41dc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41dc));
            }
            t13 = (uintptr_t)((void *)(*out_ecx));
            t14 = (*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
            l_20.f_0 = edi;
            reg_eax = eax;
            *out_edx = edx;
            {
                l_1c.f_0 = (uintptr_t)(&g_103b41dc);
                l_18.f_0 = l_18.f_0;
                t15 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, reg_eax, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
            t17 = esi->f_28;
            l_24.f_0 = t17;
            l_28.f_0 = (uintptr_t)(&g_103b41cc);
            *out_ebx = ebx;
            reg_eax = eax;
            *out_ecx = t17;
            *out_edx = edx;
            {
                l_24.f_0 = t17;
                t18 = sq_debug_printf(-44, (uintptr_t)(&g_103b41cc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41cc));
            }
            t19 = ((void *)(*out_ecx));
            t20 = (*out_edx);
            eax = t18;
            ecx = (uintptr_t)t19;
            edx = t20;
            l_2c.f_0 = edi;
            reg_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            {
                l_28.f_0 = (uintptr_t)(&g_103b41cc);
                l_24.f_0 = l_24.f_0;
                t21 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, reg_eax, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t22 = (*out_ecx);
            eax = t21;
            ecx = t22;
            t23 = (uintptr_t)esi->f_1c;
            l_30.f_0 = t23;
            l_34.f_0 = (uintptr_t)(&g_103b41bc);
            *out_ebx = ebx;
            reg_eax = eax;
            *out_ecx = ecx;
            *out_edx = t23;
            {
                l_30.f_0 = t23;
                t24 = sq_debug_printf(-56, (uintptr_t)(&g_103b41bc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41bc));
            }
            t25 = ((void *)(*out_ecx));
            t26 = (*out_edx);
            eax = t24;
            ecx = (uintptr_t)t25;
            edx = t26;
            l_38.f_0 = edi;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                l_34.f_0 = (uintptr_t)(&g_103b41bc);
                l_30.f_0 = l_30.f_0;
                ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, reg_eax, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t27 = (*out_ecx);
            t28 = (*out_edx);
            ecx = t27;
            edx = t28;
            t29 = esi->f_24;
            l_3c.f_0 = t29;
            l_40.f_0 = (uintptr_t)(&g_103b41a8);
            *out_ebx = ebx;
            reg_eax = t29;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_3c.f_0 = t29;
                t30 = sq_debug_printf(-68, (uintptr_t)(&g_103b41a8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b41a8));
            }
            t31 = (uintptr_t)((void *)(*out_ecx));
            t32 = (*out_edx);
            eax = t30;
            ecx = t31;
            edx = t32;
            l_44.f_0 = edi;
            reg_eax = eax;
            *out_edx = edx;
            {
                l_40.f_0 = (uintptr_t)(&g_103b41a8);
                l_3c.f_0 = l_3c.f_0;
                t33 = ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, reg_eax, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t34 = (*out_edx);
            eax = t33;
            edx = t34;
            t35 = esi->f_20;
            l_48.f_0 = t35;
            l_4c.f_0 = (uintptr_t)(&g_103b4194);
            *out_ebx = ebx;
            {
                l_48.f_0 = t35;
                sq_debug_printf(-80, (uintptr_t)(&g_103b4194), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4194));
            }
            l_50.f_0 = (uintptr_t)(&arg_at_c);
            l_54.f_0 = (uintptr_t)(&arg_at_4);
            l_58.f_0 = (uintptr_t)(&l_4);
            l_5c.f_0 = (uintptr_t)esi;
            reg_eax = (uintptr_t)(&arg_at_4);
            *out_ecx = (uintptr_t)(&l_4);
            *out_edx = (uintptr_t)(&arg_at_c);
            t36 = sqskSkeleton_CountAnimChannels((struct o_1027cc90_0 *)esi, (uintptr_t *)(&l_4), (uint32_t *)(&arg_at_4), (uint32_t *)(&arg_at_c));
            t37 = (uintptr_t)((struct o_10004ed0_0 *)(*out_ecx));
            t38 = (*out_edx);
            eax = t36;
            ecx = t37;
            edx = t38;
            l_14.f_0 = edi;
            {
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                ((XI_AT(-24) sq_debug_print_indent(0u, (void *)((struct o_10004ed0_0 *)(*out_ecx)), edi, reg_eax, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t39 = arg_0xc;
            l_18.f_0 = t39;
            t40 = (uintptr_t)arg_0x4;
            l_1c.f_0 = t40;
            t41 = l_4.f_0;
            l_20.f_0 = t41;
            l_24.f_0 = (uintptr_t)(&g_103b415c);
            *out_ebx = ebx;
            reg_eax = t40;
            *out_ecx = t41;
            *out_edx = t39;
            {
                l_20.f_0 = t41;
                t42 = sq_debug_printf(-40, (uintptr_t)(&g_103b415c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b415c));
            }
            t43 = ((void *)(*out_ecx));
            t44 = (*out_edx);
            eax = t42;
            ecx = (uintptr_t)t43;
            edx = t44;
            if (ebx == 1u)
            {
                ebp = in_ebp;
            }
            else
            {
                if (ebx == 4u)
                {
                    ebp = in_ebp;
                }
                else
                {
                    l_14.f_0 = edi;
                    reg_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    {
                        l_10.f_0 = l_10.f_0;
                        l_c.f_0 = l_c.f_0;
                        t45 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, reg_eax, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t46 = (*out_ecx);
                    t47 = (*out_edx);
                    eax = t45;
                    ecx = t46;
                    edx = t47;
                    l_18.f_0 = (uintptr_t)(&g_103b4148);
                    *out_ebx = ebx;
                    reg_eax = eax;
                    *out_ecx = ecx;
                    {
                        l_14.f_0 = l_14.f_0;
                        t48 = sq_debug_printf(-28, (uintptr_t)(&g_103b4148), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4148));
                    }
                    t49 = ((void *)(*out_ecx));
                    eax = t48;
                    ecx = (uintptr_t)t49;
                    l_1c.f_0 = edi;
                    l_20.f_0 = ebx;
                    t50 = esi->f_1c;
                    l_24.f_0 = (uintptr_t)t50;
                    reg_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = (uintptr_t)t50;
                    {
                        l_18.f_0 = (uintptr_t)(&g_103b4148);
                        l_14.f_0 = l_14.f_0;
                        l_10.f_0 = l_10.f_0;
                        l_c.f_0 = l_c.f_0;
                        l_8.f_0 = l_8.f_0;
                        l_4.f_0 = l_4.f_0;
                        t51 = ((XI_AT(-40) sqhiNode_Dump_10291c80(((void *)(*out_ecx)), (*out_edx), (*out_ebx), (*out_esi), (*out_edi), (uint32_t)(*out_ebp), (struct o_10291c80_6 *)t50, ebx, edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
                    }
                    t52 = ((void *)(*out_ecx));
                    t53 = (*out_edx);
                    eax = t51;
                    ecx = (uintptr_t)t52;
                    edx = t53;
                    l_28.f_0 = edi;
                    reg_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    {
                        l_24.f_0 = l_24.f_0;
                        l_20.f_0 = l_20.f_0;
                        t54 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), edi, reg_eax, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t55 = (*out_ecx);
                    t56 = (*out_edx);
                    eax = t54;
                    ecx = t55;
                    edx = t56;
                    l_2c.f_0 = (uintptr_t)(&g_103b413c);
                    *out_ebx = ebx;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_28.f_0 = l_28.f_0;
                        sq_debug_printf(-48, (uintptr_t)(&g_103b413c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b413c));
                    }
                    t57 = (*out_ecx);
                    t58 = (*out_edx);
                    ecx = t57;
                    edx = t58;
                    if (((int32_t)esi->f_28) <= 0)
                    {
                        eax = esi->f_28;
                        ebp = in_ebp;
                    }
                    else
                    {
                        eax = esi->f_28;
                        l_14.f_0 = in_ebp;
                        ebx = 0u;
                        ebp = 0u;
                        loc_14 = in_ebp;
                    L_1027b787:;
                        l_18.f_0 = ebx;
                        l_1c.f_0 = (uintptr_t)(&g_103b4134);
                        *out_ebx = ebx;
                        *out_edx = edx;
                        {
                            l_18.f_0 = ebx;
                            sq_debug_printf(-32, (uintptr_t)(&g_103b4134), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4134));
                        }
                        t59 = (*out_edx);
                        edx = t59;
                        l_20.f_0 = edi;
                        t60 = arg_0x8;
                        l_24.f_0 = t60;
                        t61 = (struct o_1027b670_v349 *)XI_NARROW(((uint32_t)ebp) + (uint32_t)esi->f_24);
                        l_28.f_0 = (uintptr_t)t61;
                        *out_ecx = (uintptr_t)t61;
                        *out_edx = edx;
                        {
                            l_1c.f_0 = (uintptr_t)(&g_103b4134);
                            l_18.f_0 = l_18.f_0;
                            l_14.f_0 = l_14.f_0;
                            l_10.f_0 = l_10.f_0;
                            pnx_callee_eax = reg_eax;
                            ((XI_AT(-44) sqskJointPrint(0u, (void *)((struct o_1027b670_v349 *)(*out_ecx)), (struct o_10291490_2 *)t61, t60, edi, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        }
                        t62 = (*out_ecx);
                        t63 = (*out_edx);
                        ecx = t62;
                        edx = t63;
                        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)esi->f_28))
                        {
                            eax = esi->f_28;
                            ebx = (uint32_t)ebx + 1u;
                            ebp = ((uint32_t)ebp) + 0x9cu;
                            loc_14 = l_14.f_0;
                            goto L_1027b787;
                        }
                        eax = esi->f_28;
                        ebp = l_14.f_0;
                    }
                }
            }
        }
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef arg_at_4
#undef arg_at_c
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
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskSkeletonPrint_1027b670(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) sqskSkeletonPrint_1027b670((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_1027b670_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
