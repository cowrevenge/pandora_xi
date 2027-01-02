/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007abf0 */
#define XI_TYPED
#include "cmdf_COM_FISH_1007abf0.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CTkMyRoom_OnDrawCalc_get_global_helper_101cc1b0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"
#include "YkCommon_IsNotD3_101cc320.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "cmd_fish_send_action_1009fb50.h"
#include "fishing_target_water_ahead_10177730.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "gcZoneCharID_100fc510.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

uint32_t cmdf_COM_FISH(void *self, uint32_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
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
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_1007abf0_v126 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    void *t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = player_in_mog_house_or_nomad(0u, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1007ac0b;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t4 = (CTkMyRoom_OnDrawCalc_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t6;
        goto L_1007ad30;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_1007ac0b:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t7 = (uint32_t)YkMyroom_fn_101cbdf0(1u, eax);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t9;
        goto L_1007ad30;
    }
    eax = t7;
    ecx = (uintptr_t)t8;
    edx = t9;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t10 = gcConfGmLevelGet(1u, 1u, eax, out_ecx, out_edx);
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        edx = t12;
        goto L_1007ad30;
    }
    eax = t10;
    ecx = (uintptr_t)t11;
    edx = t12;
    *out_ecx = (uintptr_t)((void *)ecx);
    t13 = (XI_AT(-12) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x75u, 0u, eax, reg_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        edx = t15;
        goto L_1007ad30;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = (uint32_t)(XI_AT(-4) fishing_target_water_ahead((*out_eax), (*out_ecx), (*out_eax)));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        eax = t16;
        edx = t18;
        goto L_1007ad23;
    }
    ecx = t17;
    edx = t18;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_1007ad23;
    }
    eax = g_104dfd98;
    t19 = ((struct o_10014220_v6 *)eax)->f_3c350_4;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = t19;
        t20 = (YkCommon_IsNotD3(t19, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (((uint8_t)t20) == 0u)
    {
        eax = t20;
        edx = t22;
        goto L_1007ad23;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t23 = gcZoneCharID(out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 0)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        goto L_1007ac86;
    }
    edx = t25;
    *out_edx = edx;
    return -arg3;
L_1007ac86:;
    if (g_10487e49 != 0u)
    {
        goto L_1007ad30;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10487e49;
    *out_edx = edx;
    t26 = (XI_AT(-4) cmd_fish_send_action(0u, (uint32_t)eax, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t27 = (*out_edx);
    if (t26 != 0)
    {
        edx = t27;
        goto L_1007ad30;
    }
    eax = t26;
    edx = t27;
    g_10485a70.f_0_1 = (uint8_t)((uint8_t)eax);
    g_10487e49 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    t28 = ((struct o_1007abf0_v126 *)(XI_AT(-4) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx)));
    t29 = (*out_edx);
    if (t28 == 0)
    {
        eax = (uintptr_t)t28;
        edx = t29;
    }
    else
    {
        eax = (uintptr_t)t28;
        t30 = *(uint32_t *)&((struct o_1007abf0_v126 *)eax)->f_34;
        t31 = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        ((struct o_10077950_v12 *)t31)->f_4 = t30;
        t32 = *(uint32_t *)&((struct o_1007abf0_v126 *)eax)->f_38;
        *(uint32_t *)&((struct o_10077950_v12 *)t31)->f_8 = (uint32_t)t32;
        t33 = *(uint32_t *)&((struct o_1007abf0_v126 *)eax)->f_3c;
        *(uint32_t *)&((struct o_10077950_v12 *)t31)->f_c = (uint32_t)t33;
        t34 = *(uint32_t *)&((struct o_1007abf0_v126 *)eax)->f_44;
        t35 = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))];
        *(uint32_t *)&((struct o_10077950_v12 *)t35)->f_14 = (uint32_t)t34;
        t36 = *(uint32_t *)&((struct o_1007abf0_v126 *)eax)->f_48;
        *(uint32_t *)&((struct o_10077950_v12 *)t35)->f_18 = (uint32_t)t36;
        t37 = *(uint32_t *)&((struct o_1007abf0_v126 *)eax)->f_4c;
        *(uint32_t *)&((struct o_10077950_v12 *)t35)->f_1c = (uint32_t)t37;
        *out_eax = t37;
        *out_edx = t36;
        {
            pnx_callee_eax = (*out_eax);
            t38 = (XI_AT(-4) XiAtelBuff_CopyAllPos(0u, (struct o_10092c20_1 *)g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)g_10485f7a.f_0_2))], reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, (struct o_10092c20_1 *)reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    }
    *out_edx = edx;
    CTkInputCtrl_ClearTarget((struct o_101590a0_0 *)g_1057876c, eax, out_edx);
    t40 = (*out_edx);
    *out_edx = t40;
    return arg3;
L_1007ad23:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 7u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t41 = (*out_edx);
    edx = t41;
L_1007ad30:;
    *out_edx = edx;
    return arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_FISH(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a15) cmdf_COM_FISH((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
