/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231c40 */
#define XI_TYPED
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_wrapper_10231c40.h"

/* not converted yet: get_do_OnDrawPrimitive_inner_step_shared_step_a */
#ifdef XI_JUDGE32
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_10231840.h"
#ifdef XI_STACK
#define get_do_OnDrawPrimitive_inner_step_shared_step_a(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) (get_do_OnDrawPrimitive_inner_step_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define get_do_OnDrawPrimitive_inner_step_shared_step_a(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) (get_do_OnDrawPrimitive_inner_step_shared_step_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void get_do_OnDrawPrimitive_inner_step_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define get_do_OnDrawPrimitive_inner_step_shared_step_a(sp, ...) (get_do_OnDrawPrimitive_inner_step_shared_step_a)(__VA_ARGS__)
#endif
void get_do_OnDrawPrimitive_inner_step_shared_step_a_wrapper(struct o_1022eab0_0 *param_1, struct o_10117020_0 *param_2, uintptr_t param_3, uintptr_t param_4, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_ecx = (uintptr_t)param_1;
    if (param_1 != 0)
    {
        (get_do_OnDrawPrimitive_inner_step_shared_step_a(-16, (uintptr_t)((struct o_1022eab0_0 *)(*out_ecx)), (uintptr_t)param_2, param_4, param_4, 0u, 0u, 0u, param_3, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (uint32_t)pnx_callee_eax);
    }
    return;
}

#undef get_do_OnDrawPrimitive_inner_step_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_OnDrawPrimitive_inner_step_shared_step_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) get_do_OnDrawPrimitive_inner_step_shared_step_a_wrapper((struct o_1022eab0_0 *)(uintptr_t)(a0), (struct o_10117020_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
