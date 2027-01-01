/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101daf70 */
#define XI_TYPED
#include "item_bag_window_open_by_container_101daf70.h"
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "TargetMenu_GetByteAE_10160c80.h"
#include "YkMyroom_fn_100f0c50_100f0c50.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "gcConfInvisGet_101cc0a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "menu_itmstora_fn_100ec470_100ec470.h"
#include "ntGameTimeGet_101039e0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "system_message_decode_and_put_100a1860.h"

uintptr_t item_bag_window_open_by_container(uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10145760_v42 *t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (TargetMenu_GetByteAE((struct o_10160c80_0 *)(&g_10621838), out_eax), (*out_eax));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101daf83;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_101daf83:;
    t4 = (uint32_t)(XI_AT(-16) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x44u, 0u, eax, in_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t5;
        goto L_101daf95;
    }
    eax = t4;
    return (uint32_t)eax;
L_101daf95:;
    *out_eax = g_1066346c->f_0;
    *out_edx = edx;
    t6 = g_1066346c->f_0;
    t7 = (uintptr_t)g_1066346c;
    t8 = XI_CALL_AT(-4, (uintptr_t)((struct o_101dae10_v229 *)t6)->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (arg1 != 0x11u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101dafca;
    }
    edx = t10;
    t11 = g_10663468;
    ((struct o_101d1e90_v242 *)t11)->f_70 = (uint8_t)0u;
    ((struct o_101d1e90_v242 *)t11)->f_71 = (uint8_t)0u;
    *out_eax = t11;
    t12 = ((XI_AT(-16) Open_9YkWndBankFP13YkWndItemCtrl_native((struct o_101dc880_0 *)g_10663468, arg1, 0, in_ebx, 0u, in_esi, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
L_101dafca:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = g_105782b4;
    t14 = ((XI_AT(-8) ntGameTimeGet(out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t15 = (uint32_t)(*out_edx);
    if ((uint32_t)t13->f_18 < t14)
    {
        eax = t14;
        ecx = t13->f_18;
        edx = t15;
        goto L_101dafe2;
    }
    eax = t14;
    return ((uint32_t)eax) & 0xffffff00u;
L_101dafe2:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg2);
        goto L_101daff5;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg2);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t16 = menu_itmstora_fn_100ec470();
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    if (((uint8_t)t16) != 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_101daff5;
    }
    eax = t16;
    return eax;
L_101daff5:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t19 = (YkMyroom_fn_100f0c50(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t20 = (uint32_t)(*out_ecx);
    t21 = (uint32_t)(*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101db03c;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
    *out_edi = arg1;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t22 = (gm_debug_prefix_wrapper(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t23 = (uint32_t)(*out_ecx);
    t24 = (uint32_t)(*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_101db03c;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t25 = (gcConfInvisGet(out_eax, out_ecx, out_edx), (*out_eax));
    t26 = (uint32_t)(*out_ecx);
    t27 = (uint32_t)(*out_edx);
    if (((uint8_t)t25) == 0u)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        goto L_101db03c;
    }
    eax = t25;
    ecx = t26;
    edx = t27;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    (XI_AT(-12) system_message_decode_and_put(0u, 0x2eu, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, (struct o_10001e70_v187 *)in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    t30 = g_10663468;
    ((struct o_101d1e90_v242 *)t30)->f_70 = (uint8_t)1u;
    ((struct o_101d1e90_v242 *)t30)->f_71 = (uint8_t)((uint8_t)arg3);
    *out_eax = t30;
    t31 = ((XI_AT(-16) Open_9YkWndBankFP13YkWndItemCtrl_native((struct o_101dc880_0 *)g_10663468, arg1, 0, in_ebx, 0u, in_esi, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_edi = in_edi;
    return ((uint32_t)t31 & 0xffffff00u) | 1u;
L_101db03c:;
    if (((uint8_t)arg3) != 1u)
    {
        goto L_101db070;
    }
    *out_eax = eax;
    *out_edx = edx;
    t32 = player_in_mog_house_or_nomad(1u, edx, out_edx);
    t33 = (uint32_t)(*out_edx);
    if (((uint8_t)t32) == 0u)
    {
        edx = t33;
        goto L_101db070;
    }
    edx = t33;
    t34 = g_10663468;
    ((struct o_101d1e90_v242 *)t34)->f_70 = (uint8_t)1u;
    ((struct o_101d1e90_v242 *)t34)->f_71 = (uint8_t)1u;
    *out_eax = t34;
    t35 = ((XI_AT(-16) Open_9YkWndBankFP13YkWndItemCtrl_native((struct o_101dc880_0 *)g_10663468, arg1, 0, in_ebx, 0u, in_esi, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_edi = in_edi;
    return ((uint32_t)t35 & 0xffffff00u) | 1u;
L_101db070:;
    t36 = g_10663468;
    ((struct o_101d1e90_v242 *)t36)->f_70 = (uint8_t)0u;
    ((struct o_101d1e90_v242 *)t36)->f_71 = (uint8_t)0u;
    *out_eax = t36;
    t37 = ((XI_AT(-16) Open_9YkWndBankFP13YkWndItemCtrl_native((struct o_101dc880_0 *)g_10663468, arg1, 0, in_ebx, 0u, in_esi, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_edi = in_edi;
    return ((uint32_t)t37 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bag_window_open_by_container(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) item_bag_window_open_by_container((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
