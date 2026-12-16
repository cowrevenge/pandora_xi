/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fff30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_do_pol_viewer_api_slot_10bc_101fff30.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d_100f7230.h"

void YkWndMessage_do_pol_viewer_api_slot_10bc(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[240];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 200;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x101fff47u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_101fff47;
    case 0x101fff53u: eax = in_eax; edx = machine_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_101fff53;
    case 0x101fff60u: eax = in_eax; edx = machine_edx; in_edi = machine_edi; goto E_101fff60;
    case 0x101fff6au: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_101fff6a;
    case 0x101fffbeu: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_101fffbe;
    case 0x101fffc6u: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_101fffc6;
    case 0x101fffcfu: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_101fffcf;
    case 0x101fffd9u: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_101fffd9;
    case 0x101fffe0u: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_101fffe0;
    default: break;
    }
E_101fff30:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(9u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-172), xi_ld32(pnx_sp0 + (-132)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1031120eu)(9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), 0x7fu);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_101fff47:
    if ((XI_GLOBAL(uint32_t, 0x10663ac8u)) == 0u) goto L_101fff6a;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10663ac8u));
E_101fff53:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x7au));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
    t3 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7au, 0u, 0u, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, edx, 0x7au, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
E_101fff60:
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_101fff6a: ;
E_101fff6a:
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_edi));
    xi_st16(self + (20), (uint16_t)(6u));
    xi_st32(self + (480), (uint32_t)(arg1));
    xi_st32(self + (484), (uint32_t)(arg2));
    xi_st32(self + (464), (uint32_t)(arg3));
    xi_st32(self + (468), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x101ff920u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x53u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-136)));
    t5 = (uint32_t)(uintptr_t)(YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d(arg1, arg2, arg3, arg4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x53u)));
    t6 = machine_edx;
    eax = t5;
    edx = t6;
E_101fffbe:
    if (eax != 0u)
    {
        edi = xi_ld32(pnx_sp0 + (-136));
    }
    else
    {
        edi = xi_ld32(pnx_sp0 + (-136));
E_101fffc6:
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_101fffcf:
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0x10u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-132)));
            t7 = (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 0x10u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t8 = machine_edx;
            eax = t7;
            edx = t8;
        }
E_101fffd9:
        XI_GLOBAL(uint32_t, 0x10663ac8u) = (uint8_t)(1u);
;
    }
E_101fffe0:
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    *out_edi = edi;
    *out_edx = edx;
    return;
}
