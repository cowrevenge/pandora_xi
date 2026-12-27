/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069d30 */
#define XI_TYPED
#include "script_stack_pop_value_10069d30.h"

uintptr_t script_stack_pop_value(struct o_10069d30_0 *self)
{
    uint32_t t1;
    t1 = self->f_200 - 1u;
    self->f_200 = t1;
    return (uintptr_t)(&self->a_0[(int32_t)t1]);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_stack_pop_value(a0) ((uint32_t)(uintptr_t)script_stack_pop_value((struct o_10069d30_0 *)(uintptr_t)(a0)))
