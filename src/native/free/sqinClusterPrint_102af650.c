/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af650 */
#define XI_TYPED
#include "sqinClusterPrint_102af650.h"
#include "M4fPrint_10280d30.h"
#include "sqObjectPrint_102857a0.h"
#include "sq_debug_print_indent_1028a0d0.h"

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
uintptr_t sqinClusterPrint(void *self, struct o_102af650_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10c (*(uintptr_t *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uintptr_t *)(uintptr_t)(xi_my + (-264)))
#define l_50 (*(uintptr_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_10c;
    uintptr_t l_108;
    uintptr_t l_50;
    uintptr_t l_4c;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    void *t10;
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
    uint32_t t22;
    void *t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = in_ebx;
    l_8 = in_ebp;
    l_c = in_esi;
    l_10 = in_edi;
    l_14 = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_18 = (uintptr_t)arg1;
    l_1c = (uintptr_t)(&g_103bf624);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = sq_debug_printf(-32, (uintptr_t)(&g_103bf624), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf624));
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((int32_t)arg2) < 1)
    {
        eax = t4;
        edx = t6;
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ecx = t5;
        edx = t6;
        l_14 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = (uint32_t)arg3 + 1u;
        *out_edx = edx;
        t7 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t8 = (*out_edx);
        esi = (uintptr_t)(&arg1->a_1c[0]);
        edi = (uintptr_t)(&l_4c);
        ecx = 0xfu;
        while ((uint32_t)ecx)
        {
            *((uintptr_t *)edi) = ((struct o_10278010_v572 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_50 = (uintptr_t)(&g_103bf614);
        *out_ebx = arg2;
        *out_ecx = (uint32_t)ecx;
        *out_edx = t8;
        t9 = sq_debug_printf(-84, (uintptr_t)(&g_103bf614), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf614));
        t10 = ((void *)(*out_ecx));
        t11 = (*out_edx);
        if (((int32_t)arg2) < 2)
        {
            eax = t9;
            ecx = (uintptr_t)t10;
            edx = t11;
        }
        else
        {
            ecx = (uintptr_t)t10;
            edx = t11;
            l_14 = (uint32_t)((uint32_t)arg3 + 2u);
            l_18 = arg2;
            l_1c = (uintptr_t)(&arg1->a_1c[0]);
            *out_eax = (uintptr_t)(&arg1->a_1c[0]);
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t12 = (XI_AT(-32) sqObjectPrint(((void *)(*out_ecx)), (uintptr_t)(&arg1->a_1c[0]), arg2, (uint32_t)arg3 + 2u, edx, out_ecx, out_edx));
            t13 = (*out_ecx);
            t14 = (*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
        }
        l_14 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_edx = edx;
        t15 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t16 = (*out_edx);
        t17 = arg1->f_58;
        l_18 = t17;
        l_1c = (uintptr_t)(&g_103bf604);
        *out_ebx = arg2;
        *out_ecx = t17;
        *out_edx = t16;
        t18 = sq_debug_printf(-32, (uintptr_t)(&g_103bf604), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf604));
        t19 = ((void *)(*out_ecx));
        t20 = (*out_edx);
        if (((int32_t)arg2) < 2)
        {
            eax = t18;
            ecx = (uintptr_t)t19;
            edx = t20;
        }
        else
        {
            eax = t18;
            ecx = (uintptr_t)t19;
            l_14 = (uint32_t)((uint32_t)arg3 + 2u);
            l_18 = arg2;
            t21 = arg1->f_58;
            l_1c = t21;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = t21;
            t22 = ((XI_AT(-32) M4fPrint(0u, (void *)(*out_ecx), (struct o_10028170_0 *)t21, arg2, edi, edx, esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
            t23 = ((void *)(*out_ecx));
            t24 = (uint32_t)(*out_edx);
            eax = t22;
            ecx = (uintptr_t)t23;
            edx = t24;
        }
        l_14 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t25 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        l_18 = (uintptr_t)(&arg1->p_5c);
        l_1c = (uintptr_t)(&g_103bf5f4);
        *out_ebx = arg2;
        *out_ecx = t26;
        *out_edx = t27;
        t28 = sq_debug_printf(-32, (uintptr_t)(&g_103bf5f4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf5f4));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if (((int32_t)arg2) < 2)
        {
            eax = t28;
            ecx = t29;
            edx = t30;
        }
        else
        {
            ecx = t29;
            edx = t30;
            l_14 = (uint32_t)((uint32_t)arg3 + 2u);
            l_18 = arg2;
            l_1c = (uintptr_t)(&arg1->p_5c);
            *out_eax = (uint32_t)arg3 + 2u;
            *out_ecx = ecx;
            *out_edx = edx;
            t31 = ((XI_AT(-32) M4fPrint(0u, (void *)(*out_ecx), (struct o_10028170_0 *)(&arg1->p_5c), arg2, edi, edx, esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
            t32 = (*out_ecx);
            t33 = (uint32_t)(*out_edx);
            eax = t31;
            ecx = t32;
            edx = t33;
        }
        l_14 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_edx = edx;
        t34 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t35 = (*out_edx);
        esi = arg1->f_9c;
        edi = (uintptr_t)(&l_108);
        ecx = 0x3eu;
        while ((uint32_t)ecx)
        {
            *((uintptr_t *)edi) = ((struct o_10278010_v572 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_10c = (uintptr_t)(&g_103bf5e0);
        *out_ebx = arg2;
        *out_edx = t35;
        t36 = sq_debug_printf(-272, (uintptr_t)(&g_103bf5e0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf5e0));
        t37 = (*out_edx);
        if (((int32_t)arg2) < 2)
        {
            eax = t36;
            edx = t37;
            loc_4 = l_4;
            loc_8 = l_8;
            loc_c = l_c;
            loc_10 = l_10;
        }
        else
        {
            eax = t36;
            l_14 = (uint32_t)((uint32_t)arg3 + 2u);
            l_18 = arg2;
            t38 = arg1->f_9c;
            l_1c = t38;
            *out_eax = eax;
            *out_edx = t38;
            t39 = (XI_AT(-32) sqObjectPrint(((void *)(*out_ecx)), t38, arg2, (uint32_t)arg3 + 2u, edx, out_ecx, out_edx));
            t40 = (*out_edx);
            eax = t39;
            edx = t40;
            loc_4 = l_4;
            loc_8 = l_8;
            loc_c = l_c;
            loc_10 = l_10;
        }
    }
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_108
#undef l_10c
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_4c
#undef l_50
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinClusterPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) sqinClusterPrint((void *)(uintptr_t)(a0), (struct o_102af650_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
