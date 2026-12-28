/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e370 */
#define XI_TYPED
#include "sqrdLightPrint_1026e370.h"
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
void sqrdLightPrint(uint32_t pnx_entry, void *self, struct o_1026e370_2 *arg1, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1026e37c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1026e38b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1026e392;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1026e3b9;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1026e3bf;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1026e3d0;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1026e3d5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1026e3e0;
        default:
            break;
    }
E_1026e370:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026e37c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = sq_debug_printf(-24, (uintptr_t)(&g_103b1178), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1178));
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_1026e38b:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t7 = ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1026e392:;
    d10 = (double)arg1->f_20;
    d11 = (double)arg1->f_1c;
    d12 = (double)arg1->f_18;
    d13 = (double)arg1->f_14;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = sq_debug_printf(-48, (uintptr_t)(&g_103b1164), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1164));
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    eax = t14;
    ecx = (uintptr_t)t15;
    edx = t16;
E_1026e3b9:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    ecx = t17;
    edx = t18;
E_1026e3bf:;
    if (arg1->f_30 != 0u)
    {
        eax = (uintptr_t)(&g_103b1160);
    }
    else
    {
    E_1026e3d0:;
        eax = (uintptr_t)(&g_10387ef4);
    }
E_1026e3d5:;
    sq_debug_printf(-12, (uintptr_t)(&g_103b114c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b114c));
E_1026e3e0:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sq_debug_printf
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdLightPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) sqrdLightPrint(((a0) == 0x1026e37cu ? 1u : (a0) == 0x1026e38bu ? 2u : (a0) == 0x1026e392u ? 3u : (a0) == 0x1026e3b9u ? 4u : (a0) == 0x1026e3bfu ? 5u : (a0) == 0x1026e3d0u ? 6u : (a0) == 0x1026e3d5u ? 7u : (a0) == 0x1026e3e0u ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_1026e370_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
