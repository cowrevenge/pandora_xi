/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102acb40 */
#define XI_TYPED
#include "sqshTriStripSwapPhases_102acb40.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void sqshTriStripSwapPhases(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t *ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if ((*((uint32_t *)arg_0x4)) == 1u)
    {
        ecx = ((uint32_t *)arg_0x4);
        goto L_102acb77;
    }
    eax = (*((uint32_t *)arg_0x4)) - 1u;
    ecx = ((uint32_t *)arg_0x4);
    if (eax == 1u)
    {
        goto L_102acb70;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = in_edx;
    t1 = sq_debug_printf((uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_103bebf0);
    *out_edx = t3;
    sq_debug_printf(t2, out_eax, out_ecx, out_edx, t2);
    return;
    return;
L_102acb70:;
    *ecx = 1u;
    return;
L_102acb77:;
    *ecx = 2u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriStripSwapPhases(a0, a1, a2, a3, a4, a5) sqshTriStripSwapPhases((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
