/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a99a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqVtxAllocateField_102a99a0.h"
#include "SqMem_AllocZeroed_10275d60.h"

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
void sqVtxAllocateField(struct o_102a99a0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10017520_4 *uVar1;
    if (((int32_t)param_1->a_18[(int32_t)((uint32_t)param_2)].f_0) == 0)
    {
        param_1->a_18[(int32_t)((uint32_t)param_2)].f_0 = param_3;
        uVar1 = ((XI_AT(-28) SqMem_AllocZeroed(((int32_t)param_1->f_14) * (uint32_t)param_3, 4, (uintptr_t)(&g_103be750), 0x15f, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_10017520_4 *)(*out_eax)));
        *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x54, 0x9c) + ((int32_t)((uint32_t)param_2)) * XI_BY(4, 8)) = (uintptr_t)uVar1;
        return;
    }
    *out_eax = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103b379c));
    *out_eax = sq_debug_printf(-32, (uintptr_t)(&g_103be8e8), out_eax, &pnx_callee_ecx, out_edx, (uintptr_t)(&g_103be8e8));
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtxAllocateField(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqVtxAllocateField((struct o_102a99a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
