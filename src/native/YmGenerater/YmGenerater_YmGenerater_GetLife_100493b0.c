/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100493b0 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_GetLife_100493b0.h"

uintptr_t YmGenerater_YmGenerater_GetLife(struct o_100493b0_0 *self)
{
    uintptr_t ptr = 0u;
    ptr = (uintptr_t)self->f_e4;
    int16_t val = (int16_t)((struct o_100493b0_v0 *)ptr)->f_22;
    return (uint32_t)((int32_t)val);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_GetLife(a0) ((uint32_t)(uintptr_t)YmGenerater_YmGenerater_GetLife((struct o_100493b0_0 *)(uintptr_t)(a0)))
