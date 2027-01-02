/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207270 */
#define XI_TYPED
#include "YkWndItemCtrlCrystal_OnKey_10207270.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "system_message_decode_and_put_100a1860.h"

uintptr_t YkWndItemCtrlCrystal_OnKey(uintptr_t arg4, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10207316;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_10207353;
    }
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2d8), reg_esi, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2c4), reg_esi, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e2b0), reg_esi, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e29c), reg_esi, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e288), reg_esi, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037e274), reg_esi, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    (XI_AT(-4) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t13 = (*out_edx);
    *out_eax = g_10664420;
    t14 = g_10664420;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t14, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t16 = (uint32_t)((int16_t)((struct o_101d3380_v442 *)g_10664420)->f_a);
    t17 = (XI_AT(-12) YkWndList_SetCurPos(g_10663740, t16, 0u, in_df, t15, reg_ebp, reg_ebx, reg_edi, t16, reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_10207316:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = in_edx;
    t19 = g_10663740;
    t20 = (XI_AT(-4) YkWndItem_Close((struct o_1000f790_v123 *)t19, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t21 = (uintptr_t)((void *)(*out_ecx));
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = StringPageDestroyAll(((void *)(*out_ecx)), 0x32u, (*out_edx), 0xcu, 0x32u, &pnx_callee_eax, out_ecx, out_edx);
    t24 = (*out_edx);
    *out_eax = arg4;
    *out_edx = t24;
    t25 = g_10664520;
    t26 = (uint32_t)(XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)t25, 0u, 0u, 1u, 0u, (uintptr_t)c_102071e0, arg4, t23, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_edx = t28;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (XI_AT(-8) system_message_decode_and_put(0u, 0x54u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
L_10207353:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlCrystal_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) YkWndItemCtrlCrystal_OnKey((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
