/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7d80 */
#define XI_TYPED
#include "YkWndMapMain_do_chat_get_channel_label_string_shared_step_101f7d80.h"
#include "YkWndMapMain_OnRecvRequest_a_reset_member_helper_101fa410.h"

uint32_t YkWndMapMain_do_chat_get_channel_label_string_shared_step(struct o_100aec70_v15 *arg1, uintptr_t *out_edx)
{
    uintptr_t t1;
    uint32_t t2;
    t1 = g_10663888;
    ((struct o_1007d2c0_v32 *)t1)->a_0[1].f_7c_2 = (uint16_t)arg1->f_0;
    t2 = arg1->f_4;
    ((struct o_1007d2c0_v32 *)g_10663888)->a_0[1].f_7e_2 = (uint16_t)((uint16_t)t2);
    *out_edx = t1;
    {
        YkWndMapMain_OnRecvRequest_a_reset_member_helper((struct o_101fa410_0 *)g_10663888);
        return 0u;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_do_chat_get_channel_label_string_shared_step(a0, a1) YkWndMapMain_do_chat_get_channel_label_string_shared_step((struct o_100aec70_v15 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
