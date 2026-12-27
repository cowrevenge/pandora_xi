/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285720 */
#define XI_TYPED
#include "sqObjectValidate_10285720.h"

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
uintptr_t sqObjectValidate(struct o_1010f910_v150 *param, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_1010f910_v150 *esi = param;
    uint32_t eax = esi->f_8;
    if (eax != 0u)
    {
        *out_eax = XI_CALL_AT(-4, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
        *out_esi = saved_esi;
        return (*out_eax);
    }
    *out_eax = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103b379c));
    eax = esi->f_0;
    *out_eax = sq_debug_printf(-32, (uintptr_t)(&g_103b7c34), out_eax, &pnx_callee_ecx, &pnx_callee_edx, (uintptr_t)(&g_103b7c34));
    eax = (uint32_t)(*out_eax) & 0xFFFFFF00u;
    *out_esi = saved_esi;
    return eax;
    return eax;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqObjectValidate(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) sqObjectValidate((struct o_1010f910_v150 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
