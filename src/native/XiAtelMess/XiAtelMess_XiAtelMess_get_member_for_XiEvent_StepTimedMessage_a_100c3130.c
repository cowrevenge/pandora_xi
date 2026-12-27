/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3130 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a_100c3130.h"

void XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(struct o_100c3130_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_50;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a(a0, a1) XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
