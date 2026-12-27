/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3150 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_c_100c3150.h"

void XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_c(struct o_100c3150_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_4a) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_c(a0, a1) XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_c((struct o_100c3150_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
