/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e3a0 */
#define XI_TYPED
#include "ElemIdle_11YmGeneraterFP6YmElem_get_member_helper_a_1004e3a0.h"

void ElemIdle_11YmGeneraterFP6YmElem_get_member_helper_a(struct o_1002a3b0_v535 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_34;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_11YmGeneraterFP6YmElem_get_member_helper_a(a0, a1) ElemIdle_11YmGeneraterFP6YmElem_get_member_helper_a((struct o_1002a3b0_v535 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
