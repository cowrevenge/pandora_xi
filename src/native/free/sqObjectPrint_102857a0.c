/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102857a0 */
#define XI_TYPED
#include "sqObjectPrint_102857a0.h"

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
uintptr_t sqObjectPrint(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_1000c050_v3 *)arg1)->f_10 == 0u)
    {
        eax = ((struct o_1000c050_v3 *)arg1)->f_10;
        goto L_102857be;
    }
    eax = ((struct o_1000c050_v3 *)arg1)->f_10;
    return XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg3, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
L_102857be:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    return sq_debug_printf(-32, (uintptr_t)(&g_103b7cd0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7cd0));
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqObjectPrint(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) sqObjectPrint((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
