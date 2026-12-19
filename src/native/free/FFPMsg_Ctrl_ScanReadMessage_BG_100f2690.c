/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_ScanReadMessage_BG_100f2690.h"
#include "FFMsg_MsgOperation_InitMessageScanReadMsgOperation_100f3c20.h"
#include "FFPMsg_Ctrl_allocRecvOperation_100f1b20.h"

uint32_t FFPMsg_Ctrl_ScanReadMessage_BG(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(FFPMsg_Ctrl_allocRecvOperation(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    if (t1 != 0u)
    {
        eax = t1;
        goto L_100f26a5;
    }
    return 0x10u;
L_100f26a5: ;
    t2 = (arg2 & 0xffff0000u) | xi_ld16(self + (8));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)(FFMsg_MsgOperation_InitMessageScanReadMsgOperation(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)(self), t2, arg1, arg2, arg3, arg4, eax, 0u, 0u, &pnx_callee_eax));
    return t3;
    return eax;
}
