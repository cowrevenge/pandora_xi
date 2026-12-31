/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101397b0 */
#define XI_TYPED
#include "YkWndItemCtrlHandover_HandoverCallBack_101397b0.h"
#include "CTkHandOver_SetItem_10139e30.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uintptr_t YkWndItemCtrlHandover_HandoverCallBack(uintptr_t self, uint32_t arg1, struct o_100eafc0_v8 *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((int32_t)arg1) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | arg2->f_0));
        t2 = ((uint32_t)in_edx & 0xffffff00u) | arg2->f_2;
        *out_edx = t2;
        (CTkHandOver_SetItem((struct o_10139e30_0 *)g_105781f0, t2, t1, arg1, 0u), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    t4 = g_105781f0->f_8;
    *out_eax = (uintptr_t)g_105781f0;
    t5 = (uintptr_t)g_105781f0;
    t6 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t4, 0u, edx, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlHandover_HandoverCallBack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndItemCtrlHandover_HandoverCallBack((uintptr_t)(uintptr_t)(a0), (a1), (struct o_100eafc0_v8 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
