/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0980 */
#define XI_TYPED
#include "YkWndItemCtrlList_OnKey_101f0980.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndItem_Close_101f2600.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t YkWndItemCtrlList_OnKey(uintptr_t arg4, uint32_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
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
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101f09e8;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_101f09da;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_101f0a0c;
    }
    if (((struct o_10130a80_v322 *)g_10663740)->f_90 == 0u)
    {
        goto L_101f09bf;
    }
    eax = g_10663740;
    t1 = ((struct o_101f0b30_v158 *)g_1066374c)->f_8;
    *out_eax = eax;
    t2 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, t1, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-4) YmSePlayWindowSelect((void **)t3, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_101f09bf:;
    t7 = ((struct o_101dbed0_v230 *)g_10663748)->f_8;
    *out_eax = g_10663748;
    t8 = g_10663748;
    t9 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t7, 0u, in_edx, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (XI_AT(-4) YmSePlayWindowSelect((void **)t10, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101f09da:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    t14 = (XI_AT(-4) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101f09e8:;
    g_10663744->f_14 = arg4;
    *out_edx = arg4;
    t16 = (uintptr_t)g_10663744;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103820e4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)t18, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_101f0a0c:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlList_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndItemCtrlList_OnKey((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
