/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116fe0 */
#define XI_TYPED
#include "CTkMenuMng_empty_d_wrapper_10116fe0.h"
#include "CTkMenuMng_CTkMenuMng_empty_d_1015e010.h"

uintptr_t CTkMenuMng_empty_d_wrapper(struct o_10041af0_v6 *self, uint32_t eax, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    struct o_10005a40_v6732 *buf = &l_4;
    l_4.f_0 = (uintptr_t)(&self->a_0[12]);
    *out_eax = (uintptr_t)buf;
    *out_eax = (uintptr_t)buf;
    CTkMenuMng_CTkMenuMng_empty_d();
    *out_ecx = l_4.f_0;
    return (*out_eax);
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_empty_d_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMenuMng_empty_d_wrapper((struct o_10041af0_v6 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
