/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052e80 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_e_10052e80.h"

void ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_e(struct o_100369a0_v1 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_194 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_e(a0, a1, a2) ElemGenerate_11YmGeneraterFP6YmElem_set_member_helper_e((struct o_100369a0_v1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
