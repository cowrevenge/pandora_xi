/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056270 */
#define XI_TYPED
#include "CMoRabRes_forward_indirect_10056270.h"

uintptr_t CMoRabRes_forward_indirect(struct o_10056270_0 *self)
{
    XI_ENTER
    uintptr_t new_ecx = 0u;
    new_ecx = (uintptr_t)(&self->p_30);
    return XI_CALL_AT(0, (uintptr_t)c_10056220, 0x2u, (uintptr_t)0u, (uintptr_t)new_ecx, (uintptr_t)0u, 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoRabRes_forward_indirect(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) CMoRabRes_forward_indirect((struct o_10056270_0 *)(uintptr_t)(a0))))
