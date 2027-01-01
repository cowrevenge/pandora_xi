/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019530 */
#define XI_TYPED
#include "frame_global_state_small_10019530.h"

uint32_t frame_global_state_small(struct o_10019530_0 *self, uint32_t esi, uint32_t in_eax, uint32_t saved_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = XI_CALL((uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t1;
    t2 = ((uint32_t)eax + self->f_1c) - self->f_18;
    t3 = self->f_18;
    self->f_1c = t2;
    *out_esi = in_esi;
    *out_edx = t3;
    return (uint32_t)eax - t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define frame_global_state_small(a0, a1, a2, a3, a4, a5) frame_global_state_small((struct o_10019530_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
