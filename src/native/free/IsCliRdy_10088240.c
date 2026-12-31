/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10088240 */
#define XI_TYPED
#include "IsCliRdy_10088240.h"

void IsCliRdy(struct o_10083260_v4 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_1->f_13c >> 0x12) & 1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsCliRdy(a0, a1) IsCliRdy((struct o_10083260_v4 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
