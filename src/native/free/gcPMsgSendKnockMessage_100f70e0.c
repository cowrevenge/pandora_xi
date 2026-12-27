/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f70e0 */
#define XI_TYPED
#include "gcPMsgSendKnockMessage_100f70e0.h"
#include "YkWndMessage_OnKeyDown_inner_step_a_shared_step_100f22a0.h"

void gcPMsgSendKnockMessage(struct o_10065250_v108 *param_1, struct o_10065250_v108 *param_2, uintptr_t param_3, void *param_4, uintptr_t param_5, uint32_t param_6, uint32_t param_7, uintptr_t param_8, uintptr_t param_9, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t uVar1;
    if (g_104df908 == 0)
    {
        *out_eax = 2;
        return;
    }
    uVar1 = (XI_AT(-44) YkWndMessage_OnKeyDown_inner_step_a_shared_step((struct o_100f22a0_0 *)((struct o_100f6fe0_9 *)(*out_ecx)), param_1, param_2, param_3, 3, param_4, param_5, param_6, param_7, param_8, param_9));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgSendKnockMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) gcPMsgSendKnockMessage((struct o_10065250_v108 *)(uintptr_t)(a0), (struct o_10065250_v108 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
