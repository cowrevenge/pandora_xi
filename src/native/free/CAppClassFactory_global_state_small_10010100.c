/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010100 */
#define XI_TYPED
#include "CAppClassFactory_global_state_small_10010100.h"

uintptr_t CAppClassFactory_global_state_small(struct o_1000fdc0_v40 *self, uint32_t eax, uintptr_t esi, uintptr_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
    self->f_0 = 0u;
    XI_CALL_AT(-4, (uintptr_t)g_10329184, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_4));
    *out_esi = saved_esi;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAppClassFactory_global_state_small(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) CAppClassFactory_global_state_small((struct o_1000fdc0_v40 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
