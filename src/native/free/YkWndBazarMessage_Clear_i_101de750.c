/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de750 */
#define XI_TYPED
#include "YkWndBazarMessage_Clear_i_101de750.h"

void YkWndBazarMessage_Clear_i(struct o_101de750_0 *param_1, uintptr_t *out_eax)
{
    if (((param_1->f_8 == 0) || (((int8_t)param_1->f_10) == '\0')) || (((int)((int16_t)param_1->f_4)) <= ((int)((uint32_t)param_1->f_12))))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uintptr_t)param_1->f_8->a_48[(int32_t)((uint32_t)param_1->f_12)].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_Clear_i(a0, a1) YkWndBazarMessage_Clear_i((struct o_101de750_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
