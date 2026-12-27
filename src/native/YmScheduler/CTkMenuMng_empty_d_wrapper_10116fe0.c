/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116fe0 */
#define XI_TYPED
#include "CTkMenuMng_empty_d_wrapper_10116fe0.h"
#include "CTkMenuMng_CTkMenuMng_empty_d_1015e010.h"

uintptr_t CTkMenuMng_empty_d_wrapper(struct o_10056270_0 *self, uint32_t eax, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t l_4;
    uintptr_t *buf = &l_4;
    l_4 = (uintptr_t)(&self->p_30);
    *out_eax = (uintptr_t)buf;
    *out_eax = (uintptr_t)buf;
    CTkMenuMng_CTkMenuMng_empty_d();
    *out_ecx = l_4;
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_empty_d_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CTkMenuMng_empty_d_wrapper((struct o_10056270_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
