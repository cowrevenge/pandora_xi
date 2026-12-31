/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101febb0 */
#define XI_TYPED
#include "YkWndMapList_ListEditCallBack_wrapper_101febb0.h"
#include "YkWndMapList_ListEditCallBack_101fd1f0.h"

/* not converted yet: CTkMoneyCtrl_fn_10037b90 */
#ifdef XI_JUDGE32
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#ifdef XI_STACK
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMoneyCtrl_fn_10037b90(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMoneyCtrl_fn_10037b90(sp, ...) (CTkMoneyCtrl_fn_10037b90)(__VA_ARGS__)
#endif
uintptr_t YkWndMapList_ListEditCallBack_wrapper(uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    struct o_101fd100_v10 *t2;
    struct o_101fd100_v10 *t3;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101febe6;
    }
    *out_edx = in_edx;
    ((XI_AT(-12) YkWndMapList_ListEditCallBack((struct o_101fd1f0_0 *)(*(&g_10662e98.f_c14)), arg1, 1u)), 0u);
    t1 = (uint32_t)(*out_edx);
    t2 = *(&g_10662e98.f_c1c);
    t2->f_10 = (uint8_t)1u;
    t2->f_12 = (uint8_t)1u;
    t3 = *(&g_10662e98.f_c1c);
    t3->f_11 = (uint8_t)0xffu;
    *out_edx = t1;
    return CTkMoneyCtrl_fn_10037b90(0, (uintptr_t)t3, t1, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx);
L_101febe6:;
    return (in_eax & 0xffffff00u) | (uint8_t)arg2;
}

#undef CTkMoneyCtrl_fn_10037b90

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_ListEditCallBack_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndMapList_ListEditCallBack_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
