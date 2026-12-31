/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10277a70 */
#define XI_TYPED
#include "sqmdModelValidate_10277a70.h"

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
void sqmdModelValidate(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    uVar1 = ((struct o_10277a70_0 *)param_1)->f_a8;
    *out_eax = uVar1;
    if ((((uint32_t)uVar1) & 1) == 0)
    {
        sq_debug_printf(-16, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c), (uintptr_t)(&g_103b37ec), 119u);
        uVar1 = sq_debug_printf(-20, (uintptr_t)(&g_103b3848), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b3848));
        *out_eax = (uint32_t)((uint32_t)uVar1 & 0xffffff00);
        return;
    }
    if ((((uint32_t)uVar1) & 2) == 0)
    {
        sq_debug_printf(-16, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c), (uintptr_t)(&g_103b37ec), 125u);
        uVar1 = sq_debug_printf(-20, (uintptr_t)(((struct o_103b381c *)&g_103b37ec.a_0[3])), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(((struct o_103b381c *)&g_103b37ec.a_0[3])));
        *out_eax = (uint32_t)((uint32_t)uVar1 & 0xffffff00);
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(((((uint32_t)(((uint32_t)uVar1) >> 8)) & 0xffffffu) << 8) | (0xff & 0xffu))) & 0xffu));
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelValidate(a0, a1, a2, a3, a4) (XI_SP(a1) sqmdModelValidate((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
