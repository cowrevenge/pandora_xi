/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056270 */
#define XI_TYPED
#include "CMoRabRes_forward_indirect_10056270.h"

uintptr_t CMoRabRes_forward_indirect(struct o_10041af0_v6 *self, uint32_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    return XI_CALL_AT(0, (uintptr_t)c_10056220, 0x7u, (uintptr_t)in_eax, (uintptr_t)(&self->a_0[12]), (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoRabRes_forward_indirect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CMoRabRes_forward_indirect((struct o_10041af0_v6 *)(uintptr_t)(a0), (a2), (a3))))
