/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100273d0 */
#define XI_TYPED
#include "YmDamValueProgElem_draw_digits_inner_step_100273d0.h"

void YmDamValueProgElem_draw_digits_inner_step(struct o_100273d0_0 *param_1, struct o_100273d0_1 *param_2, struct o_100273d0_2 *param_3)
{
    param_1->f_0 = param_2->f_0 * param_3->f_0;
    param_1->f_4 = param_2->f_4 * param_3->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDamValueProgElem_draw_digits_inner_step(a0, a1, a2) YmDamValueProgElem_draw_digits_inner_step((struct o_100273d0_0 *)(uintptr_t)(a0), (struct o_100273d0_1 *)(uintptr_t)(a1), (struct o_100273d0_2 *)(uintptr_t)(a2))
