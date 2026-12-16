/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_remodel_1007e7a0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CTkMyRoom_do_SetItem_wrapper_101d6890.h"
#include "CTkSocial_OnKeyDown_shared_step_100f9680.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "TargetMenu_GetByteAE_10160c80.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"
#include "mog_house_is_layout_allowed_100f96e0.h"
#include "mog_house_visiting_owner_get_100f9600.h"
#include "ntGameTimeGet_101039e0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

uint32_t cmd_remodel(unsigned char *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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
        goto L_1007e7b5;
    }
    edx = t3;
    *out_edx = edx;
    return -arg3;
L_1007e7b5: ;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (CTkSocial_OnKeyDown_shared_step(t4, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    if ((uint8_t)t5 != 0u)
    {
        edx = t6;
        goto L_1007e7ce;
    }
    edx = t6;
    *out_edx = edx;
    return -arg3;
L_1007e7ce: ;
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
        goto L_1007e7f8;
    }
    edx = t10;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xbcu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0xbcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t11 = machine_edx;
    *out_edx = t11;
    return -arg3;
L_1007e7f8: ;
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
        goto L_1007e808;
    }
    *out_edx = edx;
    return -arg3;
L_1007e808: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t12 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, in_ecx), 0x44u, 0u, eax, 0u, in_ecx, edx, edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t13 = in_ecx;
    t14 = machine_edx;
    if ((uint8_t)t12 == 0u)
    {
        edx = t14;
        goto L_1007e8c1;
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
        goto L_1007e837;
    }
    edx = t17;
    *out_edx = edx;
    return -arg3;
L_1007e837: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t18 = (TargetMenu_GetByteAE(XI_CAST(uint32_t *, 0x10621838u), eax, &pnx_callee_eax), 0u);
    t19 = machine_edx;
    if ((uint8_t)t18 == 0u)
    {
        edx = t19;
        goto L_1007e84c;
    }
    edx = t19;
    *out_edx = edx;
    return -arg3;
L_1007e84c: ;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    *out_edx = edx;
    t20 = (XI_GLOBAL(uint32_t, 0x106631d4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t21 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), 0u);
    t22 = in_ecx;
    t23 = machine_edx;
    if ((uint8_t)t21 == 0u)
    {
        ecx = t22;
        goto L_1007e86d;
    }
    edx = t23;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 5u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t24 = machine_edx;
    *out_edx = t24;
    return arg3;
L_1007e86d: ;
    *out_ecx = ecx;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t25 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t26 = (menu_roomlist_fn_100f97a0(t25, eax, ecx, edx, &pnx_callee_eax), 0u);
    t27 = in_ecx;
    t28 = machine_edx;
    if (t26 != 0u)
    {
        ecx = t27;
        edx = t28;
        goto L_1007e887;
    }
    edx = t28;
    *out_edx = edx;
    return -arg3;
L_1007e887: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105782b4u))) + (22)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105782b4u));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105782b4u))) + (22));
        goto L_1007e8a6;
    }
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t29 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t30 = mog_house_is_layout_allowed(t29);
    t31 = in_ecx;
    t32 = machine_edx;
    if ((uint8_t)t30 == 0u)
    {
        eax = t30;
        edx = t32;
        goto L_1007e8b2;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
L_1007e8a6: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t34 = machine_edx;
    *out_edx = t34;
    return -arg3;
L_1007e8b2: ;
    if ((XI_GLOBAL(uint32_t, 0x106631e0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106631e0u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (CTkMyRoom_do_SetItem_wrapper(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t33 = machine_edx;
        edx = t33;
    }
L_1007e8c1: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
