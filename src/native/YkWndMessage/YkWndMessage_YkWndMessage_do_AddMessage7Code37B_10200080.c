/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_YkWndMessage_do_AddMessage7Code37B_10200080.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c_100f72b0.h"
#include "pol_viewer_api_slot_10bc_1031120e.h"

void YkWndMessage_YkWndMessage_do_AddMessage7Code37B(uint32_t pnx_entry, struct YkWndMessage *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
    case 0x10200092u: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_10200092;
    case 0x1020009fu: eax = (*out_eax); edx = (*out_edx); goto E_1020009f;
    case 0x102000a9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndMessage *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-132)); *out_esi = xi_ld32(pnx_sp0 + (-132)); goto E_102000a9;
    case 0x102000f1u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndMessage *, machine_esi); goto E_102000f1;
    case 0x10200122u: eax = (*out_eax); edx = (*out_edx); goto E_10200122;
    case 0x10200129u: eax = (*out_eax); edx = (*out_edx); goto E_10200129;
    case 0x10200132u: eax = (*out_eax); edx = (*out_edx); goto E_10200132;
    case 0x1020013cu: eax = (*out_eax); edx = (*out_edx); goto E_1020013c;
    case 0x10200143u: eax = (*out_eax); edx = (*out_edx); goto E_10200143;
    default: break;
    }

    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint8_t, 0x10663ac8u)) == 0u) goto L_102000a9;
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10663ac8u));
    E_10200092: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x7au));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8cu), 0x7au, (0x7au >> 8), (0x7au >> 16), &pnx_callee_eax, out_edx);
    E_1020009f: ;
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    return;
L_102000a9: ;
    E_102000a9: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0xau));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)(8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d4u), (uint32_t)(arg4));
    pol_viewer_api_slot_10bc(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    E_102000f1: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x101ff920u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x53u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d4u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e4u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1e0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t4));
    *out_eax = t3;
    *out_edx = t2;
    { xi_st32(pnx_sp0 + (-176), (uint32_t)(t4)); t5 = YkWndMessage_do_MsgOperation_InitNormalReplyOperation_wrapper_c(0u, 0u, 0u, 0u, (pnx_sp0_src - 0xb4u)); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    E_10200122: ;
    if (eax == 0u)
    {
    E_10200129: ;
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    E_10200132: ;
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0x10u));
            KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 0x10u, (pnx_sp0_src - 0x8cu), &pnx_callee_eax, out_edx);
        }
    E_1020013c: ;
        XI_GLOBAL(uint8_t, 0x10663ac8u) = (uint8_t)(1u);
    }
    E_10200143: ;
    *out_esi = xi_ld32(pnx_sp0 + (-132));
    return;
}
