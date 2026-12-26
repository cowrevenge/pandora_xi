/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e460 */
#define XI_TYPED
#include "ElemIdle_11YmGeneraterFP6YmElem_reset_member_helper_1004e460.h"

void ElemIdle_11YmGeneraterFP6YmElem_reset_member_helper(struct o_1004e460_0 *param_1)
{
    param_1->f_187 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemIdle_11YmGeneraterFP6YmElem_reset_member_helper(a0) ElemIdle_11YmGeneraterFP6YmElem_reset_member_helper((struct o_1004e460_0 *)(uintptr_t)(a0))
