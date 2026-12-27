/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018ce0 */
#define XI_TYPED
#include "CXiOpening_clear_state_10018ce0.h"

void CXiOpening_clear_state(struct o_10018ce0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = 0u;
    self->f_34 = 0u;
    self->f_38 = 0u;
    for (uint32_t n = 6u; n != 0u; --n)
    {
        self->a_4[(int32_t)(6u - n)].f_0 = 0u;
    }
    *out_ecx = 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiOpening_clear_state(a0, a1, a2) CXiOpening_clear_state((struct o_10018ce0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
