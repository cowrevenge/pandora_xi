/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcdd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"

void YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(uintptr_t *out_eax)
{
    uint8_t bVar1;
    uint32_t local_4;
    if (g_104dfd98 != 0)
    {
        bVar1 = 0;
        local_4 = 0;
        do
        {
            if (((int8_t)(*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x40c44, 0x42098) + ((int32_t)local_4) * XI_BY(156, 160)))) == '\x12')
            {
                *out_eax = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x40c44, 0x42098) + ((int32_t)local_4) * XI_BY(156, 160)));
                return;
            }
            bVar1 = bVar1 + 1;
            local_4 = (uint32_t)bVar1;
        }
        while (bVar1 < 2);
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(a0) YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step((uintptr_t *)(uintptr_t)(a0))
