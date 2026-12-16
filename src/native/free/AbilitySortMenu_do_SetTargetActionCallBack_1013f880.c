/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenu_do_SetTargetActionCallBack_1013f880.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTargetCancelCallBack_101594e0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "TargetMenu_SetValues3_wrapper_1013f630.h"

void AbilitySortMenu_do_SetTargetActionCallBack(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    ;
    switch (pnx_entry)
    {
    case 0x1013f896u: eax = in_eax; edx = machine_edx; goto E_1013f896;
    case 0x1013f8a4u: eax = in_eax; edx = machine_edx; goto E_1013f8a4;
    default: break;
    }
E_1013f880:
    *out_edx = in_edx;
    t1 = CTkInputCtrl_SetTargetActionCallBack(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), 0x1013f9e0u, 0x20u, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1013f8a4;
    }
    eax = t1;
    edx = t2;
E_1013f896:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 4u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
L_1013f8a4: ;
E_1013f8a4:
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = (CTkInputCtrl_SetTargetCancelCallBack(XI_CAST(uint32_t *, t3), 0x1013f970u), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = (TargetMenu_SetValues3_wrapper(1u, 1u, 0u, 0u, 0u), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t10 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, 0xbu);
    t11 = machine_edx;
    *out_edx = t11;
    t12 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t13 = (TargetMenu_SetText(XI_CAST(unsigned char *, t12), t10, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t16 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x2eu);
    t17 = machine_edx;
    *out_edx = t17;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t18 = machine_edx;
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057822cu))) + (8));
    (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t19, 1u, 1u, 0u, 0u, eax, 0x10621838u, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578230u))) + (8));
    *out_eax = t20;
    t21 = (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t20, 1u, 1u, 0u, 0u, eax, 0x10621838u, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
    *out_edx = t22;
    (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t22, 1u, 1u, 0u, 0u, eax, 0x10621838u, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t23 = machine_edx;
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578170u))) + (8));
    (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t24, 1u, 1u, 0u, 0u, eax, 0x10621838u, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}
