/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4be0 */
#define XI_TYPED
#include "merit_get_count_100e4be0.h"

void merit_get_count(struct o_100e4be0_0 *param_1, uint32_t *out_eax, struct o_100e4be0_0 **out_ecx)
{
    *out_ecx = param_1;
    uint16_t uVar1;
    uVar1 = 0;
    if (param_1 != 0)
    {
        uVar1 = param_1->f_2cffe;
    }
    *out_eax = (uint32_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define merit_get_count(a0, a1, a2) merit_get_count((struct o_100e4be0_0 *)(uintptr_t)(a0), (a1), (struct o_100e4be0_0 **)(uintptr_t)(a2))
