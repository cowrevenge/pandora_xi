/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7d70 */
#define XI_TYPED
#include "YkWndMapMenu_forward_indirect_101f7d70.h"
#include "YkWndMapMain_do_chat_get_channel_label_string_shared_step_101f7d80.h"

uint32_t YkWndMapMenu_forward_indirect(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)(*(&g_10662e98.f_9ec));
    if ((*(&g_10662e98.f_9ec)) == 0)
    {
        return 0;
    }
    return (YkWndMapMain_do_chat_get_channel_label_string_shared_step((struct o_1014b950_v46 *)((struct o_10024a70_8 *)(*out_ecx)), out_edx), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMenu_forward_indirect(a0, a1, a2) YkWndMapMenu_forward_indirect((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
