/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275ce0 */
#define XI_TYPED
#include "sqMemPoolPrint_10275ce0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#define sq_debug_printf(a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void sqMemPoolPrint(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = 0u;
    uintptr_t pcVar1;
    uintptr_t puVar2;
    uint32_t iVar3;
    iVar3 = 0;
    puVar2 = (uintptr_t)(((struct o_1099cf4c *)&g_1099cef8.a_0[84]));
    do
    {
        pcVar1 = (uintptr_t)(&g_103b2bc8);
        if (iVar3 != g_1099d1f8)
        {
            pcVar1 = (uintptr_t)(&g_103d3c84);
        }
        *out_eax = sq_debug_printf((uintptr_t)(&g_103b2bac), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b2bac));
        *out_eax = sq_debug_printf((uintptr_t)(&g_103b2b94), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b2b94));
        *out_eax = sq_debug_printf((uintptr_t)(&g_103b2b80), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b2b80));
        *out_eax = sq_debug_printf((uintptr_t)(&g_103b2b6c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b2b6c));
        *out_eax = sq_debug_printf((uintptr_t)(&g_103b2b58), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b2b58));
        puVar2 = (uint32_t)puVar2 + (4u * 0x18);
        iVar3 = iVar3 + 1;
    }
    while (iVar3 < 8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqMemPoolPrint(a0, a1, a2, a3, a4) sqMemPoolPrint((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
