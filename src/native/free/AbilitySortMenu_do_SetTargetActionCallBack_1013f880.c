/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f880 */
#define XI_TYPED
#include "AbilitySortMenu_do_SetTargetActionCallBack_1013f880.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTargetCancelCallBack_101594e0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "TargetMenu_SetValues3_wrapper_1013f630.h"

void AbilitySortMenu_do_SetTargetActionCallBack(uint32_t pnx_entry, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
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
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1013f896;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1013f8a4;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) CTkInputCtrl_SetTargetActionCallBack((struct o_10159440_0 *)g_1057876c, (uintptr_t)c_1013f9e0, 0x20u, (*out_edx), &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1013f8a4;
    }
    eax = t1;
    edx = t2;
E_1013f896:;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 4u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
L_1013f8a4:;
E_1013f8a4:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = g_1057876c;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (CTkInputCtrl_SetTargetCancelCallBack((struct o_101594e0_0 *)t3, (uintptr_t)c_1013f970, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = (XI_AT(-8) TargetMenu_SetValues3_wrapper(t4, 1u, 1u >> 8, 1u >> 16, 1u >> 24));
    t8 = (uintptr_t)((void *)(*out_ecx));
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = StringPageDestroyAll(((void *)(*out_ecx)), 0xbu, (*out_edx), 0xdu, 0xbu, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = g_1057847c;
    t13 = (uint32_t)(XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)t12, t10, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
    t14 = (uintptr_t)((void *)(*out_ecx));
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2eu, (*out_edx), 0xeu, 0x2eu, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    *out_edx = t17;
    {
        *out_ecx = g_105781f8;
        (XI_AT(-12) CTkHelp_SetHelpString((*out_eax), t16, 2u, out_ecx, out_edx));
    }
    t18 = (*out_edx);
    t19 = g_1057822c->a_0[0].f_8_4;
    (XI_AT(-24) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t19, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t20 = g_10578230->a_0[0].f_8_4;
    *out_eax = t20;
    t21 = (XI_AT(-24) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t20, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t22 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
    *out_edx = t22;
    (XI_AT(-24) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t22, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t23 = (*out_edx);
    t24 = ((struct o_101336d0_v44 *)g_10578170)->f_8;
    (XI_AT(-24) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t24, 1u, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenu_do_SetTargetActionCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a13) AbilitySortMenu_do_SetTargetActionCallBack(((a0) == 0x1013f896u ? 1u : (a0) == 0x1013f8a4u ? 2u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
