/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aed10 */
#define XI_TYPED
#include "sqinShapeValidate_102aed10.h"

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
uint32_t sqinShapeValidate(uint32_t pnx_entry, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uint32_t)(*out_edx);
            goto E_102aed1a;
        default:
            break;
    }
E_102aed10:;
    *out_edx = in_edx;
    t1 = sq_debug_printf(-8, (uintptr_t)(&g_103bf264), &pnx_callee_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103bf264));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102aed1a:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
    return (uint32_t)eax;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinShapeValidate(a0, a1, a2, a3, a4) (XI_SP(a3) sqinShapeValidate(((a0) == 0x102aed1au ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
