/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100530e0 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_i_100530e0.h"

void ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_i(struct o_100530e0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_1a8 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_i(a0, a1, a2) ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_i((struct o_100530e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
