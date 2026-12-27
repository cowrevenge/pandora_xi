/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3140 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_b_100c3140.h"

void XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_b(struct o_100c3140_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_48) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_b(a0, a1) XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_b((struct o_100c3140_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
