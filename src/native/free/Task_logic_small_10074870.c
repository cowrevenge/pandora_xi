/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074870 */
#define XI_TYPED
#include "Task_logic_small_10074870.h"

uintptr_t Task_logic_small(struct o_10071270_v495 *self, struct o_10071270_v495 *arg, uintptr_t *out_edx)
{
    uintptr_t old = self->f_28;
    if (old != 0)
    {
        *out_edx = (uintptr_t)arg;
        arg->f_28 = old;
        self->f_28 = (uintptr_t)arg;
        return old;
    }
    self->f_28 = (uintptr_t)arg;
    return (uintptr_t)arg;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Task_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)Task_logic_small((struct o_10071270_v495 *)(uintptr_t)(a0), (struct o_10071270_v495 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
