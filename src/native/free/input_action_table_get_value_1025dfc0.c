/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025dfc0 */
#define XI_TYPED
#include "input_action_table_get_value_1025dfc0.h"

uint32_t input_action_table_get_value(struct o_1025dfc0_0 *self, uint32_t arg1, uint32_t in_eax)
{
    if (((int16_t)arg1) < 0)
    {
        goto L_1025dfdb;
    }
    if (((int16_t)arg1) >= 256)
    {
        goto L_1025dfdb;
    }
    return (((uint32_t)((int16_t)arg1)) & 0xffff0000u) | self->a_2[(int32_t)((uint32_t)((int16_t)arg1))].f_0;
L_1025dfdb:;
    return (in_eax & 0xffff0000u) | ((uint16_t)(arg1 | 0xffffu));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_action_table_get_value(a0, a1, a2) input_action_table_get_value((struct o_1025dfc0_0 *)(uintptr_t)(a0), (a1), (a2))
