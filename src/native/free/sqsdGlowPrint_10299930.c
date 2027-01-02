/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299930 */
#define XI_TYPED
#include "sqsdGlowPrint_10299930.h"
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
uintptr_t sqsdGlowPrint(void *self, struct o_1028c560_v1003 *arg1, uintptr_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    double d10;
    double d11;
    double d12;
    double d19;
    uintptr_t t1;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t1 = ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    {
        l_10.f_0 = (uintptr_t)arg1;
        t4 = sq_debug_printf(-24, (uintptr_t)(&g_103bc118), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc118));
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    {
        l_14.f_0 = (uintptr_t)(&g_103bc118);
        l_10.f_0 = (uintptr_t)arg1;
        t7 = ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    d10 = (double)arg1->f_54;
    d11 = (double)arg1->f_50;
    d12 = (double)arg1->f_4c;
    *out_ecx = t8;
    *out_edx = t9;
    {
        l_20.f_0 = (uint32_t)cow_dlo(d12);
        t13 = sq_debug_printf(-40, (uintptr_t)(&g_103bc100), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc100));
    }
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    *out_ecx = (uintptr_t)t14;
    *out_edx = t15;
    {
        l_24.f_0 = (uintptr_t)(&g_103bc100);
        l_20.f_0 = (uint32_t)cow_dlo(d12);
        t16 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    d19 = (double)arg1->f_58;
    *out_ecx = t17;
    *out_edx = t18;
    {
        l_10.f_0 = (uint32_t)cow_dlo(d19);
        t20 = sq_debug_printf(-24, (uintptr_t)(&g_103bc0f0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc0f0));
    }
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    *out_ecx = (uintptr_t)t21;
    *out_edx = t22;
    {
        l_14.f_0 = (uintptr_t)(&g_103bc0f0);
        l_10.f_0 = (uint32_t)cow_dlo(d19);
        ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    t25 = arg1->f_5c;
    *out_eax = t25;
    *out_ecx = t23;
    *out_edx = t24;
    {
        l_1c.f_0 = t25;
        t26 = sq_debug_printf(-36, (uintptr_t)(&g_103bc0e0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc0e0));
    }
    t27 = (uintptr_t)((void *)(*out_ecx));
    t28 = (*out_edx);
    *out_edx = t28;
    {
        l_20.f_0 = (uintptr_t)(&g_103bc0e0);
        l_1c.f_0 = t25;
        t29 = ((XI_AT(-40) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t30 = (*out_edx);
    t31 = arg1->f_60;
    *out_edx = t30;
    {
        l_28.f_0 = t31;
        t32 = sq_debug_printf(-48, (uintptr_t)(&g_103bc0d0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc0d0));
    }
    t33 = (*out_edx);
    *out_edx = t33;
    return t32;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdGlowPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) sqsdGlowPrint((void *)(uintptr_t)(a0), (struct o_1028c560_v1003 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
