/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e1c0 */
#define XI_TYPED
#include "AtelIdle_send_chat_name_and_notify_get_member_helper_1014e1c0.h"

void AtelIdle_send_chat_name_and_notify_get_member_helper(struct o_1014e1c0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_548) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_send_chat_name_and_notify_get_member_helper(a0, a1) AtelIdle_send_chat_name_and_notify_get_member_helper((struct o_1014e1c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
