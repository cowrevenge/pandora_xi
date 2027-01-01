/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fff30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_do_pol_viewer_api_slot_10bc_101fff30.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d_100f7230.h"
#include "pol_viewer_api_slot_10bc_1031120e.h"

uint32_t YkWndMessage_do_pol_viewer_api_slot_10bc(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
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
    switch (pnx_entry)
    {
    case 0x101fff47u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_101fff47;
    case 0x101fff53u: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_101fff53;
    case 0x101fff60u: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; goto E_101fff60;
    case 0x101fff6au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_101fff6a;
    case 0x101fffbeu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_101fffbe;
    case 0x101fffc6u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_101fffc6;
    case 0x101fffcfu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_101fffcf;
    case 0x101fffd9u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_101fffd9;
    case 0x101fffe0u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_101fffe0;
    default: break;
    }

    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(9u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    *out_edx = in_edx;
    t1 = pol_viewer_api_slot_10bc(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    E_101fff47: ;
    if ((XI_GLOBAL(uint8_t, 0x10663ac8u)) == 0u) goto L_101fff6a;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663ac8u));
    E_101fff53: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x7au));
    *out_eax = eax;
    *out_edx = edx;
    t3 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8cu), 0x7au, (0x7au >> 8), (0x7au >> 16), &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    E_101fff60: ;
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101fff6a: ;
    E_101fff6a: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_edi));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)(6u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d4u), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x101ff920u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x53u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = arg3;
    { xi_st32(pnx_sp0 + (-168), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-164), (uint32_t)(arg2)); t5 = YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_d(arg4, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t)(uintptr_t)(self) + 0x53u, 0x101ff920u, 0x15u, arg3, (pnx_sp0_src - 0xacu)); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    E_101fffbe: ;
    if (eax != 0u)
    {
        edi = xi_ld32(pnx_sp0 + (-136));
    }
    else
    {
        edi = xi_ld32(pnx_sp0 + (-136));
    E_101fffc6: ;
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    E_101fffcf: ;
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0x10u));
            *out_eax = eax;
            *out_edx = edx;
            t7 = KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 0x10u, (pnx_sp0_src - 0x8cu), &pnx_callee_eax, out_edx);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    E_101fffd9: ;
        XI_GLOBAL(uint8_t, 0x10663ac8u) = (uint8_t)(1u);
    }
    E_101fffe0: ;
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}
