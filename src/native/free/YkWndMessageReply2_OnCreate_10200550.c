/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageReply2_OnCreate_10200550.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcFriendRegistPossibleCheck_100e68a0.h"

void YkWndMessageReply2_OnCreate(uint32_t *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x5cu));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x24u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x20u));
    *out_eax = t1;
    *out_edx = t3;
    { pnx_callee_eax = (*out_eax); t4 = gcFriendRegistPossibleCheck(0u, XI_CAST(unsigned char *, (*out_ecx)), t1, 1u, t3, t2, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if ((int32_t)eax < 0)
    {
        *out_eax = eax;
        t6 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u))), 5u, 3u, reg_edi, edx, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
