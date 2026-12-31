/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10145bc0 */
#define XI_TYPED
#include "send_mailbox_command_10145bc0.h"
#include "SendReq_Post_Delivery_Control_100f7fa0.h"

void send_mailbox_command(struct o_10145bc0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->a_0[0].f_14 == 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 2u, (uintptr_t)(&g_1037165c), (uintptr_t)0u);
    }
    else
    {
        if (param_1->a_0[0].f_14 == 1)
        {
            *out_eax = (XI_AT(-8) SendReq_Post_Delivery_Control(14u, &pnx_callee_eax, &pnx_callee_ecx));
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_mailbox_command(a0, a1, a2, a3, a4) (XI_SP(a1) send_mailbox_command((struct o_10145bc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
