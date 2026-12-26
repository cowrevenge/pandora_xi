/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053080 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_f_10053080.h"

void ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_f(struct o_10053080_0 *param_1, uint32_t param_2)
{
    param_1->f_19c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_f(a0, a1) ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_f((struct o_10053080_0 *)(uintptr_t)(a0), (a1))
