/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b70c0 */
#define XI_TYPED
#include "sqshQuadPrint_102b70c0.h"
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
void sqshQuadPrint(void *self, struct o_102b70c0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    void *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_eax = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_ebp;
        t1 = ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    {
        l_10.f_0 = (uintptr_t)arg1;
        sq_debug_printf(-24, (uintptr_t)(&g_103c23f4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c23f4));
    }
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    if (((int32_t)arg2) < 1)
    {
        goto L_102b723f;
    }
    ecx = (uintptr_t)t4;
    edx = t5;
    eax = arg2;
    esi = 0u;
L_102b70f1:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_c.f_0 = in_esi;
        l_8.f_0 = in_edi;
        ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = arg1->a_0[(int32_t)esi];
    *out_eax = t8;
    *out_ecx = t6;
    *out_edx = t7;
    {
        l_18.f_0 = esi;
        t9 = sq_debug_printf(-32, (uintptr_t)(&g_103c23e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c23e4));
    }
    t10 = ((void *)(*out_ecx));
    t11 = (*out_edx);
    if (((int32_t)(esi + 1u)) < 4)
    {
        eax = t9;
        ecx = (uintptr_t)t10;
        edx = t11;
        esi = esi + 1u;
        goto L_102b70f1;
    }
    eax = t9;
    ecx = (uintptr_t)t10;
    edx = t11;
    ebx = (uintptr_t)(&arg1->a_0[4]);
    esi = 0u;
L_102b7116:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_10.f_0 = in_ebx;
        l_c.f_0 = in_esi;
        t12 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    *out_ecx = *((uint32_t *)ebx);
    *out_edx = t13;
    t14 = *((uint32_t *)ebx);
    {
        l_1c.f_0 = esi;
        t15 = sq_debug_printf(-36, (uintptr_t)(&g_103c23d4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c23d4));
    }
    t16 = ((void *)(*out_ecx));
    t17 = (*out_edx);
    if (((int32_t)(esi + 1u)) < 4)
    {
        eax = t15;
        ecx = (uintptr_t)t16;
        edx = t17;
        ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
        esi = esi + 1u;
        goto L_102b7116;
    }
    eax = t15;
    ecx = (uintptr_t)t16;
    edx = t17;
    esi = 0u;
L_102b7139:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_c.f_0 = in_esi;
        l_8.f_0 = in_edi;
        t18 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (uint32_t)((int8_t)arg1->a_20_1[(int32_t)esi]);
    *out_ecx = t19;
    *out_edx = t20;
    {
        l_18.f_0 = esi;
        t21 = sq_debug_printf(-32, (uintptr_t)(&g_103c23c0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c23c0));
    }
    t22 = ((void *)(*out_ecx));
    t23 = (*out_edx);
    if (((int32_t)(esi + 1u)) < 4)
    {
        eax = t21;
        ecx = (uintptr_t)t22;
        edx = t23;
        esi = esi + 1u;
        goto L_102b7139;
    }
    eax = t21;
    ecx = (uintptr_t)t22;
    edx = t23;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_c.f_0 = in_esi;
        l_8.f_0 = in_edi;
        t24 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (arg1->f_24_4 > 7u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        goto L_102b721e;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    ebp = arg1->f_24_4;
    switch (ebp)
    {
        case 0:
            goto L_102b7176;
        case 1:
            goto L_102b718b;
        case 2:
            goto L_102b71a0;
        case 3:
            goto L_102b71b5;
        case 4:
            goto L_102b71ca;
        case 5:
            goto L_102b71df;
        case 6:
            goto L_102b71f4;
        case 7:
            goto L_102b7209;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102b7176:;
    {
        l_c.f_0 = (uintptr_t)(&g_103c23a4);
        sq_debug_printf(-20, (uintptr_t)(&g_103c2398), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    }
    return;
L_102b718b:;
    {
        l_c.f_0 = (uintptr_t)(&g_103c2384);
        sq_debug_printf(-20, (uintptr_t)(&g_103c2398), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    }
    return;
L_102b71a0:;
    {
        l_c.f_0 = (uintptr_t)(&g_103c2370);
        sq_debug_printf(-20, (uintptr_t)(&g_103c2398), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    }
    return;
L_102b71b5:;
    {
        l_c.f_0 = (uintptr_t)(&g_103c235c);
        sq_debug_printf(-20, (uintptr_t)(&g_103c2398), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    }
    return;
L_102b71ca:;
    {
        l_c.f_0 = (uintptr_t)(&g_103c2348);
        sq_debug_printf(-20, (uintptr_t)(&g_103c2398), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    }
    return;
L_102b71df:;
    {
        l_c.f_0 = (uintptr_t)(&g_103c2334);
        sq_debug_printf(-20, (uintptr_t)(&g_103c2398), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    }
    return;
L_102b71f4:;
    {
        l_c.f_0 = (uintptr_t)(&g_103c2320);
        sq_debug_printf(-20, (uintptr_t)(&g_103c2398), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    }
    return;
L_102b7209:;
    {
        l_c.f_0 = (uintptr_t)(&g_103c230c);
        sq_debug_printf(-20, (uintptr_t)(&g_103c2398), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    }
    return;
L_102b721e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103c2194);
        t28 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    {
        l_14.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-28, (uintptr_t)(&g_103c22f4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c22f4));
    }
L_102b723f:;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) sqshQuadPrint((void *)(uintptr_t)(a0), (struct o_102b70c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
