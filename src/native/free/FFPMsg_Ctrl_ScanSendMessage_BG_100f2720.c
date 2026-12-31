/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_ScanSendMessage_BG_100f2720.h"
#include "FFMsg_MsgOperation_InitMessageScanSendMsgOperation_100f3c90.h"
#include "FFPMsg_Ctrl_allocRecvOperation_100f1b20.h"

uint32_t FFPMsg_Ctrl_ScanSendMessage_BG(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(FFPMsg_Ctrl_allocRecvOperation(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, in_esi, in_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    if (t1 != 0u)
    {
        eax = t1;
        goto L_100f2735;
    }
    return 0x10u;
L_100f2735: ;
    t2 = (arg2 & 0xffff0000u) | xi_ld16(self + (8));
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)(FFMsg_MsgOperation_InitMessageScanSendMsgOperation(XI_CAST(unsigned char *, eax), arg2, arg3, arg4, (uint32_t)(uintptr_t)(self), t2, arg1, 0u, 0u, (pnx_esp - 0x1cu)));
    return t3;
    return eax;
}
