/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007ede0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_jobmasterdisp_1007ede0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "cmd_parse_on_off_10079170.h"
#include "config_flag_set_101938f0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "send_0x11B_mastery_display_100fd6b0.h"

uint32_t cmd_jobmasterdisp(uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_1007edf4;
    }
    edx = t2;
    *out_edx = edx;
    return -arg3;
L_1007edf4: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_ecx = t3;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (cmd_parse_on_off(t3, &pnx_callee_eax), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 1u)
    {
        eax = t5 - 1u;
        ecx = t6;
        edx = t7;
        goto L_1007ee71;
    }
    eax = t5 - 1u;
    ecx = t6;
    edx = t7;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1007ee6d;
    }
    eax = eax - 1u;
    t8 = ~(uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (316)) >> 7u) & 1u;
    if ((int32_t)t8 < 0)
    {
        edx = t8;
        goto L_1007ee89;
    }
    edx = t8;
    esi = t8;
L_1007ee1f: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = (KaMenuBuff_fn_10193890(8u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (esi == ((uint8_t)t9 == 0u))
    {
        edx = t11;
        goto L_1007ee89;
    }
    eax = (uint8_t)t9 == 0u;
    ecx = t10;
    edx = t11;
    t12 = (ecx & 0xffffff00u) | esi != 1u;
    *out_ecx = t12;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (config_flag_set(8u, t12, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    send_0x11B_mastery_display(XI_CAST(unsigned char *, esi), esi, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    if (esi == 0u)
    {
        edx = t15;
        goto L_1007ee78;
    }
    edx = t15;
    if (esi != 1u) goto L_1007ee89;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x143u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x143u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    return arg3;
L_1007ee6d: ;
    esi = 0u;
    goto L_1007ee1f;
L_1007ee71: ;
    esi = 1u;
    goto L_1007ee1f;
L_1007ee78: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x144u, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x144u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    edx = t17;
L_1007ee89: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
