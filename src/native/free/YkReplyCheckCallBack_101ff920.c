/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ff920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkReplyCheckCallBack_101ff920.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMsgWinData_AddErrorString_10129eb0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "fn_10312031_10312031.h"

uint32_t YkReplyCheckCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    case 0x101ff935u: in_edx = (*out_edx); goto E_101ff935;
    case 0x101ff938u: in_edx = (*out_edx); goto E_101ff938;
    case 0x101ff969u: edx = (*out_edx); goto E_101ff969;
    case 0x101ff982u: eax = (*out_eax); edx = (*out_edx); goto E_101ff982;
    case 0x101ff986u: eax = (*out_eax); edx = (*out_edx); goto E_101ff986;
    case 0x101ff98fu: eax = (*out_eax); edx = (*out_edx); goto E_101ff98f;
    case 0x101ff999u: eax = (*out_eax); edx = (*out_edx); goto E_101ff999;
    default: break;
    }
E_101ff920:
    XI_GLOBAL(uint8_t, 0x10663ac8u) = (uint8_t)(0u);
;
    if (arg3 == 0u) goto L_101ff969;
E_101ff935:
    if (arg3 == 1u)
    {
        edx = in_edx;
        goto L_101ff986;
    }
E_101ff938:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x6fu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xau));
    *out_eax = arg3 - 1u;
    *out_ecx = arg3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x6fu, 0u, pnx_esp, 0xau, 0x6fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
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
L_101ff969: ;
E_101ff969:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x20u;
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), arg1, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), arg1, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663abcu)) == 0u)
    {
        edx = t8;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663abcu));
        edx = t8;
E_101ff982:
        xi_st8(XI_PTR(unsigned char *, eax) + (100), (uint8_t)(1u));
    }
L_101ff986: ;
E_101ff986:
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_101ff98f:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x20u;
        t9 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x10u), 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
E_101ff999:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
