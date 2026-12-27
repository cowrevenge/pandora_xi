/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7d70 */
#define XI_TYPED
#include "YkWndMapMenu_forward_indirect_101f7d70.h"

/* not converted yet: YkWndMapMain_do_chat_get_channel_label_string_shared_step */
#ifdef XI_JUDGE32
#include "YkWndMapMain_do_chat_get_channel_label_string_shared_step_101f7d80.h"
#define YkWndMapMain_do_chat_get_channel_label_string_shared_step(a0, a1) (YkWndMapMain_do_chat_get_channel_label_string_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YkWndMapMain_do_chat_get_channel_label_string_shared_step(uintptr_t, uintptr_t *);
#endif
uint32_t YkWndMapMenu_forward_indirect(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)g_10663884;
    if (g_10663884 == 0)
    {
        return 0;
    }
    return (YkWndMapMain_do_chat_get_channel_label_string_shared_step((uintptr_t)((struct o_10067160_1 *)(*out_ecx)), out_edx), 0u);
    return 1;
    return 0;
    return 0u;
}

#undef YkWndMapMain_do_chat_get_channel_label_string_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMenu_forward_indirect(a0, a1, a2) YkWndMapMenu_forward_indirect((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
