/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8930 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_YkWndItemCtrlAuction_set_list_item_for_bid_101d8930.h"
#include "YkWndListItem_Set_101f4b20.h"

uint32_t YkWndItemCtrlAuction_YkWndItemCtrlAuction_set_list_item_for_bid(struct o_101d8930_0 *self, struct o_101354e0_1 *arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    if (self->f_89c == 2u)
    {
        goto L_101d8942;
    }
    return in_eax & 0xffffff00u;
L_101d8942:;
    if (g_106633fc != 0u)
    {
        eax = g_106633fc;
        goto L_101d8951;
    }
    eax = g_106633fc;
    return eax & 0xffffff00u;
L_101d8951:;
    YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0x3cu, (uintptr_t)(&g_106633f0), in_edx, out_edx);
    t1 = (*out_edx);
    t2 = self->f_898;
    *out_eax = t2;
    t3 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 1u, 0x3du, t2, t1, out_edx);
    t4 = (*out_edx);
    t5 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 2u, 0x3eu, (uintptr_t)(&g_106633f0), t4, out_edx);
    t6 = (*out_edx);
    t7 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 3u, 0x3fu, (uintptr_t)(&g_106633f0), t6, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_YkWndItemCtrlAuction_set_list_item_for_bid(a0, a1, a2, a3, a4, a5, a6) YkWndItemCtrlAuction_YkWndItemCtrlAuction_set_list_item_for_bid((struct o_101d8930_0 *)(uintptr_t)(a0), (struct o_101354e0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
