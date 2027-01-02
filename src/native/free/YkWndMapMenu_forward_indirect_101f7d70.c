/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7d70 */
#define XI_TYPED
#include "YkWndMapMenu_forward_indirect_101f7d70.h"
#include "YkWndMapMain_do_chat_get_channel_label_string_shared_step_101f7d80.h"

uintptr_t YkWndMapMenu_forward_indirect(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_10024a70_8 *arg_0x4)
{
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    if (g_10663884 == 0)
    {
        eax = (uintptr_t)g_10663884;
        goto L_101f7d7e;
    }
    eax = (uintptr_t)g_10663884;
    return YkWndMapMain_do_chat_get_channel_label_string_shared_step((struct o_100aec70_v15 *)arg_0x4, out_edx);
L_101f7d7e:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMenu_forward_indirect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndMapMenu_forward_indirect((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (struct o_10024a70_8 *)(uintptr_t)(a3)))
