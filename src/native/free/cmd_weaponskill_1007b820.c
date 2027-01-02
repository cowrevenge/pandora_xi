/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007b820 */
#define XI_TYPED
#include "cmd_weaponskill_1007b820.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "MenuPanels_FindEntryByCallback_10223240.h"
#include "MenuPanels_SetTargetValuesWithCallback_10223760.h"
#include "SeekIdByString_1007a1c0.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

uint32_t cmd_weaponskill(void *self, uint32_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    void *reg_edi = 0;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    t1 = (XI_AT(-20) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x7fu, 0u, in_eax, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1007b839;
    }
    edx = t3;
    *out_edx = edx;
    return arg3;
L_1007b839:;
    *out_edx = edx;
    t4 = (uint32_t)YkMyroom_fn_101cbdf0(1u, eax);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t5;
        goto L_1007b85b;
    }
    edx = t5;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 0x10u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (uintptr_t)reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (uintptr_t)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    *out_edx = t6;
    return arg3;
L_1007b85b:;
    t7 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_ecx = t7;
    t8 = g_103551e0;
    {
        pnx_callee_eax = t8;
        t9 = (XI_AT(-28) MenuPanels_FindEntryByCallback(0u, 0u, (struct o_10078350_v11 *)t7, 0u, 0u, reg_ebp, reg_ebx, (uintptr_t)reg_edi, (uint32_t)reg_esi, reg_ebp, (uintptr_t)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = ((void *)(*out_ecx));
    t11 = ((struct o_10078260_v92 *)g_103551e0)->f_8;
    *out_ecx = (uintptr_t)t10;
    *out_edx = g_103551e0;
    t12 = g_103551e0;
    {
        pnx_callee_eax = t11;
        t13 = (XI_AT(-44) SeekIdByString(0u, ((void *)(*out_ecx)), 0u, t11, 0u, 1u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (uintptr_t)reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (uintptr_t)reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0)
    {
        edx = t15;
        goto L_1007b8ef;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    esi = t9;
    edi = t13;
    if (((int32_t)esi) < 0)
    {
        goto L_1007b8ef;
    }
    if (((int32_t)esi) >= 512)
    {
        goto L_1007b8ef;
    }
    if (g_1047d498 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047d498;
        goto L_1007b8b4;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_1047d498;
    *out_edx = edx;
    ((XI_AT(-16) MenuPanels_SetTargetValuesWithCallback(reg_ebx, (uintptr_t)reg_edi, (uint32_t)reg_esi, esi, (uint32_t)esi >> 8, (uint32_t)esi >> 16, (uint32_t)esi >> 24, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t16 = (*out_edx);
    *out_edx = t16;
    return arg3;
L_1007b8b4:;
    *out_eax = (uint32_t)eax;
    t17 = ((XI_AT(-16) MenuPanels_SetTargetValuesWithCallback(reg_ebx, (uintptr_t)reg_edi, (uint32_t)reg_esi, 0xffffffffu, 0xffffffffu >> 8, 0xffffffffu >> 16, 0xffffffffu >> 24, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    if (esi == 0)
    {
        eax = t17;
        esi = 0u;
    }
    else
    {
        eax = t17;
        if (((int32_t)esi) >= 256)
        {
            esi = esi + 0x2000u;
        }
    }
    t18 = ((struct o_10005a40_v7900 *)edi)->f_4;
    *out_edx = ((struct o_10005a40_v7900 *)edi)->f_0;
    t19 = ((struct o_10005a40_v7900 *)edi)->f_0;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (send_0x01A_action_wrapper(t19, t18, 7u, esi, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t20 = (uint32_t)(*out_edx);
    *out_edx = t20;
    return arg3;
L_1007b8ef:;
    *out_edx = edx;
    return -arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_weaponskill(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a14) cmd_weaponskill((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
