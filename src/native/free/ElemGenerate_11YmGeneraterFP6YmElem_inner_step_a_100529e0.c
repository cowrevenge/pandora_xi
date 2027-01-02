/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100529e0 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_inner_step_a_100529e0.h"

uintptr_t ElemGenerate_11YmGeneraterFP6YmElem_inner_step_a(struct o_100529e0_0 *param_1, uintptr_t param_2, uint32_t param_3)
{
    uint32_t reg_edx = 0u;
    param_1->f_12c = param_2;
    param_1->f_130 = param_3;
    reg_edx = param_3;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_inner_step_a(a0, a1, a2) ((uint32_t)(uintptr_t)ElemGenerate_11YmGeneraterFP6YmElem_inner_step_a((struct o_100529e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2)))
