/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b38d0 */
#define XI_TYPED
#include "sqshDrawObject_102b38d0.h"
#include "sqshSuQuadMeshSubdivide_102b7bb0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void sqshDrawObject(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = param_1;
    if (param_1 == 0)
    {
        *out_eax = sq_debug_printf((uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf((uintptr_t)(&g_103bfdec), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bfdec));
        return;
    }
    if ((param_2 < 0) || ((1 < param_2) && (param_2 != 4)))
    {
        *out_eax = sq_debug_printf((uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf((uintptr_t)(&g_103bfdd0), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bfdd0));
        return;
    }
    *out_eax = (sqshSuQuadMeshSubdivide(param_1, param_2, 1, 0u, 0, 0, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDrawObject(a0, a1, a2, a3, a4, a5) sqshDrawObject((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
