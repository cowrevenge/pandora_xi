/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298fc0 */
#define XI_TYPED
#include "sqsdSamplingDestroy_in_file_sqsdSampling_10298fc0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void sqsdSamplingDestroy_in_file_sqsdSampling(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = sq_debug_printf((uintptr_t)(&g_103b27fc), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    *out_eax = sq_debug_printf((uintptr_t)(&g_103bbf14), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bbf14));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdSamplingDestroy_in_file_sqsdSampling(a0, a1, a2, a3) sqsdSamplingDestroy_in_file_sqsdSampling((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
