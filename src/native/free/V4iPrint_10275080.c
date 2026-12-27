/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275080 */
#define XI_TYPED
#include "V4iPrint_10275080.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: sq_debug_print_indent */
#ifdef XI_JUDGE32
#include "sq_debug_print_indent_1028a0d0.h"
#define sq_debug_print_indent(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (sq_debug_print_indent)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void sq_debug_print_indent(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void V4iPrint(void *param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_3;
    (sq_debug_print_indent(0x0u, 0u, (*out_ecx), (*out_eax), (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    sq_debug_printf((uintptr_t)(&g_103b27d8), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b27d8));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define V4iPrint(a0, a1, a2, a3, a4, a5, a6, a7) V4iPrint((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
