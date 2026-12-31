/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e310 */
#define XI_TYPED
#include "YkWndItemCtrlDelivery_OnKey_1012e310.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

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
uintptr_t YkWndItemCtrlDelivery_OnKey(struct o_1007a1c0_v615 *arg4, uint32_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1012e310_v13 *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1012e335;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_1012e357;
    }
    t1 = (uintptr_t)((struct o_100964f0_v67 *)g_10578198)->f_8;
    *out_eax = g_10578198;
    t2 = g_10578198;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1012e335:;
    t5 = arg4->f_4;
    *out_eax = (uintptr_t)arg4;
    *out_edx = t5;
    t6 = g_10578200;
    t7 = ((XI_AT(-24) CTkItemCtrl_Open(0u, (struct o_1013a870_1 *)t6, (uintptr_t)arg4, 0u, 1u, t5, (uintptr_t)c_1012e2d0, in_ebx, in_edi, in_esi, in_zf, in_ebx, &pnx_callee_ebx, out_ecx, &pnx_callee_esi)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = CTkMoneyCtrl_fn_10037b90(-4, t8, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_1012e357:;
    *out_edx = edx;
    return eax;
}

#undef CTkMoneyCtrl_fn_10037b90

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlDelivery_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndItemCtrlDelivery_OnKey((struct o_1007a1c0_v615 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
