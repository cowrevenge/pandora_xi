/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101febb0 */
#define XI_TYPED
#include "YkWndMapList_ListEditCallBack_wrapper_101febb0.h"

/* not converted yet: CTkMoneyCtrl_fn_10037b90 */
#ifdef XI_JUDGE32
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#define CTkMoneyCtrl_fn_10037b90(a0, a1, a2, a4, a5, a6, a7, a8) (CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void CTkMoneyCtrl_fn_10037b90(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndMapList_ListEditCallBack */
#ifdef XI_JUDGE32
#include "YkWndMapList_ListEditCallBack_101fd1f0.h"
#define YkWndMapList_ListEditCallBack(a0, a1, a2) (YkWndMapList_ListEditCallBack)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void YkWndMapList_ListEditCallBack(uintptr_t, uintptr_t, uintptr_t);
#endif
void YkWndMapList_ListEditCallBack_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    struct o_101febb0_t3 *t2;
    struct o_101febb0_t3 *t3;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101febe6;
    }
    *out_edx = in_edx;
    (YkWndMapList_ListEditCallBack((uintptr_t)g_10663aac, arg1, 1u), 0u);
    t1 = (uint32_t)(*out_edx);
    t2 = g_10663ab4;
    t2->f_10 = (uint8_t)1u;
    t2->f_12 = (uint8_t)1u;
    t3 = g_10663ab4;
    t3->f_11 = (uint8_t)0xffu;
    *out_edx = t1;
    CTkMoneyCtrl_fn_10037b90((uintptr_t)t3, t1, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx);
    return;
L_101febe6:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_ListEditCallBack_wrapper(a0, a1, a2, a3, a4, a5) YkWndMapList_ListEditCallBack_wrapper((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))
