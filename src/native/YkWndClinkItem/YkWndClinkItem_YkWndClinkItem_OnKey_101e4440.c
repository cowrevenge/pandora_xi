/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4440 */
#define XI_TYPED
#include "YkWndClinkItem_YkWndClinkItem_OnKey_101e4440.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayWindowSelect_10037e90.h"

uint32_t YkWndClinkItem_YkWndClinkItem_OnKey(uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((uint16_t)arg1) != 8u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = g_10663554->f_8;
        *out_eax = (uintptr_t)g_10663554;
        t2 = (uintptr_t)g_10663554;
        t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = (XI_AT(-4) YmSePlayWindowSelect((void **)t4, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_YkWndClinkItem_OnKey(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndClinkItem_YkWndClinkItem_OnKey((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
