/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2b10 */
#define XI_TYPED
#include "sqsdAmbientMapDestroy_in_file_sqsdAmbientMap_102b2b10.h"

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
void sqsdAmbientMapDestroy_in_file_sqsdAmbientMap(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = sq_debug_printf(-16, (uintptr_t)(&g_103b27fc), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    *out_eax = sq_debug_printf(-20, (uintptr_t)(&g_103bbf14), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bbf14));
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdAmbientMapDestroy_in_file_sqsdAmbientMap(a0, a1, a2, a3) (XI_SP(a0) sqsdAmbientMapDestroy_in_file_sqsdAmbientMap((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
