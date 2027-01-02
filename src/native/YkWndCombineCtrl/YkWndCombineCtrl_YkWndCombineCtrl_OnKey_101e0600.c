/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0600 */
#define XI_TYPED
#include "YkWndCombineCtrl_YkWndCombineCtrl_OnKey_101e0600.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

uintptr_t YkWndCombineCtrl_YkWndCombineCtrl_OnKey(struct o_10005a40_v7208 *arg4, uint32_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1012e310_v15 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101e0625;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_101e0662;
    }
    t1 = (uintptr_t)((struct o_101d1e90_v235 *)g_106634ac)->f_8;
    *out_eax = g_106634ac;
    t2 = g_106634ac;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101e0625:;
    if ((uint32_t)arg4->f_4 <= 1u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 5u;
    }
    else
    {
        {
            *out_edx = in_edx;
            t5 = (XI_AT(-24) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 1u, 0u, 0u, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_edx));
        }
        eax = t5;
    }
    t6 = arg4->f_4;
    *out_eax = eax;
    *out_edx = t6;
    t7 = g_10578200;
    t8 = (XI_AT(-28) CTkItemCtrl_Open(0u, (struct o_1013a870_1 *)t7, (uintptr_t)arg4, 0u, 1u, t6, (uintptr_t)c_101e0670, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, &pnx_callee_ebx, out_ecx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t9, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101e0662:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombineCtrl_YkWndCombineCtrl_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndCombineCtrl_YkWndCombineCtrl_OnKey((struct o_10005a40_v7208 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
