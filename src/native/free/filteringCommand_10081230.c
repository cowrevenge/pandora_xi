/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "filteringCommand_10081230.h"
#include "AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper_10080d00.h"
#include "Actor_IsInTable_10080d90.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndSearchMain_fn_10201f00_10201f00.h"
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "filteringCommand_inner_step_10081480.h"
#include "filteringCommand_step_GetActor_10080d20.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t filteringCommand(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u) goto L_10081246;
    return in_eax & 0xffffff00u;
L_10081246: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper(in_eax, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) == 0u)
    {
        eax = (t1 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
        ecx = t2;
        edx = t3;
        ebx = t1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
    }
    else
    {
        eax = (t1 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10485f7au));
        ecx = t2;
        edx = t3;
        ebx = t1;
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) == 0u)
        {
            eax = (uint32_t)(int16_t)eax;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (368)) < 2)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
                goto L_1008127c;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
            if ((int32_t)eax > 3) goto L_1008127c;
            ebx = ebx | 0x20u;
L_1008129d: ;
            if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0xdu & 1u))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0xdu;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0xdu;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | 0x1000000u);
            }
        }
    }
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t9 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, in_ecx), 0u, eax, in_ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t10 = in_ecx;
    if ((uint8_t)t9 == 0u)
    {
        eax = t9;
        ecx = t10;
    }
    else
    {
        eax = t9;
        ecx = t10;
        ebx = (ebx & 0xffffff00u) | (uint8_t)(ebx | 0x80u);
    }
    t11 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (22));
    if ((t11 & 0x1000u) != 0u)
    {
        eax = t11;
        edx = t11 & 0x1000u;
        goto L_10081372;
    }
    eax = t11;
    if (((uint16_t)ebx & ~(uint16_t)eax) == 0u)
    {
        ecx = ~(uint16_t)eax;
        edx = (uint16_t)ebx;
        goto L_10081372;
    }
    ecx = ~(uint16_t)eax;
    edx = (uint16_t)ebx;
    if ((ebx & 0x20u) == 0u) goto L_10081309;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t12 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xcu, in_af, in_cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = in_ebx;
    return t12 & 0xffffff00u;
L_1008127c: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t4 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, esi), eax);
    t5 = machine_edx;
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1008129a;
    }
    edx = t5;
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, esi), t6);
    t8 = machine_edx;
    if ((uint8_t)t7 == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_1008129d;
    }
    eax = t7;
    edx = t8;
L_1008129a: ;
    ebx = ebx | 0x40u;
    goto L_1008129d;
L_10081309: ;
    if ((ebx & 0x40u) == 0u) goto L_10081321;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t13 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 9u, in_af, in_cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = in_ebx;
    return t13 & 0xffffff00u;
L_10081321: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t14 = (call_player_actor_status_is_stub(eax, in_ecx, machine_edx), 0u);
    t15 = machine_edx;
    if ((uint8_t)t14 == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_1008133d;
    }
    edx = t15;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t16 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xbu, in_af, in_cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = in_ebx;
    return t16 & 0xffffff00u;
L_1008133d: ;
    if ((int8_t)ebx >= 0) goto L_1008136c;
    if (loc_4 >> 0x18u == 0u) goto L_1008135f;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x97u, 0u, 0u, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x97u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    *out_ebx = in_ebx;
    return t17 & 0xffffff00u;
L_1008135f: ;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t18 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, in_af, in_cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    eax = t18;
L_1008136c: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_10081372: ;
    if ((eax & 0x10u) == 0u) goto L_100813f0;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t19 = filteringCommand_inner_step(0u);
    t20 = in_ecx;
    t21 = machine_edx;
    if ((uint8_t)t19 != 0u)
    {
        ecx = t20;
        edx = t21;
        goto L_100813f0;
    }
    edx = t21;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u) goto L_100813a7;
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (104)) == 0u) goto L_100813a7;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t22 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0u, in_af, in_cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = in_ebx;
    return t22 & 0xffffff00u;
L_100813a7: ;
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u) goto L_100813ca;
    eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (28)) != 1u) goto L_100813ca;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t23 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xdu, in_af, in_cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = in_ebx;
    return t23 & 0xffffff00u;
L_100813ca: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t24 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x20000u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t25 = in_ecx;
    t26 = machine_edx;
    if ((uint8_t)t24 == 0u)
    {
        ecx = t25;
        edx = t26;
        goto L_100813f0;
    }
    edx = t26;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t27 = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 3u, in_af, in_cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = in_ebx;
    return t27 & 0xffffff00u;
L_100813f0: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t28 = player_can_use_item_gate();
    t29 = in_ecx;
    t30 = machine_edx;
    if ((uint8_t)t28 == 0u)
    {
        eax = t28;
        ecx = t29;
        edx = t30;
        goto L_1008140a;
    }
    eax = t28;
    ecx = t29;
    edx = t30;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t31 = filteringCommand_step_GetActor(0u, arg1, eax, ebx, in_edi, machine_edx, esi, eax, in_edi, machine_edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t32 = in_ecx;
    t33 = machine_edx;
    if ((uint8_t)t31 != 0u)
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        goto L_1008140a;
    }
    eax = t31;
    *out_ebx = in_ebx;
    return eax;
L_1008140a: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t34 = YkWndSearchMain_fn_10201f00(XI_CAST(struct YkWndSearchMain *, ecx), eax, ecx, machine_edx, &pnx_callee_edx);
    t35 = in_ecx;
    t36 = machine_edx;
    if ((uint8_t)t34 == 0u)
    {
        eax = t34;
        goto L_10081436;
    }
    ecx = t35;
    edx = t36;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t37 = Actor_IsInTable(arg1, edx);
    t38 = machine_edx;
    if ((uint8_t)t37 != 0u)
    {
        eax = t37;
        goto L_10081436;
    }
    edx = t38;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t39 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x9eu, 0u, 0u, 0u, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x9eu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    *out_ebx = in_ebx;
    return t39 & 0xffffff00u;
L_10081436: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
