/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275080 */
#define XI_TYPED
#include "V4iPrint_10275080.h"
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
void V4iPrint(void *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_3;
    ((XI_AT(-8) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (*out_eax), param_3, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    sq_debug_printf(-24, (uintptr_t)(&g_103b27d8), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b27d8));
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define V4iPrint(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) V4iPrint((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
