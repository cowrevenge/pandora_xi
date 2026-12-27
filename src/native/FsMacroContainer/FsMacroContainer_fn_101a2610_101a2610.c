/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2610 */
#define XI_TYPED
#include "FsMacroContainer_fn_101a2610_101a2610.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#define fn_10312031(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void FsMacroContainer_fn_101a2610(uintptr_t arg0, uint32_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (arg1 == 0u)
    {
        ((uint32_t)fn_10312031(0x0u, (*out_ecx), arg0, (uintptr_t)(&g_10360244), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, arg0, (uintptr_t)(&g_10360244)));
    }
    else
    {
        ((uint32_t)fn_10312031(0x0u, (*out_ecx), arg0, (uintptr_t)(&g_1037aa64), in_ebp, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, arg0, (uintptr_t)(&g_1037aa64)));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_fn_101a2610(a0, a1, a2, a3, a4, a5, a6, a7) FsMacroContainer_fn_101a2610((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
