/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10280d30 */
#define XI_TYPED
#include "M4fPrint_10280d30.h"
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
void M4fPrint(uint32_t pnx_entry, void *self, struct o_10027e90_1 *arg1, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(double *)(uintptr_t)(xi_my + (-40)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    double l_28;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    double d14;
    double d15;
    double d16;
    double d17;
    double d24;
    double d25;
    double d26;
    double d27;
    double d34;
    double d35;
    double d36;
    double d37;
    double d4;
    double d5;
    double d6;
    double d7;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    double loc_28_d;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t28;
    void *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10280d3c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_28_d = l_28;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10280d67;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_28_d = l_28;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10280d6d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_28_d = l_28;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10280d95;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_28_d = l_28;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10280d9b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_28_d = l_28;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10280dc3;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_28_d = l_28;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10280dc9;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_28_d = l_28;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10280df1;
        default:
            break;
    }
E_10280d30:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10280d3c:;
    d4 = (double)arg1->f_c;
    d5 = (double)arg1->f_8;
    d6 = (double)arg1->f_4;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d7 = (double)arg1->f_0;
    t8 = sq_debug_printf(-48, (uintptr_t)(&g_103b480c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b480c));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
    loc_28_d = d7;
E_10280d67:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t11 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_10280d6d:;
    d14 = (double)arg1->f_1c;
    d15 = (double)arg1->f_18;
    d16 = (double)arg1->f_14;
    d17 = (double)arg1->f_10;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = sq_debug_printf(-48, (uintptr_t)(&g_103b47fc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b47fc));
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    eax = t18;
    ecx = (uintptr_t)t19;
    edx = t20;
    loc_28_d = d17;
E_10280d95:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t21 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_10280d9b:;
    d24 = (double)arg1->f_2c;
    d25 = (double)arg1->f_28;
    d26 = (double)arg1->f_24;
    d27 = (double)arg1->f_20;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t28 = sq_debug_printf(-48, (uintptr_t)(&g_103b47fc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b47fc));
    t29 = ((void *)(*out_ecx));
    t30 = (*out_edx);
    eax = t28;
    ecx = (uintptr_t)t29;
    edx = t30;
    loc_28_d = d27;
E_10280dc3:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t31 = ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_10280dc9:;
    d34 = (double)arg1->f_3c;
    d35 = (double)arg1->f_38;
    d36 = (double)arg1->f_34;
    d37 = (double)arg1->f_30;
    sq_debug_printf(-48, (uintptr_t)(&g_103b47ec), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b47ec));
E_10280df1:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef l_28
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define M4fPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) M4fPrint(((a0) == 0x10280d3cu ? 1u : (a0) == 0x10280d67u ? 2u : (a0) == 0x10280d6du ? 3u : (a0) == 0x10280d95u ? 4u : (a0) == 0x10280d9bu ? 5u : (a0) == 0x10280dc3u ? 6u : (a0) == 0x10280dc9u ? 7u : (a0) == 0x10280df1u ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_10027e90_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
