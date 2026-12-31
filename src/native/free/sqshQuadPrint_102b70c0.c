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
void sqshQuadPrint(void *self, struct o_102b70c0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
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
    t1 = ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    sq_debug_printf(-24, (uintptr_t)(&g_103c23f4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c23f4));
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
    ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = arg1->a_0[(int32_t)((uint32_t)esi)];
    *out_eax = t8;
    *out_ecx = t6;
    *out_edx = t7;
    t9 = sq_debug_printf(-32, (uintptr_t)(&g_103c23e4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c23e4));
    t10 = ((void *)(*out_ecx));
    t11 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 4)
    {
        eax = t9;
        ecx = (uintptr_t)t10;
        edx = t11;
        esi = (uint32_t)esi + 1u;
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
    t12 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t13 = (*out_edx);
    *out_ecx = *((uint32_t *)ebx);
    *out_edx = t13;
    t14 = *((uint32_t *)ebx);
    t15 = sq_debug_printf(-36, (uintptr_t)(&g_103c23d4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c23d4));
    t16 = ((void *)(*out_ecx));
    t17 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 4)
    {
        eax = t15;
        ecx = (uintptr_t)t16;
        edx = t17;
        ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
        esi = (uint32_t)esi + 1u;
        goto L_102b7116;
    }
    eax = t15;
    ecx = (uintptr_t)t16;
    edx = t17;
    esi = 0u;
L_102b7139:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t18 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (uint32_t)((int8_t)arg1->a_20_1[(int32_t)((uint32_t)esi)]);
    *out_ecx = t19;
    *out_edx = t20;
    t21 = sq_debug_printf(-32, (uintptr_t)(&g_103c23c0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c23c0));
    t22 = ((void *)(*out_ecx));
    t23 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 4)
    {
        eax = t21;
        ecx = (uintptr_t)t22;
        edx = t23;
        esi = (uint32_t)esi + 1u;
        goto L_102b7139;
    }
    eax = t21;
    ecx = (uintptr_t)t22;
    edx = t23;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t24 = ((XI_AT(-20) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, esi, esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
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
            XI_TRAP(0x2b716fu, "switch");
    }
    return;
L_102b7176:;
    sq_debug_printf(-20, (uintptr_t)(&g_103c2398), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    return;
L_102b718b:;
    sq_debug_printf(-20, (uintptr_t)(&g_103c2398), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    return;
L_102b71a0:;
    sq_debug_printf(-20, (uintptr_t)(&g_103c2398), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    return;
L_102b71b5:;
    sq_debug_printf(-20, (uintptr_t)(&g_103c2398), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    return;
L_102b71ca:;
    sq_debug_printf(-20, (uintptr_t)(&g_103c2398), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    return;
L_102b71df:;
    sq_debug_printf(-20, (uintptr_t)(&g_103c2398), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    return;
L_102b71f4:;
    sq_debug_printf(-20, (uintptr_t)(&g_103c2398), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    return;
L_102b7209:;
    sq_debug_printf(-20, (uintptr_t)(&g_103c2398), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2398));
    return;
L_102b721e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t28 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    sq_debug_printf(-28, (uintptr_t)(&g_103c22f4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103c22f4));
L_102b723f:;
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshQuadPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) sqshQuadPrint((void *)(uintptr_t)(a0), (struct o_102b70c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
