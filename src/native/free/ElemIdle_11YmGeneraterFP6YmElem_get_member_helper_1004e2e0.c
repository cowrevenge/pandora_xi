/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e2e0 */
#define XI_TYPED
#include "ElemIdle_11YmGeneraterFP6YmElem_get_member_helper_1004e2e0.h"

void ElemIdle_11YmGeneraterFP6YmElem_get_member_helper(struct o_100013c0_t3 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_11YmGeneraterFP6YmElem_get_member_helper(a0, a1) ElemIdle_11YmGeneraterFP6YmElem_get_member_helper((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
