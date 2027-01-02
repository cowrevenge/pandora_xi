/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212510 */
#define XI_TYPED
#include "YkBufferSubC_get_data_if_valid_10212510.h"

void YkBufferSubC_get_data_if_valid(struct o_10212510_0 *param_1, uintptr_t *out_eax)
{
    if (((int32_t)param_1->f_20) < ((int32_t)0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uintptr_t)(&param_1->a_0[1]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBufferSubC_get_data_if_valid(a0, a1) YkBufferSubC_get_data_if_valid((struct o_10212510_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
