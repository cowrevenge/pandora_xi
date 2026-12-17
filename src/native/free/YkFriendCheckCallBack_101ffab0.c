/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ffab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFriendCheckCallBack_101ffab0.h"
#include "CTkMsgWinData_AddErrorString_10129eb0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndMessage_SendFriend_101ff9e0.h"
#include "YkWndMessage_SendNormal_101ff9a0.h"

uint32_t YkFriendCheckCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101ffac5u: in_edx = machine_edx; goto E_101ffac5;
    case 0x101ffac8u: in_edx = machine_edx; goto E_101ffac8;
    case 0x101ffacdu: in_edx = machine_edx; goto E_101ffacd;
    case 0x101ffafeu: in_edx = machine_edx; goto E_101ffafe;
    case 0x101ffb0fu: eax = in_eax; in_edx = machine_edx; goto E_101ffb0f;
    case 0x101ffb18u: eax = in_eax; in_edx = machine_edx; goto E_101ffb18;
    case 0x101ffb28u: eax = in_eax; in_edx = machine_edx; goto E_101ffb28;
    case 0x101ffb30u: in_edx = machine_edx; goto E_101ffb30;
    case 0x101ffb41u: in_edx = machine_edx; goto E_101ffb41;
    case 0x101ffb51u: eax = in_eax; edx = machine_edx; goto E_101ffb51;
    default: break;
    }
E_101ffab0:
    XI_GLOBAL(uint8_t, 0x10663ac8u) = (uint8_t)(0u);
;
    if (arg3 == 0u) goto L_101ffb28;
E_101ffac5:
    if (arg3 == 1u) goto L_101ffb0f;
E_101ffac8:
    if (arg3 - 1u == 9u) goto L_101ffafe;
E_101ffacd:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x70u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xau));
    *out_eax = arg3 - 0xau;
    *out_ecx = arg3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-36)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xau, 0x70u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-24)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10312031u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), t1, arg3, xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)));
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t6 = CTkMsgWinData_AddErrorString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax);
    t7 = machine_edx;
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
L_101ffafe: ;
E_101ffafe:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t8 = (YkWndMessage_SendFriend(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663ab8u))), 0u, 0u, machine_edx, 0u, 0u), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_101ffb0f: ;
E_101ffb0f:
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = in_edx;
        goto L_101ffb51;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_101ffb18:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t10 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x10u), 0u);
    t11 = machine_edx;
    *out_edx = t11;
    return (t10 & 0xffffff00u) | 1u;
L_101ffb28: ;
E_101ffb28:
    if (arg1 != 0u) goto L_101ffb41;
E_101ffb30:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t12 = (YkWndMessage_SendNormal(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663ab8u))), 0u, 0u, machine_edx, 0u, 0u), 0u);
    t13 = machine_edx;
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
L_101ffb41: ;
E_101ffb41:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xa1u));
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t14 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xa1u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0xa1u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t15 = machine_edx;
    eax = t14;
    edx = t15;
L_101ffb51: ;
E_101ffb51:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
