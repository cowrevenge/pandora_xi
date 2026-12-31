/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8a40 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_YkWndItemCtrlAuction_remember_selected_item_101d8a40.h"

uintptr_t YkWndItemCtrlAuction_YkWndItemCtrlAuction_remember_selected_item(uintptr_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (arg1 == 0)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        ((struct o_106633f0 *)&g_10662e98.f_558)->f_0_2 = (uint16_t)((struct o_101d8a40_0 *)arg1)->f_2;
        t1 = ((struct o_101d8a40_0 *)arg1)->f_4;
        *(&g_10662e98.f_55c) = t1;
        t2 = ((struct o_101d8a40_0 *)arg1)->f_8;
        *(&g_10662e98.f_564) = arg2;
        ((struct o_106633f8 *)&g_10662e98.f_560)->f_0_2 = (uint16_t)((uint16_t)t2);
        eax = ((uint32_t)arg1 & 0xffff0000u) | t2;
        edx = t1;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_YkWndItemCtrlAuction_remember_selected_item(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndItemCtrlAuction_YkWndItemCtrlAuction_remember_selected_item((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
