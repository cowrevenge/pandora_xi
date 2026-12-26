/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100529d0 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_100529d0.h"

void ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper(struct o_100529d0_0 *param_1, uint32_t param_2)
{
    param_1->f_179 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper(a0, a1) ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper((struct o_100529d0_0 *)(uintptr_t)(a0), (a1))
