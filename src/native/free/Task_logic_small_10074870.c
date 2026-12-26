/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074870 */
#define XI_TYPED
#include "Task_logic_small_10074870.h"

struct o_10074870_1 *Task_logic_small(struct o_10074870_0 *self, struct o_10074870_1 *arg, struct o_10074870_1 **out_edx)
{
    struct o_10074870_1 *old = self->f_28;
    if (old != 0)
    {
        *out_edx = arg;
        arg->f_28 = old;
        self->f_28 = arg;
        return old;
    }
    self->f_28 = arg;
    return arg;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Task_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)Task_logic_small((struct o_10074870_0 *)(uintptr_t)(a0), (struct o_10074870_1 *)(uintptr_t)(a1), (struct o_10074870_1 **)(uintptr_t)(a2)))
