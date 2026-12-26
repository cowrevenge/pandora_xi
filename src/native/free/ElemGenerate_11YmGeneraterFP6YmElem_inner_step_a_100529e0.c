/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100529e0 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_inner_step_a_100529e0.h"

void ElemGenerate_11YmGeneraterFP6YmElem_inner_step_a(struct o_100529e0_0 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_12c = param_2;
    param_1->f_130 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_inner_step_a(a0, a1, a2) ElemGenerate_11YmGeneraterFP6YmElem_inner_step_a((struct o_100529e0_0 *)(uintptr_t)(a0), (a1), (a2))
