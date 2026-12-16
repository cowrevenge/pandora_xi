/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextCommand_ChangeMyroomMode2_1007e8d0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CTkSocial_OnKeyDown_shared_step_100f9680.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "TargetMenu_GetByteAE_10160c80.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "mog_house_visiting_owner_get_100f9600.h"
#include "ntGameTimeGet_101039e0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

uint32_t TextCommand_ChangeMyroomMode2(unsigned char *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = player_in_mog_house_or_nomad(0u, edx, edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_1007e8e5;
    }
    edx = t3;
    *out_edx = edx;
    return -arg3;
L_1007e8e5: ;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (CTkSocial_OnKeyDown_shared_step(t4, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    if ((uint8_t)t5 != 0u)
    {
        edx = t6;
        goto L_1007e8fe;
    }
    edx = t6;
    *out_edx = edx;
    return -arg3;
L_1007e8fe: ;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t8 = (mog_house_visiting_owner_get(t7, &pnx_callee_eax), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    if (t8 == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_1007e928;
    }
    edx = t10;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xbcu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0xbcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t11 = machine_edx;
    *out_edx = t11;
    return -arg3;
L_1007e928: ;
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
        goto L_1007e938;
    }
    *out_edx = edx;
    return -arg3;
L_1007e938: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t12 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, in_ecx), 0x44u, 0u, eax, 0u, in_ecx, edx, edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t13 = in_ecx;
    t14 = machine_edx;
    if ((uint8_t)t12 == 0u)
    {
        edx = t14;
        goto L_1007e9a4;
    }
    ecx = t13;
    edx = t14;
    *out_edx = edx;
    t15 = (XI_GLOBAL(uint32_t, 0x105782b4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t16 = (ntGameTimeGet(eax, ecx, edx, &pnx_callee_eax), 0u);
    t17 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t15) + (24)) < t16)
    {
        eax = t16;
        edx = t17;
        goto L_1007e963;
    }
    edx = t17;
    *out_edx = edx;
    return -arg3;
L_1007e963: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t18 = (TargetMenu_GetByteAE(XI_CAST(uint32_t *, 0x10621838u), eax, &pnx_callee_eax), 0u);
    t19 = in_ecx;
    t20 = machine_edx;
    if ((uint8_t)t18 == 0u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_1007e978;
    }
    edx = t20;
    *out_edx = edx;
    return -arg3;
L_1007e978: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t21 = (gm_debug_prefix_wrapper(eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t22 = machine_edx;
    if ((uint8_t)t21 != 0u)
    {
        eax = t21;
        edx = t22;
        goto L_1007e993;
    }
    edx = t22;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 6u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t23 = machine_edx;
    *out_edx = t23;
    return arg3;
L_1007e993: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (YkMyroom_ChangeMode(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 2u, 0xffffffffu, 1u, in_ebx, (XI_GLOBAL(uint32_t, 0x106631d4u)), in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, edx, in_esi, 2u, 0xffffffffu, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t24 = machine_edx;
    edx = t24;
L_1007e9a4: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
