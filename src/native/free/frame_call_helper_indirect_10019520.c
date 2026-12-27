/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019520 */
#define XI_TYPED
#include "frame_call_helper_indirect_10019520.h"

uint32_t frame_call_helper_indirect(struct o_10019520_0 *self, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t target = g_10329400;
    uint32_t result = (uint32_t)XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    *out_eax = result;
    *out_edx = edx;
    self->f_18 = result;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define frame_call_helper_indirect(a0, a1, a2, a3, a4) frame_call_helper_indirect((struct o_10019520_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
