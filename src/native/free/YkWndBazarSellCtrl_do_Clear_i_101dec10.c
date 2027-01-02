/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dec10 */
#define XI_TYPED
#include "YkWndBazarSellCtrl_do_Clear_i_101dec10.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndBazarMessage_Clear_i_101de750.h"
#include "gcBazaarItemSet_100e0250.h"

uintptr_t YkWndBazarSellCtrl_do_Clear_i(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_1003ebf0_v275 *eax;
    uintptr_t edx;
    struct o_1003ebf0_v275 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_101dcf00_v26 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((uint8_t)arg2) != 0u)
    {
        *out_edx = in_edx;
        {
            pnx_callee_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
            t1 = (YkWndBazarMessage_Clear_i((struct o_101de750_0 *)g_1066348c, &pnx_callee_eax), ((struct o_1003ebf0_v275 *)pnx_callee_eax));
        }
        t2 = (*out_edx);
        if (t1 != 0)
        {
            eax = t1;
            edx = t2;
            t3 = ((uint32_t)edx & 0xffffff00u) | eax->f_2;
            gcBazaarItemSet(((void *)(*out_ecx)), t3, arg1, &pnx_callee_eax, out_ecx);
        }
    }
    t4 = g_1066348c;
    t4->f_10 = (uint8_t)0u;
    t5 = ((struct o_10134760_v16 *)g_10664508)->f_8;
    *out_eax = (uintptr_t)t4;
    t6 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t5, 0u, t5, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarSellCtrl_do_Clear_i(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)YkWndBazarSellCtrl_do_Clear_i((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
