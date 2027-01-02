/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274630 */
#define XI_TYPED
#include "D3DXVec2LengthSq_do_sq_debug_print_indent_10274630.h"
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
uintptr_t D3DXVec2LengthSq_do_sq_debug_print_indent(uint32_t pnx_entry, void *self, struct o_10020ba0_v534 *arg1, uintptr_t arg3, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    double d3;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_1027463a;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10274657;
        default:
            break;
    }
E_10274630:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-8) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, eax, edx, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_1027463a:;
    d3 = (double)arg1->f_4;
    *out_eax = (uintptr_t)arg1;
    *out_edx = edx;
    t4 = sq_debug_printf(-24, (uintptr_t)(&g_103b27b4), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27b4));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10274657:;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXVec2LengthSq_do_sq_debug_print_indent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) D3DXVec2LengthSq_do_sq_debug_print_indent(((a0) == 0x1027463au ? 1u : (a0) == 0x10274657u ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_10020ba0_v534 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
