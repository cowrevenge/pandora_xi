/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b4a0 */
#define XI_TYPED
#include "Sq_PrintFloat4Indented_1027b4a0.h"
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
uintptr_t Sq_PrintFloat4Indented(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = in_esi;
    double d3;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1027b4aa;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1027b4d5;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-8) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, reg_eax, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_1027b4aa:;
    d3 = (double)((struct o_1005ed30_2 *)arg1)->f_c;
    d4 = (double)((struct o_1005ed30_2 *)arg1)->f_8;
    d5 = (double)((struct o_1005ed30_2 *)arg1)->f_4;
    reg_eax = arg1;
    {
        l_20.f_0 = (uint32_t)cow_dlo((double)((struct o_1005ed30_2 *)arg1)->f_0);
        l_1c.f_0 = (uint32_t)cow_dhi((double)((struct o_1005ed30_2 *)arg1)->f_0);
        l_18.f_0 = (uint32_t)cow_dlo(d5);
        l_14.f_0 = (uint32_t)cow_dhi(d5);
        l_10.f_0 = (uint32_t)cow_dlo(d4);
        l_c.f_0 = (uint32_t)cow_dhi(d4);
        l_8.f_0 = (uint32_t)cow_dlo(d3);
        l_4.f_0 = (uint32_t)cow_dhi(d3);
        t6 = sq_debug_printf(-40, (uintptr_t)(&g_103b27c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27c8));
    }
    eax = t6;
E_1027b4d5:;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sq_PrintFloat4Indented(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) Sq_PrintFloat4Indented(((a0) == 0x1027b4aau ? 1u : (a0) == 0x1027b4d5u ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
