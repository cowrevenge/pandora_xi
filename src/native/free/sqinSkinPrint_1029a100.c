/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a100 */
#define XI_TYPED
#include "sqinSkinPrint_1029a100.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void sqinSkinPrint(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1 != 0)
    {
        *out_eax = sq_debug_printf((uintptr_t)(&g_103bc390), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bc390));
        *out_eax = sq_debug_printf((uintptr_t)(&g_103bc368), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bc368));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinSkinPrint(a0, a1, a2, a3, a4) sqinSkinPrint((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
