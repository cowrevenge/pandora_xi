/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210260 */
#define XI_TYPED
#include "SellCallBack_10210260.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t SellCallBack(uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_10210260_v10 *t4;
    if (((int32_t)arg1) <= 0)
    {
        goto L_1021028d;
    }
    t1 = (uintptr_t)g_10664514;
    g_10664504 = arg1;
    *out_edx = in_edx;
    t2 = (uint32_t)(XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)t1, 0u, 0u, 1u, 0u, (uintptr_t)c_102102b0, arg2, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_1021028d:;
    t4 = g_1066451c;
    g_10664504 = 0xffffffffu;
    t4->f_10 = (uint8_t)0u;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SellCallBack(a0, a1, a2, a3, a4) (XI_SP(a3) SellCallBack((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
