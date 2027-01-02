/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d790 */
#define XI_TYPED
#include "sqcoConnectorPrint_1028d790.h"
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
uintptr_t sqcoConnectorPrint(uint32_t pnx_entry, void *self, struct o_1028d790_2 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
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
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    void *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    void *t4;
    uintptr_t t40;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d79c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d7ab;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d7bb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d7c2;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d7d2;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d7d8;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d7e6;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d7ec;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d7fa;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d800;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d80e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d814;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d822;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d828;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d839;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1028d83c;
        default:
            break;
    }
E_1028d790:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1028d79c:;
    *out_ecx = ecx;
    *out_edx = edx;
    sq_debug_printf(-24, (uintptr_t)(&g_103ba5f8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba5f8));
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    ecx = (uintptr_t)t4;
    edx = t5;
E_1028d7ab:;
    if (((int32_t)arg2) < 1)
    {
        eax = arg2;
    }
    else
    {
    E_1028d7bb:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    E_1028d7c2:;
        t8 = arg1->f_14;
        *out_eax = t8;
        *out_ecx = ecx;
        *out_edx = edx;
        t9 = sq_debug_printf(-24, (uintptr_t)(&g_103ba5e8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba5e8));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_1028d7d2:;
        *out_eax = eax;
        *out_edx = edx;
        t12 = ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    E_1028d7d8:;
        t14 = arg1->f_1c;
        *out_eax = eax;
        *out_ecx = t14;
        *out_edx = edx;
        t15 = sq_debug_printf(-36, (uintptr_t)(&g_103ba5d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba5d8));
        t16 = ((void *)(*out_ecx));
        t17 = (*out_edx);
        eax = t15;
        ecx = (uintptr_t)t16;
        edx = t17;
    E_1028d7e6:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t18 = ((XI_AT(-40) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t19 = (*out_ecx);
        eax = t18;
        ecx = t19;
    E_1028d7ec:;
        t20 = arg1->f_20;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t20;
        t21 = sq_debug_printf(-48, (uintptr_t)(&g_103ba5c4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba5c4));
        t22 = ((void *)(*out_ecx));
        t23 = (*out_edx);
        eax = t21;
        ecx = (uintptr_t)t22;
        edx = t23;
    E_1028d7fa:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    E_1028d800:;
        t26 = arg1->f_24;
        *out_eax = t26;
        *out_ecx = ecx;
        *out_edx = edx;
        t27 = sq_debug_printf(-60, (uintptr_t)(&g_103ba5b0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba5b0));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    E_1028d80e:;
        *out_eax = eax;
        *out_edx = edx;
        t30 = ((XI_AT(-64) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    E_1028d814:;
        t32 = arg1->f_28;
        *out_eax = eax;
        *out_ecx = t32;
        *out_edx = edx;
        t33 = sq_debug_printf(-72, (uintptr_t)(&g_103ba5a0), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba5a0));
        t34 = ((void *)(*out_ecx));
        t35 = (*out_edx);
        eax = t33;
        ecx = (uintptr_t)t34;
        edx = t35;
    E_1028d822:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t36 = ((XI_AT(-76) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t37 = (*out_ecx);
        eax = t36;
        ecx = t37;
    E_1028d828:;
        t38 = arg1->f_2c;
        *out_eax = eax;
        *out_edx = t38;
        t39 = sq_debug_printf(-20, (uintptr_t)(&g_103ba590), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba590));
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
    E_1028d839:;
    }
E_1028d83c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqcoConnectorPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) sqcoConnectorPrint(((a0) == 0x1028d79cu ? 1u : (a0) == 0x1028d7abu ? 2u : (a0) == 0x1028d7bbu ? 3u : (a0) == 0x1028d7c2u ? 4u : (a0) == 0x1028d7d2u ? 5u : (a0) == 0x1028d7d8u ? 6u : (a0) == 0x1028d7e6u ? 7u : (a0) == 0x1028d7ecu ? 8u : (a0) == 0x1028d7fau ? 9u : (a0) == 0x1028d800u ? 10u : (a0) == 0x1028d80eu ? 11u : (a0) == 0x1028d814u ? 12u : (a0) == 0x1028d822u ? 13u : (a0) == 0x1028d828u ? 14u : (a0) == 0x1028d839u ? 15u : (a0) == 0x1028d83cu ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_1028d790_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
