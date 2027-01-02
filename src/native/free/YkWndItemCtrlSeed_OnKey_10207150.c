/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207150 */
#define XI_TYPED
#include "YkWndItemCtrlSeed_OnKey_10207150.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "system_message_decode_and_put_100a1860.h"

uintptr_t YkWndItemCtrlSeed_OnKey(uintptr_t arg4, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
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
    uint32_t t14;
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
        goto L_10207194;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_102071d8;
    }
    *out_edx = in_edx;
    (XI_AT(-4) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t1 = (*out_edx);
    *out_eax = g_10664420;
    t2 = g_10664420;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t2, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (uint32_t)((int16_t)((struct o_101d3380_v442 *)g_10664420)->f_a);
    t5 = (XI_AT(-12) YkWndList_SetCurPos(g_10663740, t4, 0u, in_df, t3, reg_ebp, reg_ebx, reg_edi, t4, reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10207194:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = in_edx;
    t7 = g_10663740;
    t8 = (XI_AT(-4) YkWndItem_Close((struct o_1000f790_v123 *)t7, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = StringPageDestroyAll(((void *)(*out_ecx)), 0x30u, (*out_edx), 0xcu, 0x30u, &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_edx);
    *out_eax = arg4;
    *out_edx = t12;
    t13 = g_10664520;
    t14 = (uint32_t)(XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)t13, 0u, 0u, 1u, 0u, (uintptr_t)c_102070c0, arg4, t11, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-8) system_message_decode_and_put(0u, 0x53u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)t18, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_102071d8:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlSeed_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndItemCtrlSeed_OnKey((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
