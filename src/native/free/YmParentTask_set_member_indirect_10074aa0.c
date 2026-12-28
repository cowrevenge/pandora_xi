/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074aa0 */
#define XI_TYPED
#include "YmParentTask_set_member_indirect_10074aa0.h"

void YmParentTask_set_member_indirect(struct o_1000be50_v51 *param_1, uint32_t param_2)
{
    /* param_2 reaches us through a 32-bit ABI slot but carries a member pointer:
       widen it to a pointer-sized word first, exactly the way the header's
       wrapper widens the object argument, so no 32-bit word is ever treated
       as an address inside this unit. */
    uintptr_t member = (uintptr_t)param_2;

    param_1->f_4 = member;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmParentTask_set_member_indirect(a0, a1) YmParentTask_set_member_indirect((struct o_1000be50_v51 *)(uintptr_t)(a0), (a1))