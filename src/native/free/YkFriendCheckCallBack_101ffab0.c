/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ffab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFriendCheckCallBack_101ffab0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMsgWinData_AddErrorString_10129eb0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndMessage_SendFriend_101ff9e0.h"
#include "YkWndMessage_SendNormal_101ff9a0.h"
#include "fn_10312031_10312031.h"

uint32_t YkFriendCheckCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t edx = in_edx;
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
    case 0x101ffac5u: in_edx = (*out_edx); goto E_101ffac5;
    case 0x101ffac8u: in_edx = (*out_edx); goto E_101ffac8;
    case 0x101ffacdu: in_edx = (*out_edx); goto E_101ffacd;
    case 0x101ffafeu: in_edx = (*out_edx); goto E_101ffafe;
    case 0x101ffb0fu: eax = (*out_eax); in_edx = (*out_edx); goto E_101ffb0f;
    case 0x101ffb18u: eax = (*out_eax); in_edx = (*out_edx); goto E_101ffb18;
    case 0x101ffb28u: eax = (*out_eax); in_edx = (*out_edx); goto E_101ffb28;
    case 0x101ffb30u: in_edx = (*out_edx); goto E_101ffb30;
    case 0x101ffb41u: in_edx = (*out_edx); goto E_101ffb41;
    case 0x101ffb51u: eax = (*out_eax); edx = (*out_edx); goto E_101ffb51;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x70u, 0u, pnx_esp, 0xau, 0x70u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x18u;
    t4 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t1, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x20u;
    t6 = CTkMsgWinData_AddErrorString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    t7 = (*out_edx);
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
L_101ffafe: ;
E_101ffafe:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t8 = YkWndMessage_SendFriend(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663ab8u))), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u));
    t9 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x20u;
    t10 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x10u), 0u);
    t11 = (*out_edx);
    *out_edx = t11;
    return (t10 & 0xffffff00u) | 1u;
L_101ffb28: ;
E_101ffb28:
    if (arg1 != 0u) goto L_101ffb41;
E_101ffb30:
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t12 = YkWndMessage_SendNormal(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663ab8u))), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u));
    t13 = (*out_edx);
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
L_101ffb41: ;
E_101ffb41:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xa1u));
    *out_eax = arg1;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t14 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xa1u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0xa1u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_101ffb51: ;
E_101ffb51:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
