/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b04b0 */
#define XI_TYPED
#include "sqParserError_102b04b0.h"
#include "fn_10311f70_10311f70.h"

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
void sqParserError(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_eax = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
    *out_eax = sq_debug_printf(-32, (uintptr_t)(&g_103bf768), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bf768));
    g_109aebd4 = 0;
    g_109aebd0 = 0;
    g_109aebcc = 0;
    ((struct o_109aebd9 *)((unsigned char *)&g_109aebd8.f_0_4 + 1))->f_0_4 = 0;
    g_109aebd8.f_0_4 = 0;
    *out_eax = (XI_AT(-36) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)param_1, 0u, (*out_edx), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx));
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserError(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqParserError((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
