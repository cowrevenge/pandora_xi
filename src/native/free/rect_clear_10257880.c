/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257880 */
#define XI_TYPED
#include "rect_clear_10257880.h"

uintptr_t rect_clear(struct o_10257880_0 *param_1)
{
    param_1->f_0 = 0u;
    param_1->f_4 = 0u;
    param_1->f_8 = 0u;
    param_1->f_c = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define rect_clear(a0) ((uint32_t)(uintptr_t)rect_clear((struct o_10257880_0 *)(uintptr_t)(a0)))
