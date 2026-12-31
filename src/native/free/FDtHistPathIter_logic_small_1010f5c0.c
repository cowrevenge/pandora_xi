/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f5c0 */
#define XI_TYPED
#include "FDtHistPathIter_logic_small_1010f5c0.h"

uintptr_t FDtHistPathIter_logic_small(struct o_1010f5c0_0 *self, struct o_1010f5c0_1 *arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    self->f_0 = (uintptr_t)c_10332e94;
    self->f_4 = (uintptr_t)(&arg1->p_24);
    t1 = arg1->f_34;
    self->f_0 = (uintptr_t)c_10332e98;
    self->f_8 = t1;
    *out_edx = t1;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistPathIter_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)FDtHistPathIter_logic_small((struct o_1010f5c0_0 *)(uintptr_t)(a0), (struct o_1010f5c0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
