/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007abf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

uint32_t cmdf_COM_FISH(unsigned char *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = player_in_mog_house_or_nomad(0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (CTkMyRoom_OnDrawCalc_get_global_helper(out_eax), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        edx = t6;
        goto L_1007ad30;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_1007ac0b: ;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = YkMyroom_fn_101cbdf0(1u, eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        edx = t9;
        goto L_1007ad30;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = gcConfGmLevelGet(1u, 1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        edx = t12;
        goto L_1007ad30;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x75u, 0u, eax, in_ebx, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 == 0u)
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t16 = fishing_target_water_ahead(eax, ecx, eax, (pnx_esp - 0x4u));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        edx = t18;
        goto L_1007ad23;
    }
    ecx = t17;
    edx = t18;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1007ad23;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t19 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t20 = (YkCommon_IsNotD3(t19, out_eax), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if ((uint8_t)t20 == 0u)
    {
        eax = t20;
        edx = t22;
        goto L_1007ad23;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t23 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 0u)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        goto L_1007ac86;
    }
    edx = t25;
    *out_edx = edx;
    return -arg3;
L_1007ac86: ;
    if ((XI_GLOBAL(uint8_t, 0x10487e49u)) != 0u) goto L_1007ad30;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e49u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t26 = cmd_fish_send_action(0u, eax, (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_edx);
    if (t26 != 0u)
    {
        edx = t27;
        goto L_1007ad30;
    }
    eax = t26;
    edx = t27;
    XI_GLOBAL(uint8_t, 0x10485a70u) = (uint8_t)((uint8_t)eax);
;
    XI_GLOBAL(uint8_t, 0x10487e49u) = (uint8_t)(1u);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t28 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, in_esi, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    if (t28 == 0u)
    {
        eax = t28;
        edx = t29;
    }
    else
    {
        eax = t28;
        t30 = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
        t31 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        xi_st32(XI_PTR(unsigned char *, t31) + (4), (uint32_t)(t30));
        t32 = xi_ld32(XI_PTR(unsigned char *, eax) + (56));
        xi_st32(XI_PTR(unsigned char *, t31) + (8), (uint32_t)(t32));
        t33 = xi_ld32(XI_PTR(unsigned char *, eax) + (60));
        xi_st32(XI_PTR(unsigned char *, t31) + (12), (uint32_t)(t33));
        t34 = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
        t35 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        xi_st32(XI_PTR(unsigned char *, t35) + (20), (uint32_t)(t34));
        t36 = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
        xi_st32(XI_PTR(unsigned char *, t35) + (24), (uint32_t)(t36));
        t37 = xi_ld32(XI_PTR(unsigned char *, eax) + (76));
        xi_st32(XI_PTR(unsigned char *, t35) + (28), (uint32_t)(t37));
        *out_eax = t37;
        *out_edx = t36;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t38 = (XiAtelBuff_CopyAllPos(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))), in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    }
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkInputCtrl_ClearTarget((XI_GLOBAL(uint32_t, 0x1057876cu)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t40 = (*out_edx);
    *out_edx = t40;
    return arg3;
L_1007ad23: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 7u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t41 = (*out_edx);
    edx = t41;
L_1007ad30: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
