/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116fc0 */
#define XI_TYPED
#include "YmScheduler_fn_10116fc0_10116fc0.h"
#include "CTkMenuMng_CTkMenuMng_layout_remove_1015dfd0.h"

uintptr_t YmScheduler_fn_10116fc0(struct o_10041af0_v6 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t local = (uintptr_t)(&self->a_0[12]);
    struct o_10004ed0_0 *ptr = &l_4;
    l_4.f_0 = local;
    *out_eax = (uintptr_t)ptr;
    *out_ecx = (uintptr_t)(&g_10621838);
    *out_eax = ((XI_AT(-12) CTkMenuMng_CTkMenuMng_layout_remove((struct o_1015dfd0_0 *)((struct o_10621838 *)(*out_ecx)), ptr, 0u, out_eax, out_ecx, &pnx_callee_edx)), (*out_eax));
    *out_ecx = l_4.f_0;
    return (*out_eax);
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_10116fc0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YmScheduler_fn_10116fc0((struct o_10041af0_v6 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
