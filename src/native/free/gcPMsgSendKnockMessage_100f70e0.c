/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f70e0 */
#define XI_TYPED
#include "gcPMsgSendKnockMessage_100f70e0.h"
#include "YkWndMessage_OnKeyDown_inner_step_a_shared_step_100f22a0.h"

void gcPMsgSendKnockMessage(uintptr_t param_1, uintptr_t param_2, struct o_10001520_v178 *param_3, struct x_menu_conf1 *param_4, struct o_10004f10_18 *param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t param_9, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (g_104df908 != 0)
    {
        ecx = g_104df908;
        goto L_100f70f0;
    }
    {
        *out_eax = 2u;
        return;
    }
L_100f70f0:;
    *out_eax = param_1;
    t1 = (XI_AT(-44) YkWndMessage_OnKeyDown_inner_step_a_shared_step((struct o_100f2240_0 *)ecx, 3u, param_4, param_5, param_6, param_7, param_8, param_9, param_1, param_2, param_3));
    eax = t1;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgSendKnockMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) gcPMsgSendKnockMessage((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
