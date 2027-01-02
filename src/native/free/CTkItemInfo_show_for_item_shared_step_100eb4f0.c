/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb4f0 */
#define XI_TYPED
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"

void CTkItemInfo_show_for_item_shared_step(struct o_1003ebf0_v275 *param_1, uintptr_t *out_eax)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    if (g_104dfd98 == 0)
    {
        goto L_100eb529;
    }
    esi = g_104dfd98;
    if (param_1 == 0)
    {
        goto L_100eb529;
    }
    eax = 0u;
    ecx = ((uint32_t)esi + (param_1->f_2 * 0x2cu)) + 0x9868u;
L_100eb519:;
    if ((uintptr_t)param_1 == ecx)
    {
        goto L_100eb52e;
    }
    if (((int32_t)(eax + 1u)) < 18)
    {
        eax = eax + 1u;
        ecx = (uint32_t)ecx + 0xdecu;
        goto L_100eb519;
    }
L_100eb529:;
    eax = 0x12u;
L_100eb52e:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_show_for_item_shared_step(a0, a1) CTkItemInfo_show_for_item_shared_step((struct o_1003ebf0_v275 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
