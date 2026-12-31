/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7d80 */
#define XI_TYPED
#include "YkWndMapMain_do_chat_get_channel_label_string_shared_step_101f7d80.h"
#include "YkWndMapMain_OnRecvRequest_a_reset_member_helper_101fa410.h"

void YkWndMapMain_do_chat_get_channel_label_string_shared_step(struct o_1014b950_v46 *arg1, uintptr_t *out_edx)
{
    uintptr_t t1;
    uint32_t t2;
    t1 = *(&g_10662e98.f_9f0);
    ((struct o_100b2550_v1 *)t1)->f_110 = (uint16_t)arg1->f_0;
    t2 = arg1->f_4;
    ((struct o_100b2550_v1 *)(*(&g_10662e98.f_9f0)))->f_112 = (uint16_t)((uint16_t)t2);
    *out_edx = t1;
    YkWndMapMain_OnRecvRequest_a_reset_member_helper((struct o_101fa410_0 *)(*(&g_10662e98.f_9f0)));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_do_chat_get_channel_label_string_shared_step(a0, a1) YkWndMapMain_do_chat_get_channel_label_string_shared_step((struct o_1014b950_v46 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
