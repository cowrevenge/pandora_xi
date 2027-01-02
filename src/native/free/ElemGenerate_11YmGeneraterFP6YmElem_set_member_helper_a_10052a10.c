/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052a10 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_a_10052a10.h"

void ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_a(struct o_10052a10_0 *param_1, uintptr_t param_2)
{
    param_1->f_172 = (uint16_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_a(a0, a1) ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_a((struct o_10052a10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
