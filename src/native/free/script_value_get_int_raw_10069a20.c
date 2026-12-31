/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069a20 */
#define XI_TYPED
#include "script_value_get_int_raw_10069a20.h"

void script_value_get_int_raw(struct o_10069970_0 *param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1->a_0_8[0].f_4)
    {
        case 0:
            ;
        case 1:
            ;
        case 3:
            *out_eax = *(uint32_t *)&param_1->f_0_4;
            return;
        default:
            *out_eax = 0;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_get_int_raw(a0, a1) script_value_get_int_raw((struct o_10069970_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
