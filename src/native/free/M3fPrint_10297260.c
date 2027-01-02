/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10297260 */
#define XI_TYPED
#include "M3fPrint_10297260.h"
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
void M3fPrint(uint32_t pnx_entry, void *self, struct o_10297260_2 *arg1, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    double d12;
    double d13;
    double d14;
    double d21;
    double d22;
    double d23;
    double d4;
    double d5;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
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
            goto E_1029726c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10297290;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10297296;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102972b7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102972bd;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102972de;
        default:
            break;
    }
E_10297260:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1029726c:;
    d4 = (double)arg1->f_8;
    d5 = (double)arg1->f_4;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = sq_debug_printf(-40, (uintptr_t)(&g_103bbc2c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbc2c));
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    eax = t6;
    ecx = (uintptr_t)t7;
    edx = t8;
E_10297290:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t9 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_10297296:;
    d12 = (double)arg1->f_14;
    d13 = (double)arg1->f_10;
    d14 = (double)arg1->f_c;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = sq_debug_printf(-40, (uintptr_t)(&g_103bbc20), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbc20));
    t16 = ((void *)(*out_ecx));
    t17 = (*out_edx);
    eax = t15;
    ecx = (uintptr_t)t16;
    edx = t17;
E_102972b7:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t18 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_102972bd:;
    d21 = (double)arg1->f_20;
    d22 = (double)arg1->f_1c;
    d23 = (double)arg1->f_18;
    sq_debug_printf(-40, (uintptr_t)(&g_103bbc14), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbc14));
E_102972de:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define M3fPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) M3fPrint(((a0) == 0x1029726cu ? 1u : (a0) == 0x10297290u ? 2u : (a0) == 0x10297296u ? 3u : (a0) == 0x102972b7u ? 4u : (a0) == 0x102972bdu ? 5u : (a0) == 0x102972deu ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_10297260_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
