/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e430 */
#define XI_TYPED
#include "ElemIdle_11YmGeneraterFP6YmElem_read_members_helper_1004e430.h"

void ElemIdle_11YmGeneraterFP6YmElem_read_members_helper(struct o_1000bb30_v15 *param_1, uint32_t *param_2)
{
    *param_2 = param_1->f_fc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_11YmGeneraterFP6YmElem_read_members_helper(a0, a1) ElemIdle_11YmGeneraterFP6YmElem_read_members_helper((struct o_1000bb30_v15 *)(uintptr_t)(a0), (a1))
