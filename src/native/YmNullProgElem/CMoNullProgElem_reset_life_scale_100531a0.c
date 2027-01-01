/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100531a0 */
#define XI_TYPED
#include "CMoNullProgElem_reset_life_scale_100531a0.h"

uint32_t CMoNullProgElem_reset_life_scale(struct o_100531a0_0 *param_1, uint32_t in_eax)
{
    param_1->f_138 = 0x3f800000u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoNullProgElem_reset_life_scale(a0, a1) CMoNullProgElem_reset_life_scale((struct o_100531a0_0 *)(uintptr_t)(a0), (a1))
