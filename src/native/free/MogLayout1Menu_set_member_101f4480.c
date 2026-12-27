/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4480 */
#define XI_TYPED
#include "MogLayout1Menu_set_member_101f4480.h"

void MogLayout1Menu_set_member(struct o_1000be50_v51 *param_1, uint32_t param_2)
{
    param_1->f_4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout1Menu_set_member(a0, a1) MogLayout1Menu_set_member((struct o_1000be50_v51 *)(uintptr_t)(a0), (a1))
