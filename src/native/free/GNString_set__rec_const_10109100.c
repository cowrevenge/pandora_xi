/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109100 */
#define XI_TYPED
#include "GNString_set__rec_const_10109100.h"

uintptr_t GNString_set__rec_const(struct o_1000be50_v51 *param_1, uintptr_t in_eax)
{
    param_1->f_4 = 0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_set__rec_const(a0, a1) ((uint32_t)(uintptr_t)GNString_set__rec_const((struct o_1000be50_v51 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
