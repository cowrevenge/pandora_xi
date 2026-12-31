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
void Sq_PrintFloat4Indented(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d3;
    double d4;
    double d5;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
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
E_1027b4a0:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-8) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, in_eax, edx, in_esi, in_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_1027b4aa:;
    d3 = (double)((struct o_1000be50_v41 *)arg1)->f_c;
    d4 = (double)((struct o_1000be50_v41 *)arg1)->f_8;
    d5 = (double)((struct o_1000be50_v41 *)arg1)->f_4;
    sq_debug_printf(-40, (uintptr_t)(&g_103b27c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27c8));
E_1027b4d5:;
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sq_PrintFloat4Indented(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) Sq_PrintFloat4Indented(((a0) == 0x1027b4aau ? 1u : (a0) == 0x1027b4d5u ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
