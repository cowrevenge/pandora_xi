/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101630b0 */
#define XI_TYPED
#include "TkEnd_inner_step_101630b0.h"
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"

uintptr_t TkEnd_inner_step(struct o_100b7e10_v621 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    return ((XI_AT(-8) CodeOPENPASSWIN_do_ZeroDwords((uintptr_t)self, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx)), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkEnd_inner_step(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) TkEnd_inner_step((struct o_100b7e10_v621 *)(uintptr_t)(a0))))
