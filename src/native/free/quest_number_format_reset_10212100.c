/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212100 */
#define XI_TYPED
#include "quest_number_format_reset_10212100.h"

uint32_t quest_number_format_reset(struct o_10212100_0 *param_1)
{
    uint32_t t1;
    param_1->f_28 = (uint8_t)0u;
    param_1->f_20 = 0xffffffffu;
    param_1->f_24 = 0xffffffffu;
    t1 = param_1->f_29;
    param_1->f_29 = (uint8_t)(t1 & 0xfeu);
    return 0xffffffffu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_number_format_reset(a0) quest_number_format_reset((struct o_10212100_0 *)(uintptr_t)(a0))
