/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgFriendCheck2_100f7680.h"
#include "FFMsg_MsgOperation_InitFriendCheckOperation_100f24b0.h"

uint32_t gcPMsgFriendCheck2(uint32_t global, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
if (global == 0u)
    {
        return 2u;
    }

    return FFMsg_MsgOperation_InitFriendCheckOperation(XI_CAST(unsigned char *, global), a1, a2, a3, a4, a5, (pnx_esp - 0x18u), &pnx_callee_eax);
    return 0u;
}
