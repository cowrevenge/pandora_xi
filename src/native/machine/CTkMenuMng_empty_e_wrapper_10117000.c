/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117000 */
#define XI_TYPED
#include "CTkMenuMng_empty_e_wrapper_10117000.h"
#include "CTkMenuMng_CTkMenuMng_empty_e_1015e020.h"

uint32_t CTkMenuMng_empty_e_wrapper(struct o_10041af0_v6 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    struct o_10005a40_v6732 *slot = &l_4;
    l_4.f_0 = (uintptr_t)(&self->a_0[12]);
    *out_eax = (uintptr_t)slot;
    *out_eax = (CTkMenuMng_CTkMenuMng_empty_e(), 0u);
    *out_ecx = l_4.f_0;
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_empty_e_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CTkMenuMng_empty_e_wrapper((struct o_10041af0_v6 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
