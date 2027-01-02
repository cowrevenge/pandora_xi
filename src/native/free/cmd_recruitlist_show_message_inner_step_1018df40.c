/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018df40 */
#define XI_TYPED
#include "cmd_recruitlist_show_message_inner_step_1018df40.h"

void cmd_recruitlist_show_message_inner_step(struct o_1018df40_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t edx;
    eax = (uintptr_t)(&param_1->f_18);
    edx = 0x40u;
L_1018df48:;
    ((struct o_1018df40_v1 *)eax)[-1].f_4 = (uint8_t)0u;
    ((struct o_1018df40_v1 *)eax)->f_0_4 = 0u;
    if (edx != 1u)
    {
        eax = (uintptr_t)((((struct o_1018df40_v1 *)eax) + (1)));
        edx = edx - 1u;
        goto L_1018df48;
    }
    param_1->f_4 = 0u;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_recruitlist_show_message_inner_step(a0, a1) cmd_recruitlist_show_message_inner_step((struct o_1018df40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
