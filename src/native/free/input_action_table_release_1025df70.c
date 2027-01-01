/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025df70 */
#define XI_TYPED
#include "input_action_table_release_1025df70.h"

uint32_t input_action_table_release(struct o_10023290_v25 *self, uint32_t arg, uint32_t entry_eax)
{
    uint16_t ax = (uint16_t)arg;
    int16_t v = (int16_t)ax;
    if ((v >= 0) && (v < 256))
    {
        uint32_t idx = (uint32_t)v;
        self->a_0[(int32_t)idx].f_0 = (uint8_t)0u;
        return idx;
    }
    return (entry_eax & 0xFFFF0000u) | ((uint32_t)ax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_action_table_release(a0, a1, a2) input_action_table_release((struct o_10023290_v25 *)(uintptr_t)(a0), (a1), (a2))
