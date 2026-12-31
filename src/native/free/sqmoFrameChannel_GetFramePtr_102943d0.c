/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102943d0 */
#define XI_TYPED
#include "sqmoFrameChannel_GetFramePtr_102943d0.h"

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
void sqmoFrameChannel_GetFramePtr(struct o_102943d0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if (((uint32_t)param_2 < 0) || (((int32_t)((int32_t)param_1->f_24)) <= ((int32_t)param_2)))
    {
        *out_eax = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
        *out_eax = sq_debug_printf(-36, (uintptr_t)(&g_103bb414), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bb414));
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((int32_t)param_1->f_2c) + ((((int32_t)param_1->f_1c) * (uint32_t)param_2) * 4))));
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoFrameChannel_GetFramePtr(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqmoFrameChannel_GetFramePtr((struct o_102943d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
