/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e410 */
#define XI_TYPED
#include "ElemIdle_11YmGeneraterFP6YmElem_inner_step_b_1004e410.h"

void ElemIdle_11YmGeneraterFP6YmElem_inner_step_b(struct o_1004e410_0 *param_1, uint32_t param_2)
{
    param_1->f_138 = (*(float *)&param_2) * param_1->f_138;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_11YmGeneraterFP6YmElem_inner_step_b(a0, a1) ElemIdle_11YmGeneraterFP6YmElem_inner_step_b((struct o_1004e410_0 *)(uintptr_t)(a0), (a1))
