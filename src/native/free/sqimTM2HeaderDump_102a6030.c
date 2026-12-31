/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a6030 */
#define XI_TYPED
#include "sqimTM2HeaderDump_102a6030.h"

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
void sqimTM2HeaderDump(void *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = sq_debug_printf(-12, (uintptr_t)(&g_103bdf64), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bdf64));
    *out_eax = sq_debug_printf(-32, (uintptr_t)(&g_103bdf4c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bdf4c));
    *out_eax = sq_debug_printf(-40, (uintptr_t)(&g_103bdf34), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bdf34));
    *out_eax = sq_debug_printf(-48, (uintptr_t)(&g_103bdf1c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bdf1c));
    *out_eax = sq_debug_printf(-56, (uintptr_t)(&g_103bdf08), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bdf08));
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2HeaderDump(a0, a1, a2, a3, a4) (XI_SP(a1) sqimTM2HeaderDump((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
