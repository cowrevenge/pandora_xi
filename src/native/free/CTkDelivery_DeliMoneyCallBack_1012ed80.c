/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ed80 */
#define XI_TYPED
#include "CTkDelivery_DeliMoneyCallBack_1012ed80.h"
#include "CTkDelivery_MoveToDelivery_1012f380.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkDelivery_DeliMoneyCallBack(uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    struct o_10003710_t3 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((int32_t)arg1) <= 0)
    {
        goto L_1012eda5;
    }
    *out_edx = in_edx;
    t1 = ((struct o_10003710_t3 *)CTkInspect_fn_100eb490(0u, 0u, out_edx));
    t2 = (*out_edx);
    t3 = CTkDelivery_MoveToDelivery((struct o_1012f380_0 *)g_10578198, (struct o_1012f380_1 *)t1, arg1, 0u);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        goto L_1012edb3;
    }
L_1012eda5:;
    t4 = g_10578198;
    ((struct o_100964f0_v67 *)t4)->f_1b4 = (uint16_t)9u;
    eax = t4;
L_1012edb3:;
    t5 = (uintptr_t)((struct o_100964f0_v67 *)g_10578198)->f_8;
    *out_eax = eax;
    t6 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t5, 0u, t5, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
}

#undef CTkInspect_fn_100eb490

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_DeliMoneyCallBack(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkDelivery_DeliMoneyCallBack((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
