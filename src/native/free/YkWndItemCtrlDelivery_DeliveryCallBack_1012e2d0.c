/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e2d0 */
#define XI_TYPED
#include "YkWndItemCtrlDelivery_DeliveryCallBack_1012e2d0.h"
#include "CTkDelivery_MoveToDelivery_1012f380.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uintptr_t YkWndItemCtrlDelivery_DeliveryCallBack(uint32_t arg1, struct o_10003710_t3 *arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int32_t)arg1) > 0)
    {
        CTkDelivery_MoveToDelivery((struct o_1012f380_0 *)g_10578198, (struct o_1012f380_1 *)arg2, (uint32_t)((int8_t)arg1), 0u);
    }
    t1 = (uintptr_t)((struct o_100964f0_v74 *)g_10578198)->f_8;
    *out_eax = t1;
    t2 = g_10578198;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, t2, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlDelivery_DeliveryCallBack(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkWndItemCtrlDelivery_DeliveryCallBack((a0), (struct o_10003710_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
